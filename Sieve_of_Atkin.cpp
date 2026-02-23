#include <iostream>
#include <fstream>


unsigned long long atkin(long long unsigned N, std::ofstream& file) {
	unsigned long long ans = 2ULL;
	const unsigned long long W = 60ULL;//1
	if (N > W) {//1
		file << "2 3 5";
		unsigned long long cnt = 3ULL;
		const unsigned long long B = ((N - 1ULL) / W) + 1ULL;//4
		bool* nums[16];
		for (unsigned i = 0U; i < 16U; ++i) {//1 + 3*16 + 1
			nums[i] = new bool[B];//2*16
			for (unsigned long long j = 0ULL; j < B; ++j) {//1 + 3*B + 1
				nums[i][j] = false;//3*B
			}
		}
		ans += 88ULL + B * 6ULL;
		//Algorithm 4.1
		for (unsigned f = 1U; f <= 15U; ++f) {//1 + 3*15 + 1
			for (unsigned g = 1U; g < 30U; g += 2U) {//15(1 + 3*15 + 1)
				unsigned long long k_0 = ((f * f) << 2) + g * g;//225(5)
				unsigned d = k_0 % W;//225(2)
				if (d < 30U) { //<=225(4 сравнения и одно присваивание)
					if (d < 15U) {
						d = (d == 1U) ? 0U : (d == 13U) ? 3U : 16U;
					}
					else {
						d = (d == 17U) ? 4U : (d == 29U) ? 7U : 16U;
					}
				}
				else if (d < 42U) {
					d = (d == 37U) ? 9U : (d == 41U) ? 10U : 16U;
				}
				else {
					d = (d == 49U) ? 13U : (d == 53U) ? 14U : 16U;
				}
				if (d < 16U) {//225(1)
					unsigned long long x = f;//   1
					unsigned long long y;
					unsigned long long k;
					k_0 /= W;//   2
					while (k_0 < B) {//   1   ///1
						k = k_0;///1
						y = g;///1
						while (k < B) {///1   ///   1
							nums[d][k] = !nums[d][k];///   6
							k += y + 15ULL;///   3
							y += 30ULL;///   2
							ans += 12ULL;
						}
						k_0 += (x << 1) + 15ULL;///4
						x += 15ULL;///2
						ans += 10ULL;
					}
					ans += 4ULL;
				}
			}
		}
		ans += 3677ULL;
		//Algorithm 4.2 & 4.3
		for (unsigned f = 1U; f < 10U; f += 2U) {//1 + 3*5 + 1
			for (unsigned g = 2U; g < 30U; g += 2U) {//5(1 + 3*14 + 1)
				if (g % 3U != 0U) {//70(2)
					unsigned long long k_0 = (f * f * 3U) + g * g;//50(5)
					unsigned d = k_0 % W;//50(2)
					if (d < 30U) {//<=50(3 сравнения и одно присваивание)
						d = (d == 7U) ? 1U : (d == 19U) ? 5U : 16U;
					}
					else {
						d = (d == 31U) ? 8U : (d == 43U) ? 11U : 16U;
					}
					if (d < 16U) {//50(1)
						unsigned long long x = f;//   1
						unsigned long long y;
						unsigned long long k;
						k_0 /= W;//   2
						while (k_0 < B) {//   1   ///1
							k = k_0;///1
							y = g;///1
							while (k < B) {///1   ///   1
								nums[d][k] = !nums[d][k];///   6
								k += y + 15ULL;///   3
								y += 30ULL;///   2
								ans += 12ULL;
							}
							k_0 += x + 5ULL;///3
							x += 10ULL;///2
							ans += 9ULL;
						}
						ans += 4ULL;
					}

					unsigned long long x = f;//50(1)
					if (x <= g) {//50(1)
						x += (((g - x) / 10U) + 1U) * 10U;
						ans += 6ULL;
					}
					k_0 = (x * x * 3ULL) - g * g;//50(5)
					d = k_0 % W;//50(2)
					if (d < 30U) {//<=50(3 сравнения и одно присваивание)
						d = (d == 11U) ? 2U : (d == 23U) ? 6U : 16U;
					}
					else {
						d = (d == 47U) ? 12U : (d == 59U) ? 15U : 16U;
					}
					if (d < 16U) {//50(1)
						unsigned long long k;
						unsigned long long y_0 = g;//   1
						unsigned long long y;
						k_0 /= W;//   2
						while (x > y_0) {//   1   ///1
							while (k_0 >= B && x > y_0) {///3   ///   3
								k_0 -= y_0 + 15ULL;///   3
								y_0 += 30ULL;///   2
								ans += 8ULL;
							}
							if (x > y_0) {///1
								k = k_0;///   1
								y = y_0;///   1
								while (x > y) {///   1   ////1
									nums[d][k] = !nums[d][k];////6
									k -= y + 15ULL;////3
									y += 30ULL;////2
									ans += 12ULL;
								}
								k_0 += x + 5ULL;///   3
								x += 10ULL;///   2
								ans += 8ULL;
							}
							ans += 5ULL;
						}
						ans += 4ULL;
					}
				}
			}
		}
		ans += 1677ULL;
		//Algorithm 4.3
		for (unsigned f = 2U; f <= 10U; f += 2U) {//1 + 3*5 + 1
			for (unsigned g = 1U; g < 30U; g += 2U) {//5(1 + 3*15 + 1)
				if (g % 3U != 0U) {//75(1)
					unsigned long long x = f;//50(1)
					if (x <= g) {//50(1)
						x += (((g - x) / 10U) + 1U) * 10U;
						ans += 6ULL;
					}
					unsigned long long k_0 = (x * x * 3U) - g * g;//50(5)
					unsigned d = k_0 % W;//50(2)
					if (d < 30U) {//<=50(3 сравнения и одно присваивание)
						d = (d == 11U) ? 2U : (d == 23U) ? 6U : 16U;
					}
					else {
						d = (d == 47U) ? 12U : (d == 59U) ? 15U : 16U;
					}
					if (d < 16U) {//50(1)
						unsigned long long k;
						unsigned long long y_0 = g;//   1
						unsigned long long y;
						k_0 /= W;//   2
						while (x > y_0) {//   1   ///1
							while (k_0 >= B && x > y_0) {///3   ///   3
								k_0 -= y_0 + 15ULL;///   3
								y_0 += 30ULL;///   2
								ans += 8ULL;
							}
							if (x > y_0) {///1
								k = k_0;///   1
								y = y_0;///   1
								while (x > y) {///   1   ////1
									nums[d][k] = !nums[d][k];////6
									k -= y + 15ULL;////3
									y += 30ULL;////2
									ans += 12ULL;
								}
								k_0 += x + 5ULL;///   3
								x += 10ULL;///   2
								ans += 8ULL;
							}
							ans += 5ULL;
						}
						ans += 4ULL;
					}
				}
			}
		}
		ans += 1027ULL;
		const unsigned long long rem[] = { 1ULL,7ULL,11ULL,13ULL,17ULL,
			19ULL,23ULL,29ULL,31ULL,37ULL,41ULL,43ULL,47ULL,49ULL,53ULL,59ULL };//16
		unsigned long long j;
		{
			//Убираем числа кратные квадратам простых чисел
			const unsigned long long q[] = { 0ULL,0ULL,2ULL,2ULL,4ULL,6ULL,8ULL,14ULL,
				16ULL,22ULL,28ULL,30ULL,36ULL,40ULL,46ULL,58ULL }; // q[i] = (rem[i]^2) / W;   //16
			const bool d_mod_1[] = { true,false,true,false,false,true,false,
				true,true,false,true,false,false,true,false,true }; /*d_mod_1[i]  =>  (rem[i])^2=1(mod W)
			!d_mod_1[i]  =>  (rem[i])^2=49(mod W);   //16*/
			unsigned long long k_0 = 0ULL;//1
			unsigned long long k;
			unsigned d;
			unsigned i = 1U;//1
			for (j = 0ULL; k_0 < B; ++j) {//2   //   3
				for (; i < 16U; ++i) {//   1   ///3
					if (nums[i][j]) {///2
						file << ' ' << rem[i] + W * j;   ///   3
						++cnt;
						if ((k_0 = j * (j * W + (rem[i] << 1)) + q[i]) < B) {///  9 
							if (d_mod_1[i]) {////1
								d = 7U;////   1
								nums[0][k_0] = false;////   3
								for (k = 7ULL * k_0; k < B; k += (k_0 << 1)) {////   3   //#4
									if (d % 3U != 0U && d % 5U != 0U) {//#5
										unsigned a;
										if (d < 30U) {//#   4 сравнения и одно присваивание
											if (d < 15U) {
												if (d < 9U) {
													a = (d == 1U) ? 0U : 1U;
												}
												else {
													a = (d == 11U) ? 2U : 3U;
												}
											}
											else if (d < 21U) {
												a = (d == 17U) ? 4U : 5U;
											}
											else {
												a = (d == 23U) ? 6U : 7U;
											}
										}
										else if (d < 45U) {
											if (d < 39U) {
												a = (d == 31U) ? 8U : 9U;
											}
											else {
												a = (d == 41U) ? 10U : 11U;
											}
										}
										else if (d < 51U) {
											a = (d == 47U) ? 12U : 13U;
										}
										else {
											a = (d == 53U) ? 14U : 15U;
										}
										nums[a][k] = false;//#   3
										ans += 8ULL;
									}
									d += 2U;//#2
									if (d >= W) {//#1
										d -= W;//#   2
										++k;//#   2
										ans += 4ULL;
									}
									ans += 12ULL;
								}
								ans += 7ULL;
							}
							else {
								d = 43U;////   1   /*49*7 = 5*60 + 43;*/
								nums[13][k_0] = false;////   3
								for (k = 7ULL * k_0 + 5ULL; k < B; k += (k_0 << 1) + 1ULL) { ////   4   //#5   /*49*2 = 60 + 38*/
									if (d % 3U != 0U && d % 5U != 0U) {//#5
										unsigned a;
										if (d < 30U) {//#   4 сравнения и одно присваивание
											if (d < 15U) {
												if (d < 9U) {
													a = (d == 1U) ? 0U : 1U;
												}
												else {
													a = (d == 11U) ? 2U : 3U;
												}
											}
											else if (d < 21U) {
												a = (d == 17U) ? 4U : 5U;
											}
											else {
												a = (d == 23U) ? 6U : 7U;
											}
										}
										else if (d < 45U) {
											if (d < 39U) {
												a = (d == 31U) ? 8U : 9U;
											}
											else {
												a = (d == 41U) ? 10U : 11U;
											}
										}
										else if (d < 51U) {
											a = (d == 47U) ? 12U : 13U;
										}
										else {
											a = (d == 53U) ? 14U : 15U;	
										}
										nums[a][k] = false;//#   3
										ans += 8ULL;
									}
									d += 38U;//#2
									if (d >= W) {//#1
										d -= W;//#   2
										++k;//#   2
										ans += 4ULL;
									}
									ans += 13ULL;
								}
								ans += 8ULL;
							}
							++ans;
						}
						ans += 12ULL;
					}
					ans += 5ULL;
				}
				i = 0U;//   1
				ans += 5ULL;
			}
		}
		ans += 52ULL;
		for (; j < B - 1ULL; ++j) {//1   //   3
			for (unsigned i = 0U; i < 16U; ++i) {//   1+3*16+1
				if (nums[i][j]) {//   16(2)
					file << ' ' << rem[i] + W * j;   ///3
					++cnt;
					ans += 3ULL;
				}
			}
			ans += 85ULL;
		}
		j = N % W; //2
		for (unsigned i = 0U; i < 16U && rem[i] <= j; ++i) {//1+4   //   4+2
			if (nums[i][B - 1ULL]) {//   3
				file << ' ' << rem[i] + W * (B - 1ULL); ///4
				++cnt;
				ans += 4ULL;
			}
			ans += 9ULL;
		}
		file << '\n' << cnt;
		ans += 8ULL;
		for (j = 0ULL; j < 16ULL; ++j) {//1 + 3*16 + 1
			delete[] nums[j];//16(1)
		}
		ans += 66ULL;
	}
	return ans;
}

unsigned long long number_of_operations(long long unsigned N) {
	unsigned long long ans = 2ULL;
	const unsigned long long W = 60ULL;//1
	if (N > W) {//1
		const unsigned long long B = ((N - 1ULL) / W) + 1ULL;//4
		bool* nums[16];
		for (unsigned i = 0U; i < 16U; ++i) {//1 + 3*16 + 1
			nums[i] = new bool[B];//2*16
			for (unsigned long long j = 0ULL; j < B; ++j) {//1 + 3*B + 1
				nums[i][j] = false;//3*B
			}
		}
		ans += 88ULL + B * 6ULL;
		//Algorithm 4.1
		for (unsigned f = 1U; f <= 15U; ++f) {//1 + 3*15 + 1
			for (unsigned g = 1U; g < 30U; g += 2U) {//15(1 + 3*15 + 1)
				unsigned long long k_0 = ((f * f) << 2) + g * g;//225(5)
				unsigned d = k_0 % W;//225(2)
				if (d < 30U) { //<=225(4 сравнения и одно присваивание)
					if (d < 15U) {
						d = (d == 1U) ? 0U : (d == 13U) ? 3U : 16U;
					}
					else {
						d = (d == 17U) ? 4U : (d == 29U) ? 7U : 16U;
					}
				}
				else if (d < 42U) {
					d = (d == 37U) ? 9U : (d == 41U) ? 10U : 16U;
				}
				else {
					d = (d == 49U) ? 13U : (d == 53U) ? 14U : 16U;
				}
				if (d < 16U) {//225(1)
					unsigned long long x = f;//   1
					unsigned long long y;
					unsigned long long k;
					k_0 /= W;//   2
					while (k_0 < B) {//   1   ///1
						k = k_0;///1
						y = g;///1
						while (k < B) {///1   ///   1
							nums[d][k] = !nums[d][k];///   6
							k += y + 15ULL;///   3
							y += 30ULL;///   2
							ans += 12ULL;
						}
						k_0 += (x << 1) + 15ULL;///4
						x += 15ULL;///2
						ans += 10ULL;
					}
					ans += 4ULL;
				}
			}
		}
		ans += 3677ULL;
		//Algorithm 4.2 & 4.3
		for (unsigned f = 1U; f < 10U; f += 2U) {//1 + 3*5 + 1
			for (unsigned g = 2U; g < 30U; g += 2U) {//5(1 + 3*14 + 1)
				if (g % 3U != 0U) {//70(2)
					unsigned long long k_0 = (f * f * 3U) + g * g;//50(5)
					unsigned d = k_0 % W;//50(2)
					if (d < 30U) {//<=50(3 сравнения и одно присваивание)
						d = (d == 7U) ? 1U : (d == 19U) ? 5U : 16U;
					}
					else {
						d = (d == 31U) ? 8U : (d == 43U) ? 11U : 16U;
					}
					if (d < 16U) {//50(1)
						unsigned long long x = f;//   1
						unsigned long long y;
						unsigned long long k;
						k_0 /= W;//   2
						while (k_0 < B) {//   1   ///1
							k = k_0;///1
							y = g;///1
							while (k < B) {///1   ///   1
								nums[d][k] = !nums[d][k];///   6
								k += y + 15ULL;///   3
								y += 30ULL;///   2
								ans += 12ULL;
							}
							k_0 += x + 5ULL;///3
							x += 10ULL;///2
							ans += 9ULL;
						}
						ans += 4ULL;
					}

					unsigned long long x = f;//50(1)
					if (x <= g) {//50(1)
						x += (((g - x) / 10U) + 1U) * 10U;
						ans += 6ULL;
					}
					k_0 = (x * x * 3ULL) - g * g;//50(5)
					d = k_0 % W;//50(2)
					if (d < 30U) {//<=50(3 сравнения и одно присваивание)
						d = (d == 11U) ? 2U : (d == 23U) ? 6U : 16U;
					}
					else {
						d = (d == 47U) ? 12U : (d == 59U) ? 15U : 16U;
					}
					if (d < 16U) {//50(1)
						unsigned long long k;
						unsigned long long y_0 = g;//   1
						unsigned long long y;
						k_0 /= W;//   2
						while (x > y_0) {//   1   ///1
							while (k_0 >= B && x > y_0) {///3   ///   3
								k_0 -= y_0 + 15ULL;///   3
								y_0 += 30ULL;///   2
								ans += 8ULL;
							}
							if (x > y_0) {///1
								k = k_0;///   1
								y = y_0;///   1
								while (x > y) {///   1   ////1
									nums[d][k] = !nums[d][k];////6
									k -= y + 15ULL;////3
									y += 30ULL;////2
									ans += 12ULL;
								}
								k_0 += x + 5ULL;///   3
								x += 10ULL;///   2
								ans += 8ULL;
							}
							ans += 5ULL;
						}
						ans += 4ULL;
					}
				}
			}
		}
		ans += 1677ULL;
		//Algorithm 4.3
		for (unsigned f = 2U; f <= 10U; f += 2U) {//1 + 3*5 + 1
			for (unsigned g = 1U; g < 30U; g += 2U) {//5(1 + 3*15 + 1)
				if (g % 3U != 0U) {//75(1)
					unsigned long long x = f;//50(1)
					if (x <= g) {//50(1)
						x += (((g - x) / 10U) + 1U) * 10U;
						ans += 6ULL;
					}
					unsigned long long k_0 = (x * x * 3U) - g * g;//50(5)
					unsigned d = k_0 % W;//50(2)
					if (d < 30U) {//<=50(3 сравнения и одно присваивание)
						d = (d == 11U) ? 2U : (d == 23U) ? 6U : 16U;
					}
					else {
						d = (d == 47U) ? 12U : (d == 59U) ? 15U : 16U;
					}
					if (d < 16U) {//50(1)
						unsigned long long k;
						unsigned long long y_0 = g;//   1
						unsigned long long y;
						k_0 /= W;//   2
						while (x > y_0) {//   1   ///1
							while (k_0 >= B && x > y_0) {///3   ///   3
								k_0 -= y_0 + 15ULL;///   3
								y_0 += 30ULL;///   2
								ans += 8ULL;
							}
							if (x > y_0) {///1
								k = k_0;///   1
								y = y_0;///   1
								while (x > y) {///   1   ////1
									nums[d][k] = !nums[d][k];////6
									k -= y + 15ULL;////3
									y += 30ULL;////2
									ans += 12ULL;
								}
								k_0 += x + 5ULL;///   3
								x += 10ULL;///   2
								ans += 8ULL;
							}
							ans += 5ULL;
						}
						ans += 4ULL;
					}
				}
			}
		}
		ans += 1027ULL;
		const unsigned long long rem[] = { 1ULL,7ULL,11ULL,13ULL,17ULL,
			19ULL,23ULL,29ULL,31ULL,37ULL,41ULL,43ULL,47ULL,49ULL,53ULL,59ULL };//16
		unsigned long long j;
		{
			//Убираем числа кратные квадратам простых чисел
			const unsigned long long q[] = { 0ULL,0ULL,2ULL,2ULL,4ULL,6ULL,8ULL,14ULL,
				16ULL,22ULL,28ULL,30ULL,36ULL,40ULL,46ULL,58ULL }; // q[i] = (rem[i]^2) / W;   //16
			const bool d_mod_1[] = { true,false,true,false,false,true,false,
				true,true,false,true,false,false,true,false,true }; /*d_mod_1[i]  =>  (rem[i])^2=1(mod W)
			!d_mod_1[i]  =>  (rem[i])^2=49(mod W);   //16*/
			unsigned long long k_0 = 0ULL;//1
			unsigned long long k;
			unsigned d;
			unsigned i = 1U;//1
			for (j = 0ULL; k_0 < B; ++j) {//2   //   3
				for (; i < 16U; ++i) {//   1   ///3
					if (nums[i][j]) {///2
						/*file << ' ' << rem[i] + W * j; */   ///   3
						if ((k_0 = j * (j * W + (rem[i] << 1)) + q[i]) < B) {///  9 
							if (d_mod_1[i]) {////1
								d = 7U;////   1
								nums[0][k_0] = false;////   3
								for (k = 7ULL * k_0; k < B; k += (k_0 << 1)) {////   3   //#4
									if (d % 3U != 0U && d % 5U != 0U) {//#5
										unsigned a;
										if (d < 30U) {//#   4 сравнения и одно присваивание
											if (d < 15U) {
												if (d < 9U) {
													a = (d == 1U) ? 0U : 1U;
												}
												else {
													a = (d == 11U) ? 2U : 3U;
												}
											}
											else if (d < 21U) {
												a = (d == 17U) ? 4U : 5U;
											}
											else {
												a = (d == 23U) ? 6U : 7U;
											}
										}
										else if (d < 45U) {
											if (d < 39U) {
												a = (d == 31U) ? 8U : 9U;
											}
											else {
												a = (d == 41U) ? 10U : 11U;
											}
										}
										else if (d < 51U) {
											a = (d == 47U) ? 12U : 13U;
										}
										else {
											a = (d == 53U) ? 14U : 15U;
										}
										nums[a][k] = false;//#   3
										ans += 8ULL;
									}
									d += 2U;//#2
									if (d >= W) {//#1
										d -= W;//#   2
										++k;//#   2
										ans += 4ULL;
									}
									ans += 12ULL;
								}
								ans += 7ULL;
							}
							else {
								d = 43U;////   1   /*49*7 = 5*60 + 43;*/
								nums[13][k_0] = false;////   3
								for (k = 7ULL * k_0 + 5ULL; k < B; k += (k_0 << 1) + 1ULL) { ////   4   //#5   /*49*2 = 60 + 38*/
									if (d % 3U != 0U && d % 5U != 0U) {//#5
										unsigned a;
										if (d < 30U) {//#   4 сравнения и одно присваивание
											if (d < 15U) {
												if (d < 9U) {
													a = (d == 1U) ? 0U : 1U;
												}
												else {
													a = (d == 11U) ? 2U : 3U;
												}
											}
											else if (d < 21U) {
												a = (d == 17U) ? 4U : 5U;
											}
											else {
												a = (d == 23U) ? 6U : 7U;
											}
										}
										else if (d < 45U) {
											if (d < 39U) {
												a = (d == 31U) ? 8U : 9U;
											}
											else {
												a = (d == 41U) ? 10U : 11U;
											}
										}
										else if (d < 51U) {
											a = (d == 47U) ? 12U : 13U;
										}
										else {
											a = (d == 53U) ? 14U : 15U;
										}
										nums[a][k] = false;//#   3
										ans += 8ULL;
									}
									d += 38U;//#2
									if (d >= W) {//#1
										d -= W;//#   2
										++k;//#   2
										ans += 4ULL;
									}
									ans += 13ULL;
								}
								ans += 8ULL;
							}
							++ans;
						}
						ans += 12ULL;
					}
					ans += 5ULL;
				}
				i = 0U;//   1
				ans += 5ULL;
			}
		}
		ans += 52ULL;
		for (; j < B - 1ULL; ++j) {//1   //   3
			for (unsigned i = 0U; i < 16U; ++i) {//   1+3*16+1
				if (nums[i][j]) {//   16(2)
					//file << ' ' << rem[i] + W * j;   ///3
					ans += 3ULL;
				}
			}
			ans += 85ULL;
		}
		j = N % W; //2
		for (unsigned i = 0U; i < 16U && rem[i] <= j; ++i) {//1+4   //   4+2
			if (nums[i][B - 1ULL]) {//   3
				//file << ' ' << rem[i] + W * (B - 1ULL); ///4
				ans += 4ULL;
			}
			ans += 9ULL;
		}
		ans += 8ULL;
		for (j = 0ULL; j < 16ULL; ++j) {//1 + 3*16 + 1
			delete[] nums[j];//16(1)
		}
		ans += 66ULL;
	}
	return ans;
}

int main() {
	std::ofstream outFile("tmp.txt");
	if (outFile.is_open()) {
		for (unsigned long long limit = 128ULL; limit <= 17179869184ULL; limit <<= 1) {
			outFile << number_of_operations(limit) << ',';
		}
		outFile.close();
	}
	return 0;
}



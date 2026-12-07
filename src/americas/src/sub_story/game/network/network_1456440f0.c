#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456440f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090830.h"
#include "americas/src/sub_story/game/network/network_1409ef050.h"
#include "americas/src/sub_story/game/audio/audio_144e586f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145640510.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1456440f0(struct s_1456453b0_2 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 != NULL) {
        if (a3 != 0) {
            if (__builtin_expect(!!(a2 == NULL), 1)) {
                return 0x55df922;
            }
            if (__builtin_expect(!!(a4 == 0), 1)) {
                return 0x409ffb5b;
            }
        }
        if (((uint8_t)a3 & 0xf) == 0) {
            v2 = a3 >> 4;
            v3 = a4 - (uint64_t)a2;
            while (v2 != 0) {
                sub_1456453b0(a2, a2 + v3, a1);
                a2 = a2 + 16;
                v2 = v2 - 1;
            }
            v1 = 0x3f1ba1a4;
        } else {
            v1 = 0x7964ef24;
        }
    } else {
        v1 = 0x425ead7a;
    }
    return v1;
}

uint64_t sub_1456441a0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v5, v13, v15;
    uint128_t v2, v3;
    void *v4, *v7, *v11, *v12, *v14, *v16;
    int64_t v6;
    uint32_t v8, v9, v10;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0x5d3b8edc;
    }
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
        v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v4 = a1 + 4;
        if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x6f24ab44) {
            if (__builtin_expect(!!(a3 != NULL), 0)) {
                v5 = sub_140090830(4352);
                *(uint64_u *)a3 = v5;
                if (v5 != 0) {
                    v6 = 0;
                    do {
                        v7 = (void *)(v5 + (v6 << 2));
                        v8 = *(uint8_t *)v4;
                        *(uint32_u *)v7 = 0;
                        *(uint32_u *)v7 = v8;
                        v9 = ((uint32_t)*(uint8_t *)(v4 + 1) << 8) | v8;
                        *(uint32_u *)v7 = v9;
                        v10 = ((uint32_t)*(uint8_t *)(v4 + 2) << 16) | v9;
                        *(uint32_u *)v7 = v10;
                        v11 = v4 + 4;
                        *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v4 + 3) << 24) | v10;
                        v6 = v6 + 1;
                        v4 = v11;
                    } while (v6 < 60);
                    v12 = (void *)(v5 + 240);
                    v13 = 16;
                    do {
                        v14 = v11;
                        v15 = 256;
                        do {
                            *(uint8_t *)v12 = 0;
                            v11 = v14 + 1;
                            *(uint8_t *)v12 = *(uint8_t *)v14;
                            v12 = v12 + 1;
                            v14 = v11;
                            v15 = v15 - 1;
                        } while (v15 != 0);
                        v13 = v13 - 1;
                    } while (v13 != 0);
                    v16 = *(ptr_u *)a3;
                    v1 = sub_145643e40();
                    if ((uint32_t)v1 == 0x3f1ba1a4) {
                        if (__builtin_expect(!!(v16 != NULL), 0)) {
                            sub_144e586f0(v16 + 4336, a2, 16);
                            v1 = 0x3f1ba1a4;
                        } else {
                            v1 = 0x425ead7a;
                        }
                    }
                } else {
                    v1 = 0x74c862a5;
                }
            } else {
                v1 = 0x2f62196c;
            }
        } else {
            v1 = 0x2c3cbb02;
        }
    } else {
        v1 = 0x4d439805;
    }
    return v1;
}

uint64_t sub_145644340(struct s_145644340_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v5, v6;
    bool v2;
    void *v4, *v7;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0x425ead7a;
    }
    v2 = a3 == 0;
    if (!v2) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            return 0x55df922;
        }
        if (__builtin_expect(!!(a4 == NULL), 1)) {
            return 0x409ffb5b;
        }
    }
    if (((uint8_t)a3 & 0xf) != 0) {
        return 0x7964ef24;
    }
    if (!v2) {
        v3 = a2 - (uint64_t)a4;
        v4 = a4 + 1;
        v5 = ((a3 - 1) >> 4) + 1;
        do {
            v6 = v3 + (uint64_t)v4;
            v7 = v4 - 1;
            *(uint8_t *)v7 = *(uint8_t *)(v6 - 1) ^ a1->f0x10f0_8;
            *(uint8_t *)v4 = *(uint8_t *)v6 ^ a1->f0x10f1_8;
            *(uint8_t *)(v4 + 1) = *(uint8_t *)(v6 + 1) ^ a1->f0x10f2_8;
            *(uint8_t *)(v4 + 2) = *(uint8_t *)(v6 + 2) ^ a1->f0x10f3_8;
            *(uint8_t *)(v4 + 3) = *(uint8_t *)(v6 + 3) ^ a1->f0x10f4_8;
            *(uint8_t *)(v4 + 4) = *(uint8_t *)(v6 + 4) ^ a1->f0x10f5_8;
            *(uint8_t *)(v4 + 5) = *(uint8_t *)(v6 + 5) ^ a1->f0x10f6_8;
            *(uint8_t *)(v4 + 6) = *(uint8_t *)(v6 + 6) ^ a1->f0x10f7_8;
            *(uint8_t *)(v4 + 7) = *(uint8_t *)(v6 + 7) ^ a1->f0x10f8_8;
            *(uint8_t *)(v4 + 8) = *(uint8_t *)(v6 + 8) ^ a1->f0x10f9_8;
            *(uint8_t *)(v4 + 9) = *(uint8_t *)(v6 + 9) ^ a1->f0x10fa_8;
            *(uint8_t *)(v4 + 10) = *(uint8_t *)(v6 + 10) ^ a1->f0x10fb_8;
            *(uint8_t *)(v4 + 11) = *(uint8_t *)(v6 + 11) ^ a1->f0x10fc_8;
            *(uint8_t *)(v4 + 12) = *(uint8_t *)(v6 + 12) ^ a1->f0x10fd_8;
            *(uint8_t *)(v4 + 13) = *(uint8_t *)(v6 + 13) ^ a1->f0x10fe_8;
            *(uint8_t *)(v4 + 14) = *(uint8_t *)(v6 + 14) ^ a1->f0x10ff_8;
            sub_145645890(v7, v7, a1);
            sub_144e586f0((void *)a1 + 4336, v7, 16);
            v4 = v4 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return 0x3f1ba1a4;
}

uint64_t sub_145644530(struct s_145644530_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0x425ead7a;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0x5d3b8edc;
    }
    if (a3 - 1 <= 15) {
        sub_144e586f0((void *)a1 + 4336, a2, 16);
        a1->f0x1100_8 = a3;
        sub_1409ef050((void *)a1 + 4353, 0, 16);
        a1->f0x1118_64 = 0;
        return 0x3f1ba1a4;
    }
    return 0x220a03ac;
}

uint64_t sub_145644600(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v13, v15;
    uint128_t v2, v3;
    void *v4, *v7, *v11, *v12, *v14;
    struct s_145644600_32 *v5, *v16;
    int64_t v6;
    uint32_t v8, v9, v10;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (__builtin_expect(!!(a3 - 1 > 15), 0)) {
            v1 = 0x220a03ac;
        } else if (a1 != NULL) {
            v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
            v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v4 = a1 + 4;
            if (__builtin_expect(!!((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x57aa38aa), 1)) {
                if (__builtin_expect(!!(a4 != NULL), 0)) {
                    v5 = (struct s_145644600_32 *)sub_140090830(4384);
                    *(ptr_u *)a4 = v5;
                    if (v5 != NULL) {
                        v6 = 0;
                        do {
                            v7 = (void *)v5 + (v6 << 2);
                            v8 = *(uint8_t *)v4;
                            *(uint32_u *)v7 = 0;
                            *(uint32_u *)v7 = v8;
                            v9 = ((uint32_t)*(uint8_t *)(v4 + 1) << 8) | v8;
                            *(uint32_u *)v7 = v9;
                            v10 = ((uint32_t)*(uint8_t *)(v4 + 2) << 16) | v9;
                            *(uint32_u *)v7 = v10;
                            v11 = v4 + 4;
                            *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v4 + 3) << 24) | v10;
                            v6 = v6 + 1;
                            v4 = v11;
                        } while (v6 < 60);
                        v12 = (void *)v5 + 240;
                        v13 = 16;
                        do {
                            v14 = v11;
                            v15 = 256;
                            do {
                                *(uint8_t *)v12 = 0;
                                v11 = v14 + 1;
                                *(uint8_t *)v12 = *(uint8_t *)v14;
                                v12 = v12 + 1;
                                v14 = v11;
                                v15 = v15 - 1;
                            } while (v15 != 0);
                            v13 = v13 - 1;
                        } while (v13 != 0);
                        v16 = *(ptr_u *)a4;
                        v1 = sub_145643e40();
                        if ((uint32_t)v1 == 0x3f1ba1a4) {
                            if (__builtin_expect(!!(v16 != NULL), 0)) {
                                sub_144e586f0((void *)v16 + 4336, a2, 16);
                                v16->f0x1100_8 = a3;
                                sub_1409ef050((void *)v16 + 4353, 0, 16);
                                v16->f0x1118_64 = 0;
                                v1 = 0x3f1ba1a4;
                            } else {
                                v1 = 0x425ead7a;
                            }
                        }
                    } else {
                        v1 = 0x74c862a5;
                    }
                } else {
                    v1 = 0x2f62196c;
                }
            } else {
                v1 = 0x2c3cbb02;
            }
        } else {
            v1 = 0x4d439805;
        }
    } else {
        v1 = 0x5d3b8edc;
    }
    return v1;
}

uint64_t sub_1456447d0(struct s_1456447d0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v4, v5, v7, v8, v10, v11, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v32, v37, v40, v41;
    bool v2;
    void *v6, *v9, *v12, *v16, *v31, *v34, *v38, *v39;
    int64_t v15;
    int8_t v17;
    uint32_t v25;
    v256_t v33, v35, v36;
    uint8_t local_4098[72];
    uint8_t local_4048[32];
    uint8_t local_4028[32];
    uint8_t local_4008[16320];

    __chkstk();
    *(uint64_u *)&local_4098[48] = a3;
    *(ptr_u *)&local_4098[64] = a1;
    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 != NULL) {
        v2 = a3 == 0;
        if (__builtin_expect(!!(!v2), 1)) {
            if (a2 == NULL) {
                return 0x55df922;
            }
            if (a4 == NULL) {
                return 0x409ffb5b;
            }
        }
        v3 = a1->f0x1118_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (v3 >= a3) {
                if (v2) {
                    v3 = a3;
                    goto L_b13;
                }
                v3 = a3;
            }
            v4 = (uint64_t)a1 - (uint64_t)a2;
            v5 = (uint64_t)a4 - (uint64_t)a2;
            v6 = a2;
            v7 = v3;
            do {
                *(uint8_t *)(v6 + v5) = *(uint8_t *)(v6 + v4 + 4353) ^ *(uint8_t *)v6;
                v6 = v6 + 1;
                v7 = v7 - 1;
            } while (v7 != 0);
        L_b13:
            v8 = a1->f0x1118_64;
            a3 = a3 - v3;
            a2 = a2 + v3;
            *(uint64_u *)&local_4098[48] = a3;
            a4 = a4 + v3;
            if (v8 > v3) {
                v9 = (void *)a1 + 4353;
                sub_144e586f0(v9, v9 + v3, v8 - v3);
            }
            a1->f0x1118_64 = a1->f0x1118_64 - v3;
        }
        v10 = (a3 + 15) >> 4;
        *(uint64_u *)&local_4098[40] = v10;
        if (a3 == 0) {
            return 0x3f1ba1a4;
        }
        do {
            v11 = v10 > 1024 ? 1024 : v10;
            if (v11 != 0) {
                v12 = (void *)a1 + 4336;
                v13 = (uint64_t)local_4048;
                v14 = v11;
                do {
                    sub_144e586f0(v13, v12, 16);
                    v15 = 16 - (uint64_t)a1->f0x1100_8;
                    if (v15 > 15) goto continue_145644983;
                    v16 = (void *)a1 + 4351;
                    do {
                        v17 = *(uint8_t *)v16;
                        *(uint8_t *)v16 = v17 + 1;
                        if (v17 != 255) break;
                        v16 = v16 - 1;
                    } while ((int64_t)((uint64_t)v16 - (uint64_t)v12) >= v15);
                continue_145644983:
                    v13 = v13 + 16;
                    v14 = v14 - 1;
                } while (v14 != 0);
                v18 = (uint64_t)local_4048;
                v19 = v11;
                do {
                    sub_145645d70(v18, v18, a1);
                    v18 = v18 + 16;
                    v19 = v19 - 1;
                } while (v19 != 0);
                a3 = *(uint64_u *)&local_4098[48];
                v10 = *(uint64_u *)&local_4098[40];
            }
            v20 = v11 << 4;
            v21 = a3 <= v20 ? a3 : v20;
            if (v21 == 0) {
                v22 = a3;
            } else {
                if (__builtin_expect(!!(v21 < 8), 1)) {
                    v23 = 0;
                } else {
                    v24 = (uint64_t)a4 - 1 + v21;
                    if (((uint64_t)a4 > (uint64_t)local_4098 + v21 + 79 || v24 < (uint64_t)local_4048) && ((uint64_t)a4 > (uint64_t)a2 - 1 + v21 || v24 < (uint64_t)a2)) {
                        if (v21 < 128) {
                            v23 = 0;
                        } else {
                            v25 = (uint32_t)v21 & 0x7f;
                            v26 = v21 - v25;
                            v27 = (uint64_t)a2 - (uint64_t)a4;
                            v28 = (uint64_t)local_4048 - (uint64_t)a4;
                            v29 = (uint64_t)local_4028 - (uint64_t)a4;
                            *(ptr_u *)&local_4098[56] = (void *)local_4008 - (uint64_t)a4;
                            v30 = *(uint64_u *)&local_4098[56];
                            a3 = *(uint64_u *)&local_4098[48];
                            v31 = a4 + 32;
                            v23 = 0;
                            do {
                                v32 = (uint64_t)v31 + v28;
                                v33 = *(v256_u *)v32;
                                v34 = v31 + v27;
                                *(v256_u *)(v31 - 32) = xor256(*(v256_u *)(v32 - 32), *(v256_u *)(v34 - 32));
                                v35 = *(v256_u *)(v31 + v29);
                                *(v256_u *)v31 = xor256(v33, *(v256_u *)v34);
                                v36 = *(v256_u *)(v31 + v30);
                                *(v256_u *)(v31 + 32) = xor256(v35, *(v256_u *)(v34 + 32));
                                v23 = v23 + 128;
                                *(v256_u *)(v31 + 64) = xor256(v36, *(v256_u *)(v34 + 64));
                                v31 = v31 + 128;
                            } while (v23 < v26);
                            a1 = *(ptr_u *)&local_4098[64];
                            if (v25 < 8) goto L_b40;
                        }
                        v37 = v21 & 0xfffffffffffffff8;
                        do {
                            *(uint64_u *)(a4 + v23) = *(uint64_u *)(a2 + v23) ^ *(uint64_u *)(local_4098 + v23 + 80);
                            v23 = v23 + 8;
                        } while (v23 < v37);
                    L_b40:
                        if (v23 >= v21) goto L_b43;
                    } else {
                        v23 = 0;
                    }
                }
                v38 = a2 - (uint64_t)local_4048;
                v39 = a4 - (uint64_t)local_4048;
                do {
                    v40 = (uint64_t)local_4048 + v23;
                    v23 = v23 + 1;
                    *(uint8_t *)(v39 + v40) = *(uint8_t *)(v38 + v40) ^ *(uint8_t *)v40;
                } while (v23 < v21);
            L_b43:
                v10 = *(uint64_u *)&local_4098[40];
                v22 = a3;
            }
            if (v10 == v11) {
                v41 = v20 - v22;
                a1->f0x1118_64 = v41;
                sub_144e586f0((void *)a1 + 4353, local_4048 + v22, v41);
            }
            v10 = v10 - v11;
            a3 = v22 - v21;
            *(uint64_u *)&local_4098[40] = v10;
            *(uint64_u *)&local_4098[48] = a3;
            a4 = a4 + v21;
            a2 = a2 + v21;
        } while (v22 != v21);
        v1 = 0x3f1ba1a4;
    } else {
        v1 = 0x425ead7a;
    }
    return v1;
}

uint64_t sub_145644bd0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v13, v15;
    uint128_t v2, v3;
    void *v4, *v7, *v11, *v12, *v14;
    struct s_145644bd0_32 *v5, *v16;
    int64_t v6;
    uint32_t v8, v9, v10;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (__builtin_expect(!!(a3 - 1 > 15), 0)) {
            v1 = 0x220a03ac;
        } else if (a1 != NULL) {
            v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
            v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v4 = a1 + 4;
            if (__builtin_expect(!!((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x3ff44bfb), 1)) {
                if (__builtin_expect(!!(a4 != NULL), 0)) {
                    v5 = (struct s_145644bd0_32 *)sub_140090830(4384);
                    *(ptr_u *)a4 = v5;
                    if (v5 != NULL) {
                        v6 = 0;
                        do {
                            v7 = (void *)v5 + (v6 << 2);
                            v8 = *(uint8_t *)v4;
                            *(uint32_u *)v7 = 0;
                            *(uint32_u *)v7 = v8;
                            v9 = ((uint32_t)*(uint8_t *)(v4 + 1) << 8) | v8;
                            *(uint32_u *)v7 = v9;
                            v10 = ((uint32_t)*(uint8_t *)(v4 + 2) << 16) | v9;
                            *(uint32_u *)v7 = v10;
                            v11 = v4 + 4;
                            *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v4 + 3) << 24) | v10;
                            v6 = v6 + 1;
                            v4 = v11;
                        } while (v6 < 60);
                        v12 = (void *)v5 + 240;
                        v13 = 16;
                        do {
                            v14 = v11;
                            v15 = 256;
                            do {
                                *(uint8_t *)v12 = 0;
                                v11 = v14 + 1;
                                *(uint8_t *)v12 = *(uint8_t *)v14;
                                v12 = v12 + 1;
                                v14 = v11;
                                v15 = v15 - 1;
                            } while (v15 != 0);
                            v13 = v13 - 1;
                        } while (v13 != 0);
                        v16 = *(ptr_u *)a4;
                        v1 = sub_145643e40();
                        if ((uint32_t)v1 == 0x3f1ba1a4) {
                            if (__builtin_expect(!!(v16 != NULL), 0)) {
                                sub_144e586f0((void *)v16 + 4336, a2, 16);
                                v16->f0x1100_8 = a3;
                                sub_1409ef050((void *)v16 + 4353, 0, 16);
                                v16->f0x1118_64 = 0;
                                v1 = 0x3f1ba1a4;
                            } else {
                                v1 = 0x425ead7a;
                            }
                        }
                    } else {
                        v1 = 0x74c862a5;
                    }
                } else {
                    v1 = 0x2f62196c;
                }
            } else {
                v1 = 0x2c3cbb02;
            }
        } else {
            v1 = 0x4d439805;
        }
    } else {
        v1 = 0x5d3b8edc;
    }
    return v1;
}

uint64_t sub_145644da0(struct s_145644da0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v4, v5, v7, v8, v10, v11, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v32, v37, v40, v41;
    bool v2;
    void *v6, *v9, *v12, *v16, *v31, *v34, *v38, *v39;
    int64_t v15;
    int8_t v17;
    uint32_t v25;
    v256_t v33, v35, v36;
    uint8_t local_4098[72];
    uint8_t local_4048[32];
    uint8_t local_4028[32];
    uint8_t local_4008[16320];

    __chkstk();
    *(uint64_u *)&local_4098[48] = a3;
    *(ptr_u *)&local_4098[64] = a1;
    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 != NULL) {
        v2 = a3 == 0;
        if (__builtin_expect(!!(!v2), 1)) {
            if (a2 == NULL) {
                return 0x55df922;
            }
            if (a4 == NULL) {
                return 0x409ffb5b;
            }
        }
        v3 = a1->f0x1118_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (v3 >= a3) {
                if (v2) {
                    v3 = a3;
                    goto L_b13;
                }
                v3 = a3;
            }
            v4 = (uint64_t)a1 - (uint64_t)a2;
            v5 = (uint64_t)a4 - (uint64_t)a2;
            v6 = a2;
            v7 = v3;
            do {
                *(uint8_t *)(v6 + v5) = *(uint8_t *)(v6 + v4 + 4353) ^ *(uint8_t *)v6;
                v6 = v6 + 1;
                v7 = v7 - 1;
            } while (v7 != 0);
        L_b13:
            v8 = a1->f0x1118_64;
            a3 = a3 - v3;
            a2 = a2 + v3;
            *(uint64_u *)&local_4098[48] = a3;
            a4 = a4 + v3;
            if (v8 > v3) {
                v9 = (void *)a1 + 4353;
                sub_144e586f0(v9, v9 + v3, v8 - v3);
            }
            a1->f0x1118_64 = a1->f0x1118_64 - v3;
        }
        v10 = (a3 + 15) >> 4;
        *(uint64_u *)&local_4098[40] = v10;
        if (a3 == 0) {
            return 0x3f1ba1a4;
        }
        do {
            v11 = v10 > 1024 ? 1024 : v10;
            if (v11 != 0) {
                v12 = (void *)a1 + 4336;
                v13 = (uint64_t)local_4048;
                v14 = v11;
                do {
                    sub_144e586f0(v13, v12, 16);
                    v15 = 16 - (uint64_t)a1->f0x1100_8;
                    if (v15 > 15) goto continue_145644f53;
                    v16 = (void *)a1 + 4351;
                    do {
                        v17 = *(uint8_t *)v16;
                        *(uint8_t *)v16 = v17 + 1;
                        if (v17 != 255) break;
                        v16 = v16 - 1;
                    } while ((int64_t)((uint64_t)v16 - (uint64_t)v12) >= v15);
                continue_145644f53:
                    v13 = v13 + 16;
                    v14 = v14 - 1;
                } while (v14 != 0);
                v18 = (uint64_t)local_4048;
                v19 = v11;
                do {
                    sub_145646250(v18, v18, a1);
                    v18 = v18 + 16;
                    v19 = v19 - 1;
                } while (v19 != 0);
                a3 = *(uint64_u *)&local_4098[48];
                v10 = *(uint64_u *)&local_4098[40];
            }
            v20 = v11 << 4;
            v21 = a3 <= v20 ? a3 : v20;
            if (v21 == 0) {
                v22 = a3;
            } else {
                if (__builtin_expect(!!(v21 < 8), 1)) {
                    v23 = 0;
                } else {
                    v24 = (uint64_t)a4 - 1 + v21;
                    if (((uint64_t)a4 > (uint64_t)local_4098 + v21 + 79 || v24 < (uint64_t)local_4048) && ((uint64_t)a4 > (uint64_t)a2 - 1 + v21 || v24 < (uint64_t)a2)) {
                        if (v21 < 128) {
                            v23 = 0;
                        } else {
                            v25 = (uint32_t)v21 & 0x7f;
                            v26 = v21 - v25;
                            v27 = (uint64_t)a2 - (uint64_t)a4;
                            v28 = (uint64_t)local_4048 - (uint64_t)a4;
                            v29 = (uint64_t)local_4028 - (uint64_t)a4;
                            *(ptr_u *)&local_4098[56] = (void *)local_4008 - (uint64_t)a4;
                            v30 = *(uint64_u *)&local_4098[56];
                            a3 = *(uint64_u *)&local_4098[48];
                            v31 = a4 + 32;
                            v23 = 0;
                            do {
                                v32 = (uint64_t)v31 + v28;
                                v33 = *(v256_u *)v32;
                                v34 = v31 + v27;
                                *(v256_u *)(v31 - 32) = xor256(*(v256_u *)(v32 - 32), *(v256_u *)(v34 - 32));
                                v35 = *(v256_u *)(v31 + v29);
                                *(v256_u *)v31 = xor256(v33, *(v256_u *)v34);
                                v36 = *(v256_u *)(v31 + v30);
                                *(v256_u *)(v31 + 32) = xor256(v35, *(v256_u *)(v34 + 32));
                                v23 = v23 + 128;
                                *(v256_u *)(v31 + 64) = xor256(v36, *(v256_u *)(v34 + 64));
                                v31 = v31 + 128;
                            } while (v23 < v26);
                            a1 = *(ptr_u *)&local_4098[64];
                            if (v25 < 8) goto L_b40;
                        }
                        v37 = v21 & 0xfffffffffffffff8;
                        do {
                            *(uint64_u *)(a4 + v23) = *(uint64_u *)(a2 + v23) ^ *(uint64_u *)(local_4098 + v23 + 80);
                            v23 = v23 + 8;
                        } while (v23 < v37);
                    L_b40:
                        if (v23 >= v21) goto L_b43;
                    } else {
                        v23 = 0;
                    }
                }
                v38 = a2 - (uint64_t)local_4048;
                v39 = a4 - (uint64_t)local_4048;
                do {
                    v40 = (uint64_t)local_4048 + v23;
                    v23 = v23 + 1;
                    *(uint8_t *)(v39 + v40) = *(uint8_t *)(v38 + v40) ^ *(uint8_t *)v40;
                } while (v23 < v21);
            L_b43:
                v10 = *(uint64_u *)&local_4098[40];
                v22 = a3;
            }
            if (v10 == v11) {
                v41 = v20 - v22;
                a1->f0x1118_64 = v41;
                sub_144e586f0((void *)a1 + 4353, local_4048 + v22, v41);
            }
            v10 = v10 - v11;
            a3 = v22 - v21;
            *(uint64_u *)&local_4098[40] = v10;
            *(uint64_u *)&local_4098[48] = a3;
            a4 = a4 + v21;
            a2 = a2 + v21;
        } while (v22 != v21);
        v1 = 0x3f1ba1a4;
    } else {
        v1 = 0x425ead7a;
    }
    return v1;
}

uint64_t sub_1456451a0(void *a1, void *a2)
{
    uint64_t v1, v5, v13, v15;
    uint128_t v2, v3;
    void *v4, *v7, *v11, *v12, *v14;
    int64_t v6;
    uint32_t v8, v9, v10, v16;

    v1 = sub_145643e40();
    if (__builtin_expect(!!((uint32_t)v1 != 0x3f1ba1a4), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0x4d439805;
    }
    v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
    v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v4 = a1 + 4;
    if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x2cc463a2) {
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            v5 = sub_140090830(4336);
            *(uint64_u *)a2 = v5;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = 0;
                do {
                    v7 = (void *)(v5 + (v6 << 2));
                    v8 = *(uint8_t *)v4;
                    *(uint32_u *)v7 = 0;
                    *(uint32_u *)v7 = v8;
                    v9 = ((uint32_t)*(uint8_t *)(v4 + 1) << 8) | v8;
                    *(uint32_u *)v7 = v9;
                    v10 = ((uint32_t)*(uint8_t *)(v4 + 2) << 16) | v9;
                    *(uint32_u *)v7 = v10;
                    v11 = v4 + 4;
                    *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v4 + 3) << 24) | v10;
                    v6 = v6 + 1;
                    v4 = v11;
                } while (v6 < 60);
                v12 = (void *)(v5 + 240);
                v13 = 16;
                for (;;) {
                    v14 = v11;
                    v15 = 256;
                    do {
                        *(uint8_t *)v12 = 0;
                        v11 = v14 + 1;
                        *(uint8_t *)v12 = *(uint8_t *)v14;
                        v12 = v12 + 1;
                        v14 = v11;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                    if (v13 == 1) {
                        v16 = 0x3f1ba1a4;
                        return v16;
                    }
                    v13 = v13 - 1;
                }
            }
            v16 = 0x74c862a5;
        } else {
            v16 = 0x2f62196c;
        }
    } else {
        v16 = 0x2c3cbb02;
    }
    return v16;
}

uint64_t sub_145645300(struct s_145646c20_2 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 != NULL) {
        if (a3 != 0) {
            if (__builtin_expect(!!(a2 == NULL), 1)) {
                return 0x55df922;
            }
            if (__builtin_expect(!!(a4 == 0), 1)) {
                return 0x409ffb5b;
            }
        }
        if (((uint8_t)a3 & 0xf) == 0) {
            v2 = a3 >> 4;
            v3 = a4 - (uint64_t)a2;
            while (v2 != 0) {
                sub_145646c20(a2, a2 + v3, a1);
                a2 = a2 + 16;
                v2 = v2 - 1;
            }
            v1 = 0x3f1ba1a4;
        } else {
            v1 = 0x7964ef24;
        }
    } else {
        v1 = 0x425ead7a;
    }
    return v1;
}

void sub_1456453b0(void *a1, void *a2, struct s_1456453b0_2 *a3)
{
    int32_t v1, v2, v3, v4, v6, v7, v11, v12, v13, v14;
    void *v5, *v10;
    uint64_t v8;
    int32_t v9, v15;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460b6be0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460b6ce0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460b6de0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460b6ee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460b6fe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460b70e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460b71e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460b72e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460b73e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460b74e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460b75e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460b76e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460b77e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460b78e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460b79e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460b7ae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = (void *)a3 + 20;
    v6 = v2;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = v5 + 32;
        v11 = *(uint32_u *)(g_1460b8fe0 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_1460ba3e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460b7be0 + ((uint64_t)v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460bb7e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v5 - 4);
        v12 = *(uint32_u *)(g_1460bb3e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460b9fe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460b8be0 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_1460b87e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)v5;
        v13 = *(uint32_u *)(g_1460bafe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460b83e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460b9be0 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460b97e0 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(v5 + 4);
        v14 = *(uint32_u *)(g_1460b93e0 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_1460b7fe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460babe0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460ba7e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(v5 + 8);
        if (v9 == 12) break;
        v15 = v9 + 2;
        v1 = *(uint32_u *)(g_1460b8fe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460ba3e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460b7be0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460bb7e0 + ((uint64_t)(uint8_t)v14 << 2)) ^ *(uint32_u *)(v5 + 12);
        v6 = *(uint32_u *)(g_1460bb3e0 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_1460b9fe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460b8be0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460b87e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v5 + 16);
        v7 = *(uint32_u *)(g_1460b7fe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460b93e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460babe0 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_1460ba7e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v5 + 24);
        v8 = *(uint32_u *)(g_1460b83e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460bafe0 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_1460b9be0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460b97e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v5 + 20);
        v9 = v15;
        v5 = v10;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v14 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v14 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 4080);
    return;
}

void sub_145645890(void *a1, void *a2, struct s_145645890_2 *a3)
{
    int32_t v1, v2, v3, v4, v6, v7, v11, v12, v13, v14;
    void *v5, *v10;
    uint64_t v8;
    int32_t v9, v15;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460bbbe0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460bbce0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460bbde0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460bbee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460bbfe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460bc0e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460bc1e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460bc2e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460bc3e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460bc4e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460bc5e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460bc6e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460bc7e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460bc8e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460bc9e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460bcae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = (void *)a3 + 20;
    v6 = v2;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = v5 + 32;
        v11 = *(uint32_u *)(g_1460bdfe0 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_1460bf3e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460bcbe0 + ((uint64_t)v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460c07e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v5 - 4);
        v12 = *(uint32_u *)(g_1460c03e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460befe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460bdbe0 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_1460bd7e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)v5;
        v13 = *(uint32_u *)(g_1460bffe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460bd3e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460bebe0 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460be7e0 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(v5 + 4);
        v14 = *(uint32_u *)(g_1460be3e0 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_1460bcfe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460bfbe0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460bf7e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(v5 + 8);
        if (v9 == 12) break;
        v15 = v9 + 2;
        v1 = *(uint32_u *)(g_1460bdfe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460bf3e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460bcbe0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460c07e0 + ((uint64_t)(uint8_t)v14 << 2)) ^ *(uint32_u *)(v5 + 12);
        v6 = *(uint32_u *)(g_1460c03e0 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_1460befe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460bdbe0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460bd7e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v5 + 16);
        v7 = *(uint32_u *)(g_1460bcfe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460be3e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460bfbe0 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_1460bf7e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v5 + 24);
        v8 = *(uint32_u *)(g_1460bd3e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460bffe0 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_1460bebe0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460be7e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v5 + 20);
        v9 = v15;
        v5 = v10;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v14 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v14 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 4080);
    return;
}

void sub_145645d70(void *a1, void *a2, struct s_145645d70_2 *a3)
{
    int32_t v1, v2, v3, v4, v6, v7, v11, v12, v13, v14;
    void *v5, *v10;
    uint64_t v8;
    int32_t v9, v15;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460c0be0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460c0ce0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460c0de0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460c0ee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460c0fe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460c10e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460c11e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460c12e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460c13e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460c14e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460c15e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460c16e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460c17e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460c18e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460c19e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460c1ae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = (void *)a3 + 20;
    v6 = v2;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = v5 + 32;
        v11 = *(uint32_u *)(g_1460c2fe0 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_1460c43e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460c1be0 + ((uint64_t)v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460c57e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v5 - 4);
        v12 = *(uint32_u *)(g_1460c53e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460c3fe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460c2be0 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_1460c27e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)v5;
        v13 = *(uint32_u *)(g_1460c4fe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460c23e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460c3be0 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460c37e0 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(v5 + 4);
        v14 = *(uint32_u *)(g_1460c33e0 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_1460c1fe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460c4be0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460c47e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(v5 + 8);
        if (v9 == 12) break;
        v15 = v9 + 2;
        v1 = *(uint32_u *)(g_1460c2fe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460c43e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460c1be0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460c57e0 + ((uint64_t)(uint8_t)v14 << 2)) ^ *(uint32_u *)(v5 + 12);
        v6 = *(uint32_u *)(g_1460c53e0 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_1460c3fe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460c2be0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460c27e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v5 + 16);
        v7 = *(uint32_u *)(g_1460c1fe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460c33e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460c4be0 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_1460c47e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v5 + 24);
        v8 = *(uint32_u *)(g_1460c23e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460c4fe0 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_1460c3be0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460c37e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v5 + 20);
        v9 = v15;
        v5 = v10;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v14 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v14 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 4080);
    return;
}

void sub_145646250(void *a1, void *a2, struct s_145646250_2 *a3)
{
    int32_t v1, v2, v3, v4, v6, v7, v11, v12, v13, v14;
    void *v5, *v10;
    uint64_t v8;
    int32_t v9, v15;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460c5be0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460c5ce0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460c5de0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460c5ee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460c5fe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460c60e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460c61e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460c62e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460c63e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460c64e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460c65e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460c66e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460c67e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460c68e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460c69e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460c6ae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = (void *)a3 + 20;
    v6 = v2;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = v5 + 32;
        v11 = *(uint32_u *)(g_1460c7fe0 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_1460c93e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460c6be0 + ((uint64_t)v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460ca7e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v5 - 4);
        v12 = *(uint32_u *)(g_1460ca3e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460c8fe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460c7be0 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_1460c77e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)v5;
        v13 = *(uint32_u *)(g_1460c9fe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460c73e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460c8be0 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460c87e0 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(v5 + 4);
        v14 = *(uint32_u *)(g_1460c83e0 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_1460c6fe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460c9be0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460c97e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(v5 + 8);
        if (v9 == 12) break;
        v15 = v9 + 2;
        v1 = *(uint32_u *)(g_1460c7fe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460c93e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460c6be0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460ca7e0 + ((uint64_t)(uint8_t)v14 << 2)) ^ *(uint32_u *)(v5 + 12);
        v6 = *(uint32_u *)(g_1460ca3e0 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_1460c8fe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460c7be0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460c77e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v5 + 16);
        v7 = *(uint32_u *)(g_1460c6fe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460c83e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460c9be0 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_1460c97e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v5 + 24);
        v8 = *(uint32_u *)(g_1460c73e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460c9fe0 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_1460c8be0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460c87e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v5 + 20);
        v9 = v15;
        v5 = v10;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v14 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v14 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 4080);
    return;
}

void sub_145646730(void *a1, void *a2, struct s_145646730_2 *a3)
{
    uint64_t v1;
    int32_t v2, v3, v4, v5, v7, v8, v11, v12, v13, v14;
    void *v6, *v10;
    int32_t v9, v15;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460cabe0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460cace0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460cade0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460caee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460cafe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460cb0e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460cb1e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460cb2e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460cb3e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460cb4e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460cb5e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460cb6e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460cb7e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460cb8e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460cb9e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460cbae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = v2;
    v6 = (void *)a3 + 20;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = v6 + 32;
        v11 = *(uint32_u *)(g_1460ce3e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460cefe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460cbbe0 + (v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460cd7e0 + ((uint64_t)(uint8_t)v5 << 2)) ^ *(uint32_u *)(v6 - 4);
        v12 = *(uint32_u *)(g_1460cbfe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460cf3e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460ccbe0 + ((uint64_t)v5 >> 24 << 2)) ^ *(uint32_u *)(g_1460ce7e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)v6;
        v13 = *(uint32_u *)(g_1460ccfe0 + ((uint64_t)(uint8_t)(v5 >> 16) << 2)) ^ *(uint32_u *)(g_1460cc3e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460cdbe0 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460cf7e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v6 + 4);
        v14 = *(uint32_u *)(g_1460cdfe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460cd3e0 + ((uint64_t)(uint8_t)(v5 >> 8) << 2)) ^ *(uint32_u *)(g_1460cebe0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460cc7e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)(v6 + 8);
        if (v9 == 12) break;
        v15 = v9 + 2;
        v5 = *(uint32_u *)(g_1460cbfe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460cf3e0 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_1460ccbe0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460ce7e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v6 + 16);
        v7 = *(uint32_u *)(g_1460cd3e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460cdfe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460cebe0 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_1460cc7e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v6 + 24);
        v8 = *(uint32_u *)(g_1460cc3e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460ccfe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460cdbe0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460cf7e0 + ((uint64_t)(uint8_t)v14 << 2)) ^ *(uint32_u *)(v6 + 20);
        v1 = *(uint32_u *)(g_1460ce3e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460cefe0 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_1460cbbe0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460cd7e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v6 + 12);
        v9 = v15;
        v6 = v10;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v14 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v14 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 4080);
    return;
}

void sub_145646c20(void *a1, void *a2, struct s_145646c20_2 *a3)
{
    uint64_t v1;
    int32_t v2, v3, v4, v5, v7, v8, v11, v12, v13, v14;
    void *v6, *v10;
    int32_t v9, v15;

    v1 = ((((((uint32_t)*(uint8_t *)(g_1460cfbe0 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_1460cfce0 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_1460cfde0 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_1460cfee0 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_1460cffe0 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_1460d00e0 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_1460d01e0 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_1460d02e0 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_1460d03e0 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_1460d04e0 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_1460d05e0 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_1460d06e0 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_1460d07e0 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_1460d08e0 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_1460d09e0 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_1460d0ae0 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = v2;
    v6 = (void *)a3 + 20;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = v6 + 32;
        v11 = *(uint32_u *)(g_1460d33e0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_1460d3fe0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_1460d0be0 + (v1 >> 24 << 2)) ^ *(uint32_u *)(g_1460d27e0 + ((uint64_t)(uint8_t)v5 << 2)) ^ *(uint32_u *)(v6 - 4);
        v12 = *(uint32_u *)(g_1460d0fe0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_1460d43e0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_1460d1be0 + ((uint64_t)v5 >> 24 << 2)) ^ *(uint32_u *)(g_1460d37e0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)v6;
        v13 = *(uint32_u *)(g_1460d1fe0 + ((uint64_t)(uint8_t)(v5 >> 16) << 2)) ^ *(uint32_u *)(g_1460d13e0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_1460d2be0 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_1460d47e0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v6 + 4);
        v14 = *(uint32_u *)(g_1460d2fe0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_1460d23e0 + ((uint64_t)(uint8_t)(v5 >> 8) << 2)) ^ *(uint32_u *)(g_1460d3be0 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_1460d17e0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)(v6 + 8);
        if (v9 == 12) break;
        v15 = v9 + 2;
        v5 = *(uint32_u *)(g_1460d0fe0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_1460d43e0 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_1460d1be0 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_1460d37e0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v6 + 16);
        v7 = *(uint32_u *)(g_1460d23e0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_1460d2fe0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_1460d3be0 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_1460d17e0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v6 + 24);
        v8 = *(uint32_u *)(g_1460d13e0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_1460d1fe0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_1460d2be0 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_1460d47e0 + ((uint64_t)(uint8_t)v14 << 2)) ^ *(uint32_u *)(v6 + 20);
        v1 = *(uint32_u *)(g_1460d33e0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_1460d3fe0 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_1460d0be0 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_1460d27e0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v6 + 12);
        v9 = v15;
        v6 = v10;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v14 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v14 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 4080);
    return;
}

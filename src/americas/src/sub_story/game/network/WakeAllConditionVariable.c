#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090830.h"
#include "americas/src/sub_story/game/network/network_1400fc310.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1409ef050.h"
#include "americas/src/sub_story/game/physics/physics_141e0a320.h"
#include "americas/src/sub_story/game/audio/audio_144e586f0.h"
#include "americas/src/sub_story/game/network/GetPackagesByPackageFamily.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_145640510.h"
#include "americas/src/sub_story/game/network/network_1456440f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456a1d54.h"
#include "americas/src/sub_story/game/network/network_1456a2070.h"

void sub_1455db8cc(void *a1)
{
    EnterCriticalSection(&g_146e04e00);
    for (;;) {
        if (*(uint32_u *)a1 == 0) {
            *(uint32_u *)a1 = 0xffffffff;
            break;
        }
        if (__builtin_expect(!!(*(uint32_u *)a1 != -1), 1)) {
            *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4) = *(uint32_u *)&g_1467e2000;
            break;
        }
        _Init_thread_wait(100);
    }
    LeaveCriticalSection(&g_146e04e00); return;
}

uint64_t sub_1455db934(void *a1)
{
    uint64_t v1;
    uint32_t v2;

    EnterCriticalSection(&g_146e04e00);
    v2 = *(uint32_u *)&g_1467e2000 + 1;
    v1 = *(uint32_u *)&g_146e08b2c;
    *(uint32_u *)&g_1467e2000 = v2;
    *(uint32_u *)a1 = v2;
    *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + (v1 << 3)) + 4) = *(uint32_u *)&g_1467e2000;
    LeaveCriticalSection(&g_146e04e00);
    return _Init_thread_notify();
}

void sub_1455db994(void)
{
    ((void (*)(FD_ANYARGS))sub_1455dd4f4)(0, 2, 0); return;
}

void sub_1455db9b0(uint64_t a1)
{
    sub_1400fc310(a1); return;
}

uint64_t sub_1455db9c0(void *a1, void *a2)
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
    sub_144e586f0(a1 + 4336, a2, 16);
    return 0x3f1ba1a4;
}

uint64_t sub_1455dba30(void *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0x17838f22;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0xc30d2e1;
    }
    sub_144e586f0(a1 + 4336, a2, 16);
    return 0x24a187b9;
}

uint64_t sub_1455dbaa0(struct s_145646730_2 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v10, v12;
    void *v2, *v8, *v11;
    uint64_t local_4070;
    uint8_t local_4068[16];
    uint8_t local_4058[16384];

    __chkstk();
    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 != NULL) {
        if (a3 != 0) {
            if (__builtin_expect(!!(a2 == NULL), 1)) {
                return 0x55df922;
            }
            if (a4 == 0) {
                return 0x409ffb5b;
            }
        }
        if (((uint8_t)a3 & 0xf) == 0) {
            v2 = (void *)a1 + 4336;
            v3 = a3 >> 4;
            v4 = a3 >> 14;
            v5 = v4 << 10;
            v6 = v3 - v5;
            sub_144e586f0(local_4068, v2, 16);
            if (v4 != 0) {
                local_4070 = v4 * 0xffffffffffffc000 + a3;
                v7 = (uint64_t)local_4058 - (uint64_t)a2;
                do {
                    sub_144e586f0(v2, a2 + 0x3ff0, 16);
                    v8 = a2;
                    v9 = 1024;
                    do {
                        sub_145646730(v8, v8 + v7, a1);
                        v8 = v8 + 16;
                        v9 = v9 - 1;
                    } while (v9 != 0);
                    sub_145643140(local_4068, a2, 0x4000, local_4058, a4);
                    v7 = v7 - 0x4000;
                    a4 = a4 + 0x4000;
                    sub_144e586f0(local_4068, v2, 16);
                    a2 = v8;
                    v4 = v4 - 1;
                } while (v4 != 0);
                a3 = local_4070;
                a2 = v8;
            }
            if (v3 != v5) {
                sub_144e586f0(v2, a2 + (a3 - 16), 16);
                v10 = (uint64_t)local_4058 - (uint64_t)a2;
                v11 = a2;
                v12 = v6;
                do {
                    sub_145646730(v11, v11 + v10, a1);
                    v11 = v11 + 16;
                    v12 = v12 - 1;
                } while (v12 != 0);
                sub_145643140(local_4068, a2, v6 << 4, local_4058, a4);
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

uint64_t sub_1455dbcf0(struct s_145642c50_2 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v10, v12;
    void *v2, *v8, *v11;
    uint64_t local_4070;
    uint8_t local_4068[16];
    uint8_t local_4058[16384];

    __chkstk();
    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a1 != NULL) {
        if (a3 != 0) {
            if (__builtin_expect(!!(a2 == NULL), 1)) {
                return 0x6ba6afc6;
            }
            if (a4 == 0) {
                return 0x7033341e;
            }
        }
        if (((uint8_t)a3 & 0xf) == 0) {
            v2 = (void *)a1 + 4336;
            v3 = a3 >> 4;
            v4 = a3 >> 14;
            v5 = v4 << 10;
            v6 = v3 - v5;
            sub_144e586f0(local_4068, v2, 16);
            if (v4 != 0) {
                local_4070 = v4 * 0xffffffffffffc000 + a3;
                v7 = (uint64_t)local_4058 - (uint64_t)a2;
                do {
                    sub_144e586f0(v2, a2 + 0x3ff0, 16);
                    v8 = a2;
                    v9 = 1024;
                    do {
                        sub_145642c50(v8, v8 + v7, a1);
                        v8 = v8 + 16;
                        v9 = v9 - 1;
                    } while (v9 != 0);
                    sub_145643140(local_4068, a2, 0x4000, local_4058, a4);
                    v7 = v7 - 0x4000;
                    a4 = a4 + 0x4000;
                    sub_144e586f0(local_4068, v2, 16);
                    a2 = v8;
                    v4 = v4 - 1;
                } while (v4 != 0);
                a3 = local_4070;
                a2 = v8;
            }
            if (v3 != v5) {
                sub_144e586f0(v2, a2 + (a3 - 16), 16);
                v10 = (uint64_t)local_4058 - (uint64_t)a2;
                v11 = a2;
                v12 = v6;
                do {
                    sub_145642c50(v11, v11 + v10, a1);
                    v11 = v11 + 16;
                    v12 = v12 - 1;
                } while (v12 != 0);
                sub_145643140(local_4068, a2, v6 << 4, local_4058, a4);
            }
            v1 = 0x24a187b9;
        } else {
            v1 = 0x71c88d87;
        }
    } else {
        v1 = 0x17838f22;
    }
    return v1;
}

uint64_t sub_1455dbf40(struct s_1455dbf40_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0x17838f22;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0xc30d2e1;
    }
    if (a3 - 1 <= 15) {
        sub_144e586f0((void *)a1 + 4336, a2, 16);
        a1->f0x1100_8 = a3;
        sub_1409ef050((void *)a1 + 4353, 0, 16);
        a1->f0x1118_64 = 0;
        return 0x24a187b9;
    }
    return 0x565e3271;
}

uint64_t sub_1455dc010(struct s_1455dc010_0 *a1, void *a2, uint64_t a3, void *a4)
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
    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a1 != NULL) {
        v2 = a3 == 0;
        if (__builtin_expect(!!(!v2), 1)) {
            if (a2 == NULL) {
                return 0x6ba6afc6;
            }
            if (a4 == NULL) {
                return 0x7033341e;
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
            return 0x24a187b9;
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
                    if (v15 > 15) goto continue_1455dc1c3;
                    v16 = (void *)a1 + 4351;
                    do {
                        v17 = *(uint8_t *)v16;
                        *(uint8_t *)v16 = v17 + 1;
                        if (v17 != 255) break;
                        v16 = v16 - 1;
                    } while ((int64_t)((uint64_t)v16 - (uint64_t)v12) >= v15);
                continue_1455dc1c3:
                    v13 = v13 + 16;
                    v14 = v14 - 1;
                } while (v14 != 0);
                v18 = (uint64_t)local_4048;
                v19 = v11;
                do {
                    sub_1456437c0(v18, v18, a1);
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
        v1 = 0x24a187b9;
    } else {
        v1 = 0x17838f22;
    }
    return v1;
}

uint64_t sub_1455dc410(void *a1, void *a2, void *a3)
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
        if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x5e864f50) {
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

void __std_reverse_trivially_swappable_8(void *a1, void *a2)
{
    uint64_t v1, v2, v5, v6, v9;
    v256_t v3, v4;
    uint128_t v7, v8;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!(v1 >= 64 && (*(uint32_u *)&g_1467e2014 >> 5) & 1), 0)) {
        v2 = ((v1 >> 1) & 0x7fffffffffffffe0) + (uint64_t)a1;
        do {
            v3 = *(v256_u *)a1;
            a2 = a2 - 32;
            v4 = *(v256_u *)a2;
            *(v256_u *)a1 = v_shuffle64x4(v4, v4, 3, 2, 1, 0);
            a1 = a1 + 32;
            *(v256_u *)a2 = v_shuffle64x4(v3, v3, 3, 2, 1, 0);
        } while ((uint64_t)a1 != v2);
    }
    v5 = (uint64_t)a2 - (uint64_t)a1;
    if (v5 >= 32) {
        v6 = ((v5 >> 1) & 0x7ffffffffffffff0) + (uint64_t)a1;
        do {
            v7 = *(uint128_u *)a1;
            a2 = a2 - 16;
            v8 = *(uint128_u *)a2;
            *(uint128_u *)a1 = v_shuffle32x4(v8, v8, 2, 3, 0, 1);
            a1 = a1 + 16;
            *(uint128_u *)a2 = v_shuffle32x4(v7, v7, 2, 3, 0, 1);
        } while ((uint64_t)a1 != v6);
    }
    while (a1 != a2) {
        a2 = a2 - 8;
        if (a1 == a2) break;
        *(uint64_u *)a1 = *(uint64_u *)a2;
        v9 = *(uint64_u *)a1;
        *(uint64_u *)a2 = v9;
        a1 = a1 + 8;
    }
    return;
}

uint64_t sub_1455dc660(void *a1, void *a2, void *a3)
{
    uint64_t v1, v5, v13, v15;
    uint128_t v2, v3;
    void *v4, *v7, *v11, *v12, *v14, *v16;
    int64_t v6;
    uint32_t v8, v9, v10;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0xc30d2e1;
    }
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
        v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v4 = a1 + 4;
        if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x4e3b9b8e) {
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
                    v1 = sub_1456406b0();
                    if ((uint32_t)v1 == 0x24a187b9) {
                        if (__builtin_expect(!!(v16 != NULL), 0)) {
                            sub_144e586f0(v16 + 4336, a2, 16);
                            v1 = 0x24a187b9;
                        } else {
                            v1 = 0x17838f22;
                        }
                    }
                } else {
                    v1 = 0x1f6f4a79;
                }
            } else {
                v1 = 0x299b836;
            }
        } else {
            v1 = 0x72788da6;
        }
    } else {
        v1 = 0x660cb578;
    }
    return v1;
}

int32_t sub_1455dc7f4(uint64_t a1)
{
    struct s_1455dc7f4_33 *v1;
    struct s_1455dc7f4_34 *v2;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = (struct s_1455dc7f4_34 *)v1->f0x10_64;
    if (v2 != NULL) {
        if (v2->f0x0_32 != 30) goto L_b7;
        v2 = (struct s_1455dc7f4_34 *)malloc(256);
        free(0);
        if (v2 == NULL) {
            return 0xffffffff;
        }
        v2->f0x8_64 = v1->f0x10_64;
    } else {
        v2 = (void *)v1 + 32;
    }
    v2->f0x0_32 = 0;
    v1->f0x10_64 = (uint64_t)v2;
L_b7:
    *(uint64_u *)((void *)v2 + ((int64_t)(int32_t)v2->f0x0_32 << 3) + 16) = a1;
    v2->f0x0_32 = v2->f0x0_32 + 1;
    return 0;
}

uint64_t sub_1455dc890(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v13, v15;
    uint128_t v2, v3;
    void *v4, *v7, *v11, *v12, *v14;
    struct s_1455dc890_32 *v5, *v16;
    int64_t v6;
    uint32_t v8, v9, v10;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (__builtin_expect(!!(a3 - 1 > 15), 0)) {
            v1 = 0x565e3271;
        } else if (a1 != NULL) {
            v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
            v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v4 = a1 + 4;
            if (__builtin_expect(!!((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x2718ce5d), 1)) {
                if (__builtin_expect(!!(a4 != NULL), 0)) {
                    v5 = (struct s_1455dc890_32 *)sub_140090830(4384);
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
                        v1 = sub_1456406b0();
                        if ((uint32_t)v1 == 0x24a187b9) {
                            if (__builtin_expect(!!(v16 != NULL), 0)) {
                                sub_144e586f0((void *)v16 + 4336, a2, 16);
                                v16->f0x1100_8 = a3;
                                sub_1409ef050((void *)v16 + 4353, 0, 16);
                                v16->f0x1118_64 = 0;
                                v1 = 0x24a187b9;
                            } else {
                                v1 = 0x17838f22;
                            }
                        }
                    } else {
                        v1 = 0x1f6f4a79;
                    }
                } else {
                    v1 = 0x299b836;
                }
            } else {
                v1 = 0x72788da6;
            }
        } else {
            v1 = 0x660cb578;
        }
    } else {
        v1 = 0xc30d2e1;
    }
    return v1;
}

int8_t sub_1455dca58(void)
{
    uint8_t v1;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41050, &g_145f41050)   < 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455dcac0(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dcb38(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void sub_1455dcbb0(void)
{
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110)   >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int32_t atexit(void *a1)
{
    uint32_t v1;

    v1 = -1 - (int32_t)-(int32_t)(_onexit(a1) != 0);
    return v1;
}

uint64_t sub_1455dcc30(struct s_1455fab90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v7;
    struct std__Ref_count_resource_alloc_Tb9733200 *v3;
    uint32_t v4, v5, v9, v10;
    void *v6;
    struct s_1455dcc30_34 *v8;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (__builtin_expect(!!(a1 == NULL || a2 == 0), 0)) {
        v1 = 0x80070057;
    } else {
        v2 = *(uint64_u *)sub_1455f6830(local_48);
        v3 = *(ptr_u *)&local_48[8];
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                v3->vt->vf0(v3);
                v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    v3->vt->vf1(v3);
                }
            }
        }
        if (v2 != 0) {
            v6 = *(ptr_u *)sub_1455fab90(a1, local_38);
            v7 = VCALL(v6, 0)(v6, a2, a3, a4);
            v8 = *(ptr_u *)&local_38[8];
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v8, 0)(v8);
                    v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                    if (v10 == 1) {
                        VCALL(v8, 1)(v8);
                    }
                }
            }
            v1 = (uint32_t)v7;
        } else {
            v1 = 0x89235208;
        }
    }
    return v1;
}

void sub_1455dcd58(uint64_t a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    sub_1455ddff0();
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110)   >= 0) {
        local_28 = (uint64_t)a4;
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int32_t sub_1455dcdfc(uint64_t a1)
{
    uint32_t v1;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41020, &g_145f41030)   < 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455dce7c(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41130, &g_145f41140);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dcef0(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41130, &g_145f41140);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dcf74(void)
{
    return sub_1455e2a70(0, 0);
}

void sub_1455dcf80(void)
{
    struct HINSTANCE__ *v1;
    struct HINSTANCE__ *v2;
    struct HINSTANCE__ *v3;

    AcquireSRWLockExclusive(&g_146e04e80);
    if (*(uint8_t *)&g_146e04e88 != 0 && *(uint8_t *)&g_146e04e89 == 0) {
        if (*(uint64_u *)&g_146e04ed8 != 0) {
            sub_1456a2070();
        }
    }
    v1 = *(ptr_u *)&g_146e04ea0;
    *(uint8_t *)&g_146e04e88 = 0;
    *(uint8_t *)&g_146e04e89 = 0;
    *(uint64_u *)&g_146e04eb0 = 0;
    *(uint64_u *)&g_146e04eb8 = 0;
    *(uint64_u *)&g_146e04ec0 = 0;
    *(uint64_u *)&g_146e04ec8 = 0;
    *(uint64_u *)&g_146e04ed0 = 0;
    *(uint64_u *)&g_146e04ed8 = 0;
    if (v1 != NULL) {
        FreeLibrary(v1);
        *(uint64_u *)&g_146e04ea0 = 0;
    }
    v2 = *(ptr_u *)&g_146e04e90;
    if (v2 != NULL) {
        FreeLibrary(v2);
        *(uint64_u *)&g_146e04e90 = 0;
    }
    v3 = *(ptr_u *)&g_146e04e98;
    if (v3 != NULL) {
        FreeLibrary(v3);
        *(uint64_u *)&g_146e04e98 = 0;
    }
    ReleaseSRWLockExclusive(&g_146e04e80); return;
}

int32_t sub_1455dd04c(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd0c4(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd13c(uint64_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f410f0, &g_145f41100);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd1d0(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f410f0, &g_145f41100);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd264(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41070, &g_145f41080);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd2d8(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41190, &g_145f411a0);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dd354(void)
{
    struct HINSTANCE__ *v1;
    void *v2, *v3, *v4;

    InitializeCriticalSectionAndSpinCount(&g_146e04e00, 4000);
    v1 = (struct HINSTANCE__ *)GetModuleHandleW(u"api-ms-win-core-synch-l1-2-0.dll");
    if (v1 == NULL) {
        v1 = (struct HINSTANCE__ *)GetModuleHandleW(u"kernel32.dll");
        if (v1 == NULL) {
            ((void (*)(FD_ANYARGS))sub_1455e9bcc)(7);
            __trap("bp");
        }
    }
    v2 = (void *)GetProcAddress(v1, "SleepConditionVariableCS");
    v3 = (void *)GetProcAddress(v1, "WakeAllConditionVariable");
    if (!(v2 == NULL || v3 == NULL)) {
        *(ptr_u *)&g_146e04e28 = v2;
        *(ptr_u *)&g_146e04e30 = v3;
    } else {
        v4 = (void *)CreateEventW(0, 1, 0, 0);
        *(ptr_u *)&g_146e04df8 = v4;
        if (v4 == NULL) {
            ((void (*)(FD_ANYARGS))sub_1455e9bcc)(7);
            __trap("bp");
        }
    }
    if ((uint8_t)sub_1455dd708(0) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455e9bcc)(7);
        __trap("bp");
    }
    atexit(__scrt_uninitialize_thread_safe_statics);
    return 0;
}

void _Init_thread_wait(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146e04e28;
    if (v1 == 0) {
        LeaveCriticalSection(&g_146e04e00);
        WaitForSingleObjectEx(*(uint64_u *)&g_146e04df8, a1, 0);
        EnterCriticalSection(&g_146e04e00); return;
    }
    ((fn_t)v1)(&g_146e04df0, &g_146e04e00, a1); return;
}

uint64_t _Init_thread_notify(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146e04e30;
    if (v1 == 0) {
        SetEvent(*(uint64_u *)&g_146e04df8);
        return ResetEvent(*(uint64_u *)&g_146e04df8);
    }
    return ((fn_t)v1)(&g_146e04df0);
}

void __scrt_uninitialize_thread_safe_statics(void)
{
    void *v1;

    DeleteCriticalSection(&g_146e04e00);
    v1 = *(ptr_u *)&g_146e04df8;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        CloseHandle(v1);
    }
    return;
}

void sub_1455dd4f4(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 != 2) {
        return;
    }
    v1 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 1), 0)) {
        return;
    }
    *(uint8_t *)v1 = 1;
    for (v2 = (uint64_t)&g_146791968; (void *)v2 != &g_1467919e0; v2 = (uint64_t)v2 + 8) {
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            ((fn_t)v3)();
        }
    }
    return;
}

uint64_t _onexit(void *a1)
{
    uint64_t v1;

    if (*(uint64_u *)&g_146e04e50 != -1) {
        v1 = _register_onexit_function(&g_146e04e50, a1);
    } else {
        v1 = _crt_atexit(a1);
    }
    return (uint32_t)v1 == 0 ? (uint64_t)a1 : 0;
}

int8_t sub_1455dd598(void *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t v5;

    v1 = (uint64_t)a1 + 0xfffffffec0000000;
    v2 = 0x140000180;
    v3 = 10;
    for (;;) {
        if (v2 == 0x140000310) {
            v2 = 0;
            break;
        }
        v4 = *(uint32_u *)(v2 + 12);
        if (v1 >= v4) {
            v3 = *(uint32_u *)(v2 + 8) + v4;
            if (v1 < v3) break;
        }
        v2 = v2 + 40;
    }
    if (v2 != 0) {
        if (*(int32_u *)(v2 + 36) > -1) {
            v5 = 1;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_1455dd630(void)
{
    uint64_t v1, v2, v3;
    bool v4;

    v1 = sub_1455e9f20();
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)(*(uint64_t __seg_gs *)0x30 + 8);
    do {
        v3 = atomic_cas64((uint64_t)&g_146e04e40, 0, v2);
        v4 = v3 == 0;
        v1 = v4 ? 0 : v3;
        if (-v3 == 0) {
            return 0;
        }
    } while (v2 != v1);
    return 1;
}

void sub_1455dd66c(uint8_t a1)
{
    if ((uint32_t)sub_1455e9f20() != 0 && a1 == 0) {
        *(uint64_u *)&g_146e04e40 = 0;
    }
    return;
}

int8_t sub_1455dd690(uint32_t a1)
{
    uint64_t v1, v2;

    *(uint8_t *)&g_146e04e48 = a1 == 0 ? 1 : (uint32_t)*(uint8_t *)&g_146e04e48;
    __isa_available_init();
    v1 = sub_1456a1fa0();
    if ((uint8_t)v1 != 0) {
        v2 = sub_1456a1fa0();
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        ((int8_t (*)(FD_ANYARGS))sub_1456a1fa0)(0,   &v1);
    }
    return 0;
}

void sub_1455dd6dc(uint64_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_146e04e48 == 0 || a2 == 0), 1)) {
        sub_1456a1fa0();
        sub_1456a1fa0();
    }
    return;
}

int8_t sub_1455dd708(uint32_t a1)
{
    uint64_t rax;

    if (*(uint8_t *)&g_146e04e49 != 0) {
        return 1;
    }
    if (a1 > 1) {
        ((void (*)(FD_ANYARGS))sub_1455e9bcc)(5);
        __trap("bp");
    }
    if ((uint32_t)sub_1455e9f20() != 0 && a1 == 0) {
        rax = _initialize_onexit_table(&g_146e04e50);
        if ((uint32_t)rax == 0) {
            rax = _initialize_onexit_table(&g_146e04e68);
            if ((uint32_t)rax == 0) {
                *(uint8_t *)&g_146e04e49 = 1;
                return 1;
            }
        }
        return 0;
    }
    *(uint64_u *)&g_146e04e50 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_146e04e50 + 8) = 0xffffffffffffffff;
    *(uint64_u *)&g_146e04e60 = 0xffffffffffffffff;
    *(uint64_u *)&g_146e04e68 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_146e04e68 + 8) = 0xffffffffffffffff;
    *(uint64_u *)&g_146e04e78 = 0xffffffffffffffff;
    rax = 0xffffffffffffffff;
    *(uint8_t *)&g_146e04e49 = 1;
    return 1;
}

int32_t sub_1455dd794(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void sub_1455dd820(void)
{
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040)   >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

void sub_1455dd8b0(uint64_t a1, uint64_t a2)
{
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040)   >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

void sub_1455dd938(void)
{
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040)   >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int8_t sub_1455dd9b0(uint64_t a1)
{
    uint8_t v1;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040)   < 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

uint64_t sub_1455dda38(void)
{
    uint64_t v1;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if ((int32_t)v1 >= 0) {
        sub_1456a2070();
        v1 = sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455dda98(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_28 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455ddb3c(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = (uint64_t)a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int8_t sub_1455ddbe8(void)
{
    uint8_t v1;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    sub_1455ddff0();
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040)   < 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455ddc5c(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void sub_1455ddcd4(uint64_t a1)
{
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040)   >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int32_t sub_1455ddd30(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455ddda8(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455dde50(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

uint64_t sub_1455ddec8(void)
{
    uint64_t v1;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if ((int32_t)v1 >= 0) {
        sub_1456a2070();
        v1 = sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455ddf48(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = (uint64_t)a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void sub_1455ddff0(void)
{
    uint64_t local_18;
    uint64_t shadow_0;

    local_18 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41040, &g_145f41040)   >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int32_t sub_1455de048(void)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (*(uint8_t *)&g_146e04e88 == 0) {
        v1 = sub_1455e2a70(1, 0);
        if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
            return v1;
        }
    }
    v2 = (uint32_t)sub_1456a2070();
    if (v2 != 0x80040154) {
        v3 = v2;
    } else if (*(uint64_u *)&g_146e04ed0 == 0) {
        v3 = 0x89240107;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1456a2070)(0x89240107, "XGameRuntime is missing required dependencies, run GamingRepair.exe to resolve.");
        v3 = 0x89240107;
    }
    return (uint64_t)v3;
}

int32_t sub_1455de0c8(void)
{
    uint32_t v1;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110)   < 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455de140(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de1b8(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void sub_1455de230(void)
{
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110)   >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

void sub_1455de2b0(void)
{
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110)   >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

void sub_1455de330(void)
{
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110)   >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}

int32_t sub_1455de3a8(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de420(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41120);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = (uint64_t)a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de4cc(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de548(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de5f4(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_28 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de690(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de6fc(uint64_t a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a9;
        local_40 = a7;
        local_38 = a8;
        local_48 = a6;
        local_50 = a5;
        local_58 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de7dc(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455de858(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_30 = a5;
        local_38 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int8_t sub_1455de904(void)
{
    uint8_t v1;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41110, &g_145f41110)   < 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}

int32_t sub_1455de988(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f411c0, &g_145f411d0);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

void *sub_1455dea0c(void *a1)
{
    uint64_t v1;
    uint64_t local_b8;
    uint64_t local_b0;

    local_b0 = 0xfffffffffffffffe;
    local_b8 = 0;
    memset(a1, 0, 144);
    sub_1455ddff0();
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f410e0, &g_145f410e0)   >= 0) {
        v1 = sub_1456a2070();
        *(uint128_u *)a1 = *(uint128_u *)v1;
        *(uint128_u *)(a1 + 16) = *(uint128_u *)(v1 + 16);
        *(uint128_u *)(a1 + 32) = *(uint128_u *)(v1 + 32);
        *(uint128_u *)(a1 + 48) = *(uint128_u *)(v1 + 48);
        *(uint128_u *)(a1 + 64) = *(uint128_u *)(v1 + 64);
        *(uint128_u *)(a1 + 80) = *(uint128_u *)(v1 + 80);
        *(uint128_u *)(a1 + 96) = *(uint128_u *)(v1 + 96);
        *(uint128_u *)(a1 + 112) = *(uint128_u *)(v1 + 112);
        *(uint128_u *)(a1 + 128) = *(uint128_u *)(v1 + 128);
        sub_1456a2070();
    }
    return a1;
}

int32_t sub_1455deaf4(uint64_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f410f0, &g_145f41100);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

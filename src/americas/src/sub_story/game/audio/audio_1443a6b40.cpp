#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_140078120.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14008ea00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc260.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_1413c3090.h"
#include "americas/src/sub_story/game/audio/audio_14144b8d0.h"
#include "americas/src/sub_story/game/audio/audio_1417509a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c410.h"
#include "americas/src/sub_story/game/audio/audio_1420cd960.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/audio/audio_1443c7bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb20.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/network/network_144da4540.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/renderer/renderer_144da9500.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/system/system_144dad110.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144e641f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9b80.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/audio/audio_144f20630.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1455cbdd0.h"
#include "americas/src/sub_story/game/audio/audio_1455cbe20.h"
#include "americas/src/sub_story/game/audio/audio_1455cbe40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1443a6b40(struct s_1443a6b40_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v8, *v17;
    struct s_1443a6b40_32 *v2;
    struct s_1443a6b40_33 *v3;
    uint32_t v4, v6, v7, v10, v12, v14, v19, v21, v23;
    struct s_1443a6b40_34 *v5;
    struct s_1443a6b40_35 *v9;
    struct s_1443a6b40_36 *v11;
    struct s_1443a6b40_37 *v13;
    struct s_144eed290_1 *v15;
    struct s_1443a6b40_38 *v16;
    struct s_1443a6b40_39 *v18;
    struct s_1443a6b40_40 *v20;
    struct s_1443a6b40_41 *v22;
    struct s_144eed290_1 *v24;
    struct s_1443a6b40_42 *v25;
    uint8_t local_40[20];

    if (*(uint16_u *)&g_149ae9958 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149ae9950;
    do {
        v2 = ((struct s_1443a6b40_32 *)(*(ptr_u *)v1));
        v3 = (struct s_1443a6b40_33 *)v2->f0x0_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
        } else {
            v2 = ((struct s_1443a6b40_32 *)(*(ptr_u *)v1));
            v4 = v3->f0x30_32;
        }
        v5 = (struct s_1443a6b40_34 *)v2->f0x28_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x30_32;
            v2 = ((struct s_1443a6b40_32 *)(*(ptr_u *)v1));
        }
        if (__builtin_expect(!!(v6 >= v4), 1)) {
            v7 = 0;
        } else if (v2->f0x28_64 == 0) {
            v7 = 1;
        } else {
            v7 = 1;
            v2 = ((struct s_1443a6b40_32 *)(*(ptr_u *)v1));
        }
        v8 = ((char *)((void *)v2)) + (uint64_t)v7 * 40;
        v9 = ((struct s_1400778c0_32 *)(*(ptr_u *)v8));
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            if (__builtin_expect(!!((v9->f0x28_8 & 1) != 0), 1)) {
                v10 = a1->f0x1548_32;
                v11 = ((struct s_140068c00_35 *)(*(ptr_u *)v8));
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v12 = v11->f0x2c_32;
                }
                if (__builtin_expect(!!(v10 >= v12 + 3), 1)) {
                    v13 = ((struct s_140052c00_37 *)(*(ptr_u *)v8));
                    if (v13 == NULL) {
                        v14 = 0;
                    } else {
                        v14 = v13->f0x30_32;
                    }
                    *(uint32_u *)(*(uint64_u *)v1 + 208) = v14;
                    sub_1443aa610(((struct s_14031f560_33 *)(local_40)), v8);
                    for (;;) {
                        v15 = (struct s_144eed290_1 *)sub_1455cbe40(((struct s_1455cbe40_0 *)(local_40)));
                        if (v15 == NULL) break;
                        sub_144eed290(a1, v15, __noarg, a4);
                        a4 = __clobbered_xmm3;
                    }
                    sub_1400bc260(((struct s_1400384c0_0 *)(*(uint64_u *)local_40)), *(uint32_u *)&local_40[16]);
                    v16 = ((struct s_140487030_32 *)(*(ptr_u *)v8));
                    v16->f0x28_8 = 0;
                    sub_144daa220(((void *)(v16->f0x0_64)), 1);
                    a4 = __clobbered_xmm3;
                }
            }
        }
        v17 = (void *)(*(uint64_u *)v1 + (uint64_t)(v7 ^ 1) * 40);
        v18 = ((struct s_1400778c0_32 *)(*(ptr_u *)v17));
        if (v18 == NULL) goto continue_b35;
        if ((v18->f0x28_8 & 1) == 0) goto continue_b35;
        v19 = a1->f0x1548_32;
        v20 = ((struct s_140068c00_35 *)(*(ptr_u *)v17));
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = v20->f0x2c_32;
        }
        if (v19 < v21 + 3) goto continue_b35;
        v22 = ((struct s_140052c00_37 *)(*(ptr_u *)v17));
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v23 = v22->f0x30_32;
        }
        *(uint32_u *)(*(uint64_u *)v1 + 208) = v23;
        sub_1443aa610(((struct s_14031f560_33 *)(local_40)), v17);
        for (;;) {
            v24 = (struct s_144eed290_1 *)sub_1455cbe40(((struct s_1455cbe40_0 *)(local_40)));
            if (v24 == NULL) break;
            sub_144eed290(a1, v24, __noarg, a4);
            a4 = __clobbered_xmm3;
        }
        sub_1400bc260(((struct s_1400384c0_0 *)(*(uint64_u *)local_40)), *(uint32_u *)&local_40[16]);
        v25 = ((struct s_140487030_32 *)(*(ptr_u *)v17));
        v25->f0x28_8 = 0;
        sub_144daa220(((void *)(v25->f0x0_64)), 1);
        a4 = __clobbered_xmm3;
    continue_b35:
        v1 = ((char *)(v1)) + 8;
    } while ((uint64_t)v1 != ((uint32_t)*(uint16_u *)&g_149ae9958 << 3) + *(uint64_u *)&g_149ae9950);
    return;
}

uint64_t sub_1443a6d50(uint64_t a1)
{
    return ((uint64_t)(sub_144d9f6a0(((void *)(a1)), 0)));
}

void sub_1443a6d60(struct s_1443a6d60_0 *a1)
{
    uint128_t xmm4;
    struct s_1443a6d60_32 *v1, *v38;
    int32_t v2, v25, v33;
    uint128_t v3, v8;
    uint64_t v4, v5, v10, v14, v15, v17, v19, v20, v23, v26, v28, v31, v32, v34, v37, v39, v40, v41;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;
    void *v11, *v42;
    int64_t v24, v36;
    int32_t v27, v29, v30, v35;
    uint8_t local_c8[96];

    v1 = (struct s_1443a6d60_32 *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = (uint64_t)v2 * 2080 - 2080;
        v5 = (v4 / 2080 + 8) & 0xfffffffffffffff8;
        v6 = zext256_64(mulhi_u64(v4, 0xfc0fc0fc0fc0fc1));
        v7 = v_lshr64x4(v_shuffle64x4(v6, v6, 0, 0, 0, 0), 7);
        v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
        v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = ((char *)((void *)v1)) + 0x40c4;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
            v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v3);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 0x38e0) = 0xffffffff;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 0x30c0) = 0xffffffff;
            }
            v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 0x28a0) = 0xffffffff;
            }
            if (((uint8_t)(v17 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 8320) = 0xffffffff;
            }
            v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v3);
            if (((uint8_t)(v20 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 6240) = 0xffffffff;
            }
            if (((uint8_t)(v20 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 4160) = 0xffffffff;
            }
            v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 2080) = 0xffffffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)v11 = 0xffffffff;
            }
            v10 = v10 + 8;
            v11 = ((char *)(v11)) + 0x4100;
        } while (v5 != v10);
    }
    if ((int32_t)a1->f0x12d0_32 < 1) {
        v23 = v2;
    } else {
        v24 = 0;
        do {
            sub_1413c3090(a1, ((struct s_1413c3090_1 *)(*(uint64_u *)(((char *)((void *)a1)) + (v24 << 3) + 4672))), 0);
            v24 = v24 + 1;
        } while (v24 < (int32_t)a1->f0x12d0_32);
        v23 = a1->f0x14_32;
        v1 = (struct s_1443a6d60_32 *)a1->f0x18_64;
    }
    if ((uint32_t)v23 == 0) {
        a1->f0x154c_32 = 0xffffffff;
        v23 = 0;
        v25 = 0;
    } else {
        v26 = v23 * 2080;
        v27 = 0xffffffff;
        v28 = 0;
        do {
            v29 = *(uint32_u *)(((char *)((void *)v1)) + v28 + 2020);
            v30 = v27 > v29 ? v27 : v29;
            v28 = v28 + 2080;
            v27 = v30;
        } while (v26 != v28);
        a1->f0x154c_32 = v30;
        v31 = 0;
        do {
            v32 = (uint64_t)v1 + v31 + 2020;
            v33 = *(uint32_u *)v32;
            if (v33 != -1) {
                *(uint32_u *)v32 = v30 - v33;
            }
            v31 = v31 + 2080;
        } while (v26 != v31);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        if (v30 < 0) {
            v25 = 0;
        } else {
            v34 = 1;
            v35 = v30;
            v36 = 0;
            for (;;) {
                if ((uint32_t)v34 == 0) {
                    v34 = 0;
                    goto continue_b39;
                }
                do {
                    sub_1420cd960(v1);
                    if (v36 <= (int32_t)v1->f0x7e8_32 && (v1->f0x803_8 != 0 || v36 >= (int32_t)v1->f0x7e4_32)) {
                        v37 = (uint64_t)local_c8 + (v36 << 2) + 32;
                        *(uint32_u *)v37 = *(uint32_u *)v37 + v1->f0x7d0_32;
                    }
                    v34 = a1->f0x14_32;
                    v38 = (struct s_1443a6d60_32 *)a1->f0x18_64;
                    v1 = ((struct s_140279eb0_32 *)(((char *)((void *)v1)) + 2080));
                } while ((uint64_t)v1 != v34 * 2080 + (uint64_t)v38);
                v35 = a1->f0x154c_32;
                v1 = v38;
                v23 = v34;
            continue_b39:
                if (v36 < v35) {
                    v36 = v36 + 1;
                } else {
                    break;
                }
            }
            if (v35 < 0) {
                v25 = 0;
            } else if ((uint32_t)v23 == 0) {
                v23 = 0;
                v25 = 0;
            } else {
                v39 = (uint64_t)(uint32_t)v23 * 2080;
                v40 = 0;
                v25 = 0;
                for (;;) {
                    v41 = 0;
                    do {
                        v42 = ((char *)((void *)v1)) + v41;
                        if (*(uint32_u *)(((char *)(v42)) + 2020) == (uint32_t)v40) {
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v25 << 2) + 4824) = *(uint32_u *)(((char *)(v42)) + 2004);
                            v25 = v25 + 1;
                        }
                        v41 = v41 + 2080;
                    } while (v39 != v41);
                    if ((int32_t)v40 < (int32_t)a1->f0x154c_32) {
                        v40 = (uint32_t)(v40 + 1);
                    } else {
                        break;
                    }
                }
            }
        }
    }
    a1->f0x14e8_32 = v25;
    sub_1417509a0(v23, ((struct s_1417509a0_1 *)(v1)));
    a1->f0x1558_8 = 0;
    return;
}

void sub_1443a71a0(void)
{
    uint32_t v1, v2, v7, v13, v16, v18;
    struct s_1443a71a0_32 *v3;
    uint16_t v4, v5, v6, v11;
    uint64_t v8, v9, v10, v12, v14, v15, v19, v20;
    void *v17;
    uint8_t local_1878[40];
    uint8_t local_1850[16];
    uint8_t local_1840[6144];

    __chkstk();
    v1 = *(uint32_u *)&g_149af2a00;
    *(uint32_u *)&g_149ae9944 = 0;
    *(uint64_u *)&local_1850[8] = 768;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (*(uint32_u *)&g_149af2a00 <= v2) goto continue_b19;
        if (!((*(uint32_u *)(g_149aeb630 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1)) goto continue_b19;
        if ((uint32_t)sub_1455cbdd0(v2) == 0) {
            sub_145026720(v2);
        } else {
            if (*(uint32_u *)(g_149aed9dc + ((int64_t)(int32_t)v2 << 4)) == -1) goto continue_b19;
            v3 = (struct s_1443a71a0_32 *)sub_144da9610(v2);
            v4 = v3->f0x32_16;
            if ((uint8_t)sub_144ddb170(v4) != 0) {
                sub_144da4560(v4, ((struct s_140696c40_1 *)(local_1850)));
                if ((uint8_t)sub_144da4540(*(uint32_u *)local_1850, *(uint16_u *)&local_1850[4]) != 0) {
                    sub_14144b8d0(((struct s_14144b8d0_0 *)(v3)), ((struct s_140004ce0_32 *)(local_1850)));
                }
            }
            v5 = v3->f0x2a_16;
            if ((uint8_t)sub_144ddb170(v5) == 0) {
                v6 = v5;
            } else {
                v7 = *(uint32_u *)&local_1850[12];
                if (v7 == *(uint32_u *)&local_1850[8]) {
                    v6 = v5;
                } else {
                    v8 = (uint64_t)v7 << 3;
                    v9 = (uint64_t)local_1840 + v8;
                    v10 = v9 + 4;
                    *(uint32_u *)&local_1850[12] = v7 + 1;
                    sub_144ddb0d0(((void *)(v10)));
                    *(uint32_u *)(local_1878 + v8 + 56) = v2;
                    sub_144ddb0e0(((void *)(v10)), v3->f0x2a_16);
                    v11 = v3->f0x2a_16;
                    if (v3->f0x14_32 == 0) {
                        v12 = 0;
                    } else {
                        v12 = sub_144ddb170(v11);
                    }
                    *(uint8_t *)(v9 + 6) = v12;
                    v6 = v11;
                }
            }
            if ((uint8_t)sub_144ddb170(v6) == 0 || v3->f0x14_32 != 0) {
                sub_144e37e50(v2);
            }
        }
    continue_b19:
        v13 = v2 + 1;
        v2 = v13;
    } while (v1 != v2);
    if (*(uint32_u *)&local_1850[12] == 0) {
        return;
    }
    v14 = 0;
    do {
        v15 = (uint64_t)local_1878 + (v14 << 3);
        sub_144da4560(*(uint16_u *)(v15 + 60), ((struct s_140696c40_1 *)(local_1850)));
        v16 = *(uint32_u *)(v15 + 56);
        v17 = (void *)sub_144da9610(v16);
        if ((uint8_t)sub_144da4540(*(uint32_u *)local_1850, *(uint16_u *)&local_1850[4]) != 0 || (*(uint8_t *)&local_1850[6] & 1) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 25))(v17, local_1850)   != 0) {
                sub_144e37e50(v16);
                goto continue_b27;
            }
        }
        if (*(uint8_t *)(v15 + 62) == 0) {
            sub_144e37e50(v16);
        }
    continue_b27:
        v18 = *(uint32_u *)&local_1850[12];
        v14 = v14 + 1;
    } while (v14 < v18);
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 3;
        v20 = 0;
        do {
            sub_144ddb0c0(*(uint16_u *)(local_1878 + v20 + 60));
            v20 = v20 + 8;
        } while (v19 != v20);
    }
    return;
}

int8_t class_1465f4e20__vf18(struct class_1465f4e20 *self)
{
    return self->f0x117_8 & 1;
}

int32_t class_1465f4fc0::vf13()
{
    void *v1;

    v1 = ((char *)((void *)this)) + (int64_t)(int32_t)this->f0x1ff8_32 * 72;
    return *(uint32_u *)(((char *)(v1)) + 8064) - *(uint32_u *)(((char *)(v1)) + 8068);
}

void sub_1443a73e0(int32_t a1)
{
    void *v1;
    uint32_t local_c;

    local_c = a1;
    v1 = *(ptr_u *)&g_149ae98b8;
    VCALL(v1, 2)(v1, 5, 0xf6f6f6f6, 0xffffffff, &local_c, 0);
    *(uint32_u *)(*(uint64_u *)&g_149ae9938 + ((int64_t)a1 << 5) + 16) = 2;
    return;
}

void sub_1443a7440(struct s_1443a7440_0 *a1, struct s_1443a7440_1 *a2)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10, v11, v12, v16, v17, v18, v20, v21, v23, v24, v25, v28, v29,
        v30, v34, v35, v36, v41, v42, v44, v45, v49, v50, v51;
    void *v2, *v6, *v13, *v22, *v27, *v31, *v37, *v40, *v46;
    uint64_t v3, v19, v26, v38, v39, v43;
    uint8_t v14, v15, v32, v33, v47, v48;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v2 + v1;
    if (v1 > 2047) {
        v4 = a1->f0x1c_32;
        v5 = v4 >> 9;
        v6 = v2;
        v7 = 0;
        do {
            v8 = *(uint8_t *)v6;
            v9 = (v8 >> 2) + v7;
            if (v9 <= v5) goto continue_1443a7486;
            v10 = ((uint32_t)*(uint8_t *)(((char *)(v6)) + 2) >> 3) + (uint64_t)(((uint32_t)*(uint8_t *)(((char *)(v6)) + 1) << 5) | ((v8 & 3) << 13)) + 32;
            if (v5 != v7) {
                v11 = v7 - v5;
                do {
                    v12 = v10 & 7;
                    v13 = ((char *)(v6)) + (v10 >> 3);
                    v14 = *(uint8_t *)v13;
                    v15 = *(uint8_t *)(((char *)(v13)) + 1);
                    if (!(v12 > 1)) {
                        v16 = 1;
                        v17 = ((uint32_t)v14 << 8) | v15;
                    } else {
                        v16 = 9;
                        v17 = *(uint8_t *)(((char *)(v13)) + 2) | (((uint32_t)v15 << 8) | ((uint32_t)v14 << 16));
                    }
                    v10 = v10 + ((v17 >> ((uint8_t)(v16 - v12) & 0x1f)) & 0x7fff);
                    v11 = v11 + 1;
                } while (v11 != 0);
            }
            v18 = (((uint32_t)(uint64_t)v6 - (uint32_t)(uint64_t)v2) << 3) + v10;
            if (v18 == 0) break;
            a2->f0x20_32 = v18;
            a2->f0x24_32 = (v4 >> 7) & 3;
            break;
        continue_1443a7486:
            v19 = ((uint32_t)*(uint8_t *)(((char *)(v6)) + 3) << 11) + (uint64_t)v6;
            v6 = (void *)(v19 + 2048);
            v7 = v9;
        } while (v19 + 4096 <= v3);
        v20 = a1->f0x20_32;
        v21 = v20 >> 9;
        v22 = v2;
        v23 = 0;
        for (;;) {
            v24 = *(uint8_t *)v22;
            v25 = (v24 >> 2) + v23;
            if (v25 > v21) break;
            v26 = ((uint32_t)*(uint8_t *)(((char *)(v22)) + 3) << 11) + (uint64_t)v22;
            if (v26 + 4096 > v3) {
                v27 = ((char *)((void *)a2)) + 40;
                goto L_b25;
            }
            v22 = (void *)(v26 + 2048);
            v23 = v25;
        }
        v28 = ((uint32_t)*(uint8_t *)(((char *)(v22)) + 2) >> 3) + (uint64_t)(((uint32_t)*(uint8_t *)(((char *)(v22)) + 1) << 5) | ((v24 & 3) << 13)) + 32;
        if (v21 != v23) {
            v29 = v23 - v21;
            do {
                v30 = v28 & 7;
                v31 = ((char *)(v22)) + (v28 >> 3);
                v32 = *(uint8_t *)v31;
                v33 = *(uint8_t *)(((char *)(v31)) + 1);
                if (v30 > 1) {
                    v34 = 9;
                    v35 = *(uint8_t *)(((char *)(v31)) + 2) | (((uint32_t)v33 << 8) | ((uint32_t)v32 << 16));
                } else {
                    v34 = 1;
                    v35 = ((uint32_t)v32 << 8) | v33;
                }
                v28 = v28 + ((v35 >> ((uint8_t)(v34 - v30) & 0x1f)) & 0x7fff);
                v29 = v29 + 1;
            } while (v29 != 0);
        }
        v36 = (((uint32_t)(uint64_t)v22 - (uint32_t)(uint64_t)v2) << 3) + v28;
        if (v36 != 0) {
            a2->f0x28_32 = v36;
            a2->f0x2c_32 = (v20 >> 7) & 3;
            return;
        }
        v27 = ((char *)((void *)a2)) + 40;
    } else {
        v27 = ((char *)((void *)a2)) + 40;
    }
L_b25:
    if (*(uint32_u *)v27 != 0) {
        return;
    }
    v37 = v2;
    for (;;) {
        v38 = (uint32_t)*(uint8_t *)(((char *)(v37)) + 3) << 11;
        v39 = v38 + (uint64_t)v37;
        if (v39 + 4096 <= v3) {
            v37 = (void *)(v39 + 2048);
        } else {
            break;
        }
    }
    v40 = ((char *)(v37)) + (*(uint8_t *)v37 < 4 ? 0xfffffffffffff800 - v38 : 0);
    v41 = *(uint8_t *)v40;
    v42 = v41 >> 2;
    v43 = ((uint32_t)*(uint8_t *)(((char *)(v40)) + 2) >> 3) + (uint64_t)(((uint32_t)*(uint8_t *)(((char *)(v40)) + 1) << 5) | ((v41 & 3) << 13)) + 32;
    for (;;) {
        v44 = v42 - 1;
        if (v42 == 1) break;
        v45 = (uint32_t)v43 & 7;
        v46 = ((char *)(v40)) + ((uint32_t)v43 >> 3);
        v47 = *(uint8_t *)v46;
        v48 = *(uint8_t *)(((char *)(v46)) + 1);
        if (v45 > 1) {
            v49 = *(uint8_t *)(((char *)(v46)) + 2);
            v50 = ((uint32_t)v48 << 8) | ((uint32_t)v47 << 16);
            v51 = 9;
        } else {
            v49 = (uint32_t)v47 << 8;
            v50 = v48;
            v51 = 1;
        }
        v42 = v44;
        v43 = (uint32_t)v43 + (((v49 | v50) >> ((uint8_t)(v51 - v45) & 0x1f)) & 0x7fff);
    }
    *(uint32_u *)v27 = v43 + ((uint64_t)((uint32_t)(uint64_t)v40 - (uint32_t)(uint64_t)v2) << 3);
    return;
}

int32_t sub_1443a7700(struct s_1443a7700_0 *a1)
{
    VCALL(a1, 17)(a1);
    a1->f0xd0_32 = 2;
    *(uint128_u *)(((char *)((void *)a1)) + 232) = 0;
    a1->f0xf9_8 = 1;
    a1->f0x3c_32 = 0;
    a1->f0x9c_32 = 0;
    return 1;
}

uint64_t sub_1443a7750(void *a1)
{
    return sub_144ee9b80(((struct s_14016be00_32 *)(VCALL(a1, 19)(a1))));
}

void sub_1443a7770(struct s_1443a7770_0 *a1, struct s_1443a7770_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v9, v11, v12, v13, v16, v19, v20, v30, v37, v38, v40, v42, v46, v51, v64, v74,
        v80, v88, v95, v97, v98, v107, v110, v116, v124, v127, v134, v144, v151, v154, v165, v174, v182,
        v190, v199, v206, v221, v222, v223, v232, v233, v236, v239, v241, v245, v249, v252, v257, v258,
        v260, v262;
    struct s_1443a7770_1 *v2, *v41, *v73, *v209, *v210, *v214, *v225, *v234, *v243;
    int64_t v4, v6, v17, v18, v45, v47, v48, v49, v50, v52, v65;
    void *v7, *v8, *v10, *v21, *v23, *v28, *v29, *v31, *v35, *v36, *v39, *v53, *v55, *v60, *v61, *v62,
        *v63, *v66, *v70, *v71, *v72, *v87, *v99, *v100, *v106, *v115, *v118, *v128, *v129, *v136, *v138,
        *v143, *v153, *v155, *v156, *v158, *v159, *v164, *v167, *v173, *v176, *v184, *v192, *v198, *v208,
        *v235, *v238, *v244, *v247, *v248, *v251, *v254;
    uint32_t v14, v15, v22, v24, v26, v27, v32, v34, v43, v44, v54, v56, v58, v59, v67, v69, v75, v76,
        v78, v79, v82, v83, v85, v86, v90, v91, v93, v94, v101, v102, v104, v105, v109, v111, v113, v114,
        v119, v120, v122, v123, v126, v130, v132, v133, v137, v139, v141, v142, v146, v147, v149, v150,
        v157, v160, v162, v163, v168, v169, v171, v172, v177, v178, v180, v181, v185, v186, v188, v189,
        v193, v194, v196, v197, v201, v202, v204, v205, v212, v215, v216, v219, v220, v226, v227, v230,
        v231, v259, v261, v263, v265, v268, v270;
    bool v25, v33, v57, v68, v77, v84, v92, v103, v112, v121, v131, v140, v148, v161, v170, v179, v187,
        v195, v203, v217, v218, v228, v229, v264, v269;
    v256_t v81, v89, v96, v108, v117, v125, v135, v145, v152, v166, v175, v183, v191, v200, v207, v224,
        v237, v240, v242, v246, v250, v253;
    struct s_1443a7770_0 *v211, *v213, *v255, *v256, *v266, *v267;
    uint8_t local_98[32];
    uint64_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1320) {
        v2 = a2;
        do {
            v3 = (v1 >> 3) * 0xcccccccccccccccd;
            v4 = v3 >> 1;
            if ((int64_t)a3 < 1) {
                v5 = v3 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 40;
                v8 = ((char *)((void *)a1)) + v6 * 40;
                for (;;) {
                    v9 = v4 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 40;
                    v11 = *(uint64_u *)(((char *)(v10)) + 8);
                    v12 = *(uint64_u *)(((char *)(v10)) + 20);
                    v13 = *(uint64_u *)v10;
                    v14 = *(uint32_u *)(((char *)(v10)) + 16);
                    v15 = *(uint32_u *)(((char *)(v10)) + 28);
                    v16 = *(uint64_u *)(((char *)(v10)) + 32);
                    if (v4 > v6) {
                        v17 = v9;
                    } else {
                        v18 = v9;
                        do {
                            v19 = v18 << 1;
                            v17 = v19 + 1;
                            v20 = v19 + 2;
                            v21 = ((char *)((void *)a1)) + v17 * 40;
                            v22 = *(uint32_u *)(((char *)(v21)) + 16);
                            v23 = ((char *)((void *)a1)) + v20 * 40;
                            v24 = *(uint32_u *)(((char *)(v23)) + 16);
                            if (v24 != v22) {
                                v25 = v24 < v22;
                            } else {
                                v26 = *(uint32_u *)(((char *)(v21)) + 28);
                                v27 = *(uint32_u *)(((char *)(v23)) + 28);
                                if (__builtin_expect(!!(v27 != v26), 1)) {
                                    v25 = v27 < v26;
                                } else {
                                    v25 = *(uint64_u *)v23 < *(uint64_u *)v21;
                                }
                            }
                            if (!v25) {
                                v17 = v20;
                            }
                            v28 = ((char *)((void *)a1)) + v17 * 40;
                            v29 = ((char *)((void *)a1)) + v18 * 40;
                            *(uint64_u *)(((char *)(v29)) + 32) = *(uint64_u *)(((char *)(v28)) + 32);
                            *(v256_u *)v29 = *(v256_u *)v28;
                            v18 = v17;
                        } while (v18 < v6);
                    }
                    if (((uint8_t)v3 & 1) == 0 && v17 == v6) {
                        *(uint64_u *)(((char *)(v8)) + 32) = *(uint64_u *)(((char *)(v7)) + 32);
                        *(v256_u *)v8 = *(v256_u *)v7;
                        v17 = v5;
                    }
                    while (v17 >= v4) {
                        v30 = (v17 - 1) >> 1;
                        v31 = ((char *)((void *)a1)) + v30 * 40;
                        v32 = *(uint32_u *)(((char *)(v31)) + 16);
                        if (v32 != v14) {
                            v33 = v32 < v14;
                        } else {
                            v34 = *(uint32_u *)(((char *)(v31)) + 28);
                            if (v34 != v15) {
                                v33 = v34 < v15;
                            } else {
                                v33 = *(uint64_u *)v31 < v13;
                            }
                        }
                        if (!v33) break;
                        v35 = ((char *)((void *)a1)) + v17 * 40;
                        *(uint64_u *)(((char *)(v35)) + 32) = *(uint64_u *)(((char *)(v31)) + 32);
                        *(v256_u *)v35 = *(v256_u *)v31;
                        v17 = v30;
                    }
                    v36 = ((char *)((void *)a1)) + v17 * 40;
                    *(uint64_u *)v36 = v13;
                    *(uint64_u *)(((char *)(v36)) + 8) = v11;
                    *(uint32_u *)(((char *)(v36)) + 16) = v14;
                    *(uint64_u *)(((char *)(v36)) + 20) = v12;
                    *(uint32_u *)(((char *)(v36)) + 28) = v15;
                    *(uint64_u *)(((char *)(v36)) + 32) = v16;
                    if (v4 > 1) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41) {
                    return;
                }
                for (;;) {
                    v37 = *(uint64_u *)(((char *)((void *)a2)) - 20);
                    v38 = *(uint64_u *)(((char *)((void *)a2)) - 32);
                    v39 = ((char *)((void *)a2)) - 8;
                    v40 = *(uint64_u *)v39;
                    v41 = ((struct s_1443a7770_1 *)(((char *)((void *)a2)) - 40));
                    v42 = v41->f0x0_64;
                    v43 = *(uint32_u *)(((char *)((void *)a2)) - 24);
                    v44 = *(uint32_u *)(((char *)((void *)a2)) - 12);
                    *(v256_u *)v41 = *(v256_u *)a1;
                    *(uint64_u *)v39 = a1->f0x20_64;
                    v45 = (uint64_t)v41 - (uint64_t)a1;
                    v46 = (v45 >> 3) * -3689348814741910323;
                    v47 = v46 - 1;
                    v48 = v47 >> 1;
                    if (v48 < 1) {
                        v49 = 0;
                    } else {
                        v50 = 0;
                        do {
                            v51 = v50 << 1;
                            v49 = v51 + 1;
                            v52 = v51 + 2;
                            v53 = ((char *)((void *)a1)) + v49 * 40;
                            v54 = *(uint32_u *)(((char *)(v53)) + 16);
                            v55 = ((char *)((void *)a1)) + v52 * 40;
                            v56 = *(uint32_u *)(((char *)(v55)) + 16);
                            if (v56 != v54) {
                                v57 = v56 < v54;
                            } else {
                                v58 = *(uint32_u *)(((char *)(v53)) + 28);
                                v59 = *(uint32_u *)(((char *)(v55)) + 28);
                                if (v59 != v58) {
                                    v57 = v59 < v58;
                                } else {
                                    v57 = *(uint64_u *)v55 < *(uint64_u *)v53;
                                }
                            }
                            if (!v57) {
                                v49 = v52;
                            }
                            v60 = ((char *)((void *)a1)) + v49 * 40;
                            v61 = ((char *)((void *)a1)) + v50 * 40;
                            *(uint64_u *)(((char *)(v61)) + 32) = *(uint64_u *)(((char *)(v60)) + 32);
                            *(v256_u *)v61 = *(v256_u *)v60;
                            v50 = v49;
                        } while (v50 < v48);
                    }
                    if (((uint8_t)v46 & 1) == 0) {
                        if (v49 == v48) {
                            v62 = ((char *)((void *)a1)) + v47 * 40;
                            v63 = ((char *)((void *)a1)) + v48 * 40;
                            *(uint64_u *)(((char *)(v63)) + 32) = *(uint64_u *)(((char *)(v62)) + 32);
                            *(v256_u *)v63 = *(v256_u *)v62;
                            v49 = v47;
                        }
                    }
                    if (v49 < 1) goto continue_b182;
                    do {
                        v64 = v49 - 1;
                        v65 = v64 >> 1;
                        v66 = ((char *)((void *)a1)) + v65 * 40;
                        v67 = *(uint32_u *)(((char *)(v66)) + 16);
                        if (v67 != v43) {
                            v68 = v67 < v43;
                        } else {
                            v69 = *(uint32_u *)(((char *)(v66)) + 28);
                            if (v69 != v44) {
                                v68 = v69 < v44;
                            } else {
                                v68 = *(uint64_u *)v66 < v42;
                            }
                        }
                        if (!v68) goto continue_b182;
                        v70 = ((char *)((void *)a1)) + v49 * 40;
                        *(uint64_u *)(((char *)(v70)) + 32) = *(uint64_u *)(((char *)(v66)) + 32);
                        *(v256_u *)v70 = *(v256_u *)v66;
                        v49 = v65;
                    } while (v64 > 1);
                    v49 = 0;
                continue_b182:
                    v71 = ((char *)((void *)a1)) + v49 * 40;
                    *(uint64_u *)v71 = v42;
                    *(uint64_u *)(((char *)(v71)) + 8) = v38;
                    *(uint32_u *)(((char *)(v71)) + 16) = v43;
                    *(uint64_u *)(((char *)(v71)) + 20) = v37;
                    *(uint32_u *)(((char *)(v71)) + 28) = v44;
                    *(uint64_u *)(((char *)(v71)) + 32) = v40;
                    if (v45 <= 40) {
                        return;
                    }
                    a2 = v41;
                }
            }
            v72 = ((char *)((void *)a2)) - 40;
            v73 = ((struct s_1443a7770_1 *)(((char *)((void *)a1)) + v4 * 40));
            v74 = (uint64_t)v72 - (uint64_t)a1;
            if ((int64_t)v74 < 1601) {
                v75 = v73->f0x10_32;
                v76 = a1->f0x10_32;
                if (v75 != v76) {
                    v77 = v75 < v76;
                } else {
                    v78 = a1->f0x1c_32;
                    v79 = v73->f0x1c_32;
                    if (v79 != v78) {
                        v77 = v79 < v78;
                    } else {
                        v77 = v73->f0x0_64 < a1->f0x0_64;
                    }
                }
                if (v77) {
                    v80 = v73->f0x20_64;
                    local_78 = v80;
                    v81 = *(v256_u *)v73;
                    *(v256_u *)local_98 = v81;
                    v73->f0x20_64 = a1->f0x20_64;
                    *(v256_u *)v73 = *(v256_u *)a1;
                    a1->f0x20_64 = v80;
                    *(v256_u *)a1 = v81;
                    v82 = v73->f0x10_32;
                } else {
                    v82 = v75;
                }
                v83 = *(uint32_u *)(((char *)((void *)a2)) - 24);
                if (v83 != v82) {
                    v84 = v83 < v82;
                } else {
                    v85 = v73->f0x1c_32;
                    v86 = *(uint32_u *)(((char *)((void *)a2)) - 12);
                    if (v86 != v85) {
                        v84 = v86 < v85;
                    } else {
                        v84 = *(uint64_u *)v72 < v73->f0x0_64;
                    }
                }
                if (v84) {
                    v87 = ((char *)((void *)a2)) - 8;
                    v88 = *(uint64_u *)v87;
                    local_78 = v88;
                    v89 = *(v256_u *)v72;
                    *(v256_u *)local_98 = v89;
                    *(uint64_u *)v87 = v73->f0x20_64;
                    *(v256_u *)v72 = *(v256_u *)v73;
                    v73->f0x20_64 = v88;
                    *(v256_u *)v73 = v89;
                    v90 = a1->f0x10_32;
                    v91 = v73->f0x10_32;
                    if (v91 != v90) {
                        v92 = v91 < v90;
                    } else {
                        v93 = a1->f0x1c_32;
                        v94 = v73->f0x1c_32;
                        if (__builtin_expect(!!(v94 != v93), 1)) {
                            v92 = v94 < v93;
                        } else {
                            v92 = v73->f0x0_64 < a1->f0x0_64;
                        }
                    }
                    if (v92) {
                        v95 = v73->f0x20_64;
                        local_78 = v95;
                        v96 = *(v256_u *)v73;
                        *(v256_u *)local_98 = v96;
                        v73->f0x20_64 = a1->f0x20_64;
                        *(v256_u *)v73 = *(v256_u *)a1;
                        a1->f0x20_64 = v95;
                        *(v256_u *)a1 = v96;
                    }
                }
            } else {
                v97 = ((v74 >> 3) * 0xcccccccccccccccd + 1) >> 3;
                v98 = v97 * 40;
                v99 = ((char *)((void *)a1)) + v98;
                v100 = ((char *)(v99)) + 16;
                v101 = *(uint32_u *)v100;
                v102 = a1->f0x10_32;
                if (v101 != v102) {
                    v103 = v101 < v102;
                } else {
                    v104 = a1->f0x1c_32;
                    v105 = *(uint32_u *)(((char *)(v99)) + 28);
                    if (v105 != v104) {
                        v103 = v105 < v104;
                    } else {
                        v103 = *(uint64_u *)v99 < a1->f0x0_64;
                    }
                }
                if (v103) {
                    v106 = ((char *)(v99)) + 32;
                    v107 = *(uint64_u *)v106;
                    local_78 = v107;
                    v108 = *(v256_u *)v99;
                    *(v256_u *)local_98 = v108;
                    *(uint64_u *)v106 = a1->f0x20_64;
                    *(v256_u *)v99 = *(v256_u *)a1;
                    a1->f0x20_64 = v107;
                    *(v256_u *)a1 = v108;
                    v109 = *(uint32_u *)v100;
                } else {
                    v109 = v101;
                }
                v110 = v97 * 80 + (uint64_t)a1;
                v111 = *(uint32_u *)(v110 + 16);
                if (v111 != v109) {
                    v112 = v111 < v109;
                } else {
                    v113 = *(uint32_u *)(((char *)(v99)) + 28);
                    v114 = *(uint32_u *)(v110 + 28);
                    if (v114 != v113) {
                        v112 = v114 < v113;
                    } else {
                        v112 = *(uint64_u *)v110 < *(uint64_u *)v99;
                    }
                }
                if (v112) {
                    v115 = (void *)(v110 + 32);
                    v116 = *(uint64_u *)v115;
                    local_78 = v116;
                    v117 = *(v256_u *)v110;
                    *(v256_u *)local_98 = v117;
                    v118 = ((char *)(v99)) + 32;
                    *(uint64_u *)v115 = *(uint64_u *)v118;
                    *(v256_u *)v110 = *(v256_u *)v99;
                    *(uint64_u *)v118 = v116;
                    *(v256_u *)v99 = v117;
                    v119 = a1->f0x10_32;
                    v120 = *(uint32_u *)v100;
                    if (v120 != v119) {
                        v121 = v120 < v119;
                    } else {
                        v122 = a1->f0x1c_32;
                        v123 = *(uint32_u *)(((char *)(v99)) + 28);
                        if (v123 != v122) {
                            v121 = v123 < v122;
                        } else {
                            v121 = *(uint64_u *)v99 < a1->f0x0_64;
                        }
                    }
                    if (v121) {
                        v124 = *(uint64_u *)v118;
                        local_78 = v124;
                        v125 = *(v256_u *)v99;
                        *(v256_u *)local_98 = v125;
                        *(uint64_u *)v118 = a1->f0x20_64;
                        *(v256_u *)v99 = *(v256_u *)a1;
                        a1->f0x20_64 = v124;
                        *(v256_u *)a1 = v125;
                    }
                }
                v126 = v73->f0x10_32;
                v127 = ((-v97 << 2) - v97) << 3;
                v128 = ((char *)((void *)v73)) + v127;
                v129 = ((char *)(v128)) + 16;
                v130 = *(uint32_u *)v129;
                if (v126 != v130) {
                    v131 = v126 < v130;
                } else {
                    v132 = *(uint32_u *)(((char *)(v128)) + 28);
                    v133 = v73->f0x1c_32;
                    if (v133 != v132) {
                        v131 = v133 < v132;
                    } else {
                        v131 = v73->f0x0_64 < *(uint64_u *)v128;
                    }
                }
                if (v131) {
                    v134 = v73->f0x20_64;
                    local_78 = v134;
                    v135 = *(v256_u *)v73;
                    *(v256_u *)local_98 = v135;
                    v136 = ((char *)(v128)) + 32;
                    v73->f0x20_64 = *(uint64_u *)v136;
                    *(v256_u *)v73 = *(v256_u *)v128;
                    *(uint64_u *)v136 = v134;
                    *(v256_u *)v128 = v135;
                    v137 = v73->f0x10_32;
                } else {
                    v137 = v126;
                }
                v138 = ((char *)((void *)v73)) + v98;
                v139 = *(uint32_u *)(((char *)(v138)) + 16);
                if (v139 != v137) {
                    v140 = v139 < v137;
                } else {
                    v141 = v73->f0x1c_32;
                    v142 = *(uint32_u *)(((char *)(v138)) + 28);
                    if (v142 != v141) {
                        v140 = v142 < v141;
                    } else {
                        v140 = *(uint64_u *)v138 < v73->f0x0_64;
                    }
                }
                if (v140) {
                    v143 = ((char *)(v138)) + 32;
                    v144 = *(uint64_u *)v143;
                    local_78 = v144;
                    v145 = *(v256_u *)v138;
                    *(v256_u *)local_98 = v145;
                    *(uint64_u *)v143 = v73->f0x20_64;
                    *(v256_u *)v138 = *(v256_u *)v73;
                    v73->f0x20_64 = v144;
                    *(v256_u *)v73 = v145;
                    v146 = *(uint32_u *)v129;
                    v147 = v73->f0x10_32;
                    if (v147 != v146) {
                        v148 = v147 < v146;
                    } else {
                        v149 = *(uint32_u *)(((char *)(v128)) + 28);
                        v150 = v73->f0x1c_32;
                        if (__builtin_expect(!!(v150 != v149), 1)) {
                            v148 = v150 < v149;
                        } else {
                            v148 = v73->f0x0_64 < *(uint64_u *)v128;
                        }
                    }
                    if (v148) {
                        v151 = v73->f0x20_64;
                        local_78 = v151;
                        v152 = *(v256_u *)v73;
                        *(v256_u *)local_98 = v152;
                        v153 = ((char *)(v128)) + 32;
                        v73->f0x20_64 = *(uint64_u *)v153;
                        *(v256_u *)v73 = *(v256_u *)v128;
                        *(uint64_u *)v153 = v151;
                        *(v256_u *)v128 = v152;
                    }
                }
                v154 = v97 << 1;
                v155 = ((char *)(v72)) + v127;
                v156 = ((char *)(v155)) + 16;
                v157 = *(uint32_u *)v156;
                v158 = ((char *)(v72)) + (((-v154 << 2) - v154) << 3);
                v159 = ((char *)(v158)) + 16;
                v160 = *(uint32_u *)v159;
                if (v157 != v160) {
                    v161 = v157 < v160;
                } else {
                    v162 = *(uint32_u *)(((char *)(v158)) + 28);
                    v163 = *(uint32_u *)(((char *)(v155)) + 28);
                    if (v163 != v162) {
                        v161 = v163 < v162;
                    } else {
                        v161 = *(uint64_u *)v155 < *(uint64_u *)v158;
                    }
                }
                if (v161) {
                    v164 = ((char *)(v155)) + 32;
                    v165 = *(uint64_u *)v164;
                    local_78 = v165;
                    v166 = *(v256_u *)v155;
                    *(v256_u *)local_98 = v166;
                    v167 = ((char *)(v158)) + 32;
                    *(uint64_u *)v164 = *(uint64_u *)v167;
                    *(v256_u *)v155 = *(v256_u *)v158;
                    *(uint64_u *)v167 = v165;
                    *(v256_u *)v158 = v166;
                    v168 = *(uint32_u *)v156;
                } else {
                    v168 = v157;
                }
                v169 = *(uint32_u *)(((char *)((void *)a2)) - 24);
                if (v169 != v168) {
                    v170 = v169 < v168;
                } else {
                    v171 = *(uint32_u *)(((char *)(v155)) + 28);
                    v172 = *(uint32_u *)(((char *)((void *)a2)) - 12);
                    if (v172 != v171) {
                        v170 = v172 < v171;
                    } else {
                        v170 = *(uint64_u *)v72 < *(uint64_u *)v155;
                    }
                }
                if (v170) {
                    v173 = ((char *)((void *)a2)) - 8;
                    v174 = *(uint64_u *)v173;
                    local_78 = v174;
                    v175 = *(v256_u *)v72;
                    *(v256_u *)local_98 = v175;
                    v176 = ((char *)(v155)) + 32;
                    *(uint64_u *)v173 = *(uint64_u *)v176;
                    *(v256_u *)v72 = *(v256_u *)v155;
                    *(uint64_u *)v176 = v174;
                    *(v256_u *)v155 = v175;
                    v177 = *(uint32_u *)v159;
                    v178 = *(uint32_u *)v156;
                    if (v178 != v177) {
                        v179 = v178 < v177;
                    } else {
                        v180 = *(uint32_u *)(((char *)(v158)) + 28);
                        v181 = *(uint32_u *)(((char *)(v155)) + 28);
                        if (__builtin_expect(!!(v181 != v180), 1)) {
                            v179 = v181 < v180;
                        } else {
                            v179 = *(uint64_u *)v155 < *(uint64_u *)v158;
                        }
                    }
                    if (v179) {
                        v182 = *(uint64_u *)v176;
                        local_78 = v182;
                        v183 = *(v256_u *)v155;
                        *(v256_u *)local_98 = v183;
                        v184 = ((char *)(v158)) + 32;
                        *(uint64_u *)v176 = *(uint64_u *)v184;
                        *(v256_u *)v155 = *(v256_u *)v158;
                        *(uint64_u *)v184 = v182;
                        *(v256_u *)v158 = v183;
                    }
                }
                v185 = v73->f0x10_32;
                v186 = *(uint32_u *)v100;
                if (v185 != v186) {
                    v187 = v185 < v186;
                } else {
                    v188 = *(uint32_u *)(((char *)(v99)) + 28);
                    v189 = v73->f0x1c_32;
                    if (v189 != v188) {
                        v187 = v189 < v188;
                    } else {
                        v187 = v73->f0x0_64 < *(uint64_u *)v99;
                    }
                }
                if (v187) {
                    v190 = v73->f0x20_64;
                    local_78 = v190;
                    v191 = *(v256_u *)v73;
                    *(v256_u *)local_98 = v191;
                    v192 = ((char *)(v99)) + 32;
                    v73->f0x20_64 = *(uint64_u *)v192;
                    *(v256_u *)v73 = *(v256_u *)v99;
                    *(uint64_u *)v192 = v190;
                    *(v256_u *)v99 = v191;
                    v193 = v73->f0x10_32;
                } else {
                    v193 = v185;
                }
                v194 = *(uint32_u *)v156;
                if (v194 != v193) {
                    v195 = v194 < v193;
                } else {
                    v196 = v73->f0x1c_32;
                    v197 = *(uint32_u *)(((char *)(v155)) + 28);
                    if (v197 != v196) {
                        v195 = v197 < v196;
                    } else {
                        v195 = *(uint64_u *)v155 < v73->f0x0_64;
                    }
                }
                if (v195) {
                    v198 = ((char *)(v155)) + 32;
                    v199 = *(uint64_u *)v198;
                    local_78 = v199;
                    v200 = *(v256_u *)v155;
                    *(v256_u *)local_98 = v200;
                    *(uint64_u *)v198 = v73->f0x20_64;
                    *(v256_u *)v155 = *(v256_u *)v73;
                    v73->f0x20_64 = v199;
                    *(v256_u *)v73 = v200;
                    v201 = *(uint32_u *)v100;
                    v202 = v73->f0x10_32;
                    if (v202 != v201) {
                        v203 = v202 < v201;
                    } else {
                        v204 = *(uint32_u *)(((char *)(v99)) + 28);
                        v205 = v73->f0x1c_32;
                        if (__builtin_expect(!!(v205 != v204), 1)) {
                            v203 = v205 < v204;
                        } else {
                            v203 = v73->f0x0_64 < *(uint64_u *)v99;
                        }
                    }
                    if (v203) {
                        v206 = v73->f0x20_64;
                        local_78 = v206;
                        v207 = *(v256_u *)v73;
                        *(v256_u *)local_98 = v207;
                        v208 = ((char *)(v99)) + 32;
                        v73->f0x20_64 = *(uint64_u *)v208;
                        *(v256_u *)v73 = *(v256_u *)v99;
                        *(uint64_u *)v208 = v206;
                        *(v256_u *)v99 = v207;
                    }
                }
            }
            v209 = v73;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)v209)) - 24) != v209->f0x10_32 || *(uint32_u *)(((char *)((void *)v209)) - 12) != v209->f0x1c_32) break;
                v210 = ((struct s_1443a7770_1 *)(((char *)((void *)v209)) - 40));
                if (v209->f0x0_64 != v210->f0x0_64) break;
                if ((uint64_t)v210 <= (uint64_t)a1) {
                    v209 = v210;
                    break;
                }
                v209 = v210;
            }
            v211 = ((struct s_1443a7770_0 *)(((char *)((void *)v73)) + 40));
            if ((uint64_t)v211 < (uint64_t)a2) {
                v212 = v209->f0x10_32;
                while (v211->f0x10_32 == v212 && v211->f0x1c_32 == v209->f0x1c_32 && v209->f0x0_64 == v211->f0x0_64) {
                    if ((uint64_t)&v211->f0x28_64 >= (uint64_t)a2) {
                        v211 = ((struct s_1443a7770_0 *)(((char *)((void *)v211)) + 40));
                        break;
                    }
                    v211 = ((struct s_1443a7770_0 *)(((char *)((void *)v211)) + 40));
                }
            }
            v213 = v211;
            v214 = v209;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v211 < (uint64_t)a2), 0)) {
                    v215 = v209->f0x10_32;
                    v216 = v211->f0x10_32;
                    if (v215 != v216) {
                        v217 = v215 < v216;
                        v218 = v215 == v216;
                    } else {
                        v219 = v209->f0x1c_32;
                        v220 = v211->f0x1c_32;
                        if (v219 != v220) {
                            v217 = v219 < v220;
                            v218 = v219 == v220;
                        } else {
                            v221 = v209->f0x0_64;
                            v222 = v211->f0x0_64;
                            v217 = v221 < v222;
                            v218 = v221 == v222;
                        }
                    }
                    if (!v217) {
                        if (!(v217 | v218)) goto L_b96;
                        if (__builtin_expect(!!(v211 != v213), 0)) {
                            v223 = v213->f0x20_64;
                            local_78 = v223;
                            v224 = *(v256_u *)v213;
                            *(v256_u *)local_98 = v224;
                            v213->f0x20_64 = v211->f0x20_64;
                            *(v256_u *)v213 = *(v256_u *)v211;
                            v211->f0x20_64 = v223;
                            *(v256_u *)v211 = v224;
                        }
                        v213 = ((struct s_1443a7770_0 *)(((char *)((void *)v213)) + 40));
                    }
                    v211 = ((struct s_1443a7770_0 *)(((char *)((void *)v211)) + 40));
                    continue;
                }
            L_b96:
                if ((uint64_t)v214 <= (uint64_t)a1) {
                    v225 = v214;
                } else {
                    do {
                        v226 = v209->f0x10_32;
                        v225 = ((struct s_1443a7770_1 *)(((char *)((void *)v214)) - 40));
                        v227 = *(uint32_u *)(((char *)((void *)v214)) - 24);
                        if (v227 != v226) {
                            v228 = v227 < v226;
                            v229 = v227 == v226;
                        } else {
                            v230 = *(uint32_u *)(((char *)((void *)v214)) - 12);
                            v231 = v209->f0x1c_32;
                            if (v230 != v231) {
                                v228 = v230 < v231;
                                v229 = v230 == v231;
                            } else {
                                v232 = v225->f0x0_64;
                                v233 = v209->f0x0_64;
                                v228 = v232 < v233;
                                v229 = v232 == v233;
                            }
                        }
                        if (!v228) {
                            if (!(v228 | v229)) {
                                v225 = v214;
                                goto L_b109;
                            }
                            v234 = ((struct s_1443a7770_1 *)(((char *)((void *)v209)) - 40));
                            if (v214 == v209) {
                                v209 = v234;
                            } else {
                                v235 = ((char *)((void *)v209)) - 8;
                                v236 = *(uint64_u *)v235;
                                local_78 = v236;
                                v237 = *(v256_u *)v234;
                                *(v256_u *)local_98 = v237;
                                v238 = ((char *)((void *)v214)) - 8;
                                *(uint64_u *)v235 = *(uint64_u *)v238;
                                *(v256_u *)v234 = *(v256_u *)v225;
                                *(uint64_u *)v238 = v236;
                                *(v256_u *)v225 = v237;
                                v209 = v234;
                            }
                        }
                        v214 = v225;
                    } while ((uint64_t)v214 > (uint64_t)a1);
                }
            L_b109:
                if ((void *)v211 == a2 && (void *)v225 == a1) break;
                if ((void *)v225 == a1) {
                    if (v213 != v211) {
                        v239 = v209->f0x20_64;
                        v240 = *(v256_u *)v209;
                        v209->f0x20_64 = v213->f0x20_64;
                        *(v256_u *)v209 = *(v256_u *)v213;
                        v213->f0x20_64 = v239;
                        *(v256_u *)v213 = v240;
                    }
                    v241 = v209->f0x20_64;
                    local_78 = v241;
                    v242 = *(v256_u *)v209;
                    *(v256_u *)local_98 = v242;
                    v209->f0x20_64 = v211->f0x20_64;
                    *(v256_u *)v209 = *(v256_u *)v211;
                    v211->f0x20_64 = v241;
                    *(v256_u *)v211 = v242;
                    v211 = ((struct s_1443a7770_0 *)(((char *)((void *)v211)) + 40));
                    v209 = ((struct s_1443a7770_1 *)(((char *)((void *)v209)) + 40));
                    v213 = ((struct s_1443a7770_0 *)(((char *)((void *)v213)) + 40));
                    v214 = v225;
                } else {
                    v214 = ((struct s_1443a7770_1 *)(((char *)((void *)v225)) - 40));
                    if ((void *)v211 == a2) {
                        v243 = ((struct s_1443a7770_1 *)(((char *)((void *)v209)) - 40));
                        if (v225 != v209) {
                            v244 = ((char *)((void *)v225)) - 8;
                            v245 = *(uint64_u *)v244;
                            v246 = *(v256_u *)v214;
                            v247 = ((char *)((void *)v209)) - 8;
                            *(uint64_u *)v244 = *(uint64_u *)v247;
                            *(v256_u *)v214 = *(v256_u *)v243;
                            *(uint64_u *)v247 = v245;
                            *(v256_u *)v243 = v246;
                        }
                        v248 = ((char *)((void *)v209)) - 8;
                        v249 = *(uint64_u *)v248;
                        local_78 = v249;
                        v250 = *(v256_u *)v243;
                        *(v256_u *)local_98 = v250;
                        v251 = ((char *)((void *)v213)) - 8;
                        *(uint64_u *)v248 = *(uint64_u *)v251;
                        v213 = ((struct s_1443a7770_0 *)(((char *)((void *)v213)) - 40));
                        *(v256_u *)v243 = *(v256_u *)v213;
                        *(uint64_u *)v251 = v249;
                        *(v256_u *)v213 = v250;
                        v209 = v243;
                    } else {
                        v252 = v211->f0x20_64;
                        local_78 = v252;
                        v253 = *(v256_u *)v211;
                        *(v256_u *)local_98 = v253;
                        v254 = ((char *)((void *)v225)) - 8;
                        v211->f0x20_64 = *(uint64_u *)v254;
                        *(v256_u *)v211 = *(v256_u *)v214;
                        *(uint64_u *)v254 = v252;
                        *(v256_u *)v214 = v253;
                        v211 = ((struct s_1443a7770_0 *)(((char *)((void *)v211)) + 40));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v209 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v213)), 1)) {
                sub_1443a7770(v213, a2, a3);
                v2 = v209;
                a2 = v209;
                v213 = a1;
            } else {
                sub_1443a7770(a1, v209, a3);
                v2 = a2;
                a1 = v213;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1319);
        a1 = v213;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x28_64 == a2) {
        return;
    }
    v255 = a1;
    v256 = ((struct s_1443a7770_0 *)(((char *)((void *)a1)) + 40));
    for (;;) {
        v257 = v255->f0x28_64;
        v258 = v255->f0x30_64;
        v259 = v255->f0x38_32;
        v260 = v255->f0x3c_64;
        v261 = v255->f0x44_32;
        v262 = v255->f0x48_64;
        v263 = a1->f0x10_32;
        if (v259 != v263) {
            v264 = v259 < v263;
        } else {
            v265 = a1->f0x1c_32;
            if (v261 != v265) {
                v264 = v261 < v265;
            } else {
                if (v257 >= a1->f0x0_64) {
                    v266 = v256;
                    goto L_b133;
                }
                v264 = 1;
            }
        }
        if (v264) {
            sub_140301860(a1, v256, ((char *)((void *)v255)) + 80);
            a1->f0x0_64 = v257;
            a1->f0x8_64 = v258;
            a1->f0x10_32 = v259;
            a1->f0x14_64 = v260;
            v266 = a1;
            goto continue_b138;
        }
        v266 = v256;
        for (;;) {
        L_b133:
            v267 = ((struct s_1443a7770_0 *)(((char *)((void *)v266)) - 40));
            v268 = *(uint32_u *)(((char *)((void *)v266)) - 24);
            if (v259 != v268) {
                v269 = v259 < v268;
            } else {
                v270 = *(uint32_u *)(((char *)((void *)v266)) - 12);
                if (v261 != v270) {
                    v269 = v261 < v270;
                } else {
                    v269 = v257 < v267->f0x0_64;
                }
            }
            if (!v269) break;
            v266->f0x20_64 = *(uint64_u *)(((char *)((void *)v266)) - 8);
            *(v256_u *)v266 = *(v256_u *)v267;
            v266 = v267;
        }
        v266->f0x0_64 = v257;
        v266->f0x8_64 = v258;
        v266->f0x10_32 = v259;
        v266->f0x14_64 = v260;
    continue_b138:
        v266->f0x1c_32 = v261;
        v266->f0x20_64 = v262;
        if ((void *)&v256->f0x28_64 != a2) {
            v255 = v256;
            v256 = ((struct s_1443a7770_0 *)(((char *)((void *)v256)) + 40));
        } else {
            break;
        }
    }
    return;
}

void sub_1443a8440(void *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint128_t v4, v5, v6;

    v1 = 0xfffffffffffffffc;
    do {
        v2 = v1 << 2;
        v3 = ((char *)(a1)) + v2;
        v4 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v3)) + 1040));
        v5 = *(uint128_t *)(((char *)(v3)) + 6160);
        v6 = v_fadd32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v3)) + 0x3c10), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v3)) + 0x3410), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v3)) + 0x2c10), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v3)) + 9232), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v5, v_fmuladd32x4(u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3), *(uint128_u *)(((char *)(v3)) + 7184), v_fmuladd32x4(u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3), *(uint128_u *)(((char *)(v3)) + 4112), v4))))))), *(uint128_u *)(((char *)(v3)) + 2064));
        *(uint128_t *)(g_149ae9a90 + v2) = v_fadd32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v3)) + 0x3810), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v3)) + 0x3010), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v3)) + 0x2810), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v3)) + 8208), v_fmuladd32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3), *(uint128_u *)(((char *)(v3)) + 5136), v_fmuladd32x4(*(uint128_t *)(((char *)(v3)) + 3088), u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3), v4))))))), *(uint128_u *)(((char *)(v3)) + 16));
        *(uint128_t *)(g_149ae9e90 + v2) = v6;
        v1 = v1 + 4;
    } while (v1 < 252);
    return;
}

void sub_1443a8530(struct s_1443a8530_0 *a1, uint32_t a2)
{
    if (a2 == 1) {
        sub_1443c90c0(((struct s_1443c90c0_0 *)(a1)));
    } else if (a2 == 0) {
        sub_1443ca480(((struct s_1443c90c0_0 *)(a1)));
    }
    a1->f0x170_32 = a2;
    return;
}

void sub_1443a8570(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    void *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = 0;
    v2 = (void *)&g_149af3f30;
    for (;;) {
        v3 = v1 << 2;
        v4 = *(uint128_t *)(((char *)(a1)) + v3);
        v5 = *(uint128_t *)(((char *)(a2)) + v3);
        v6 = *(uint128_t *)(((char *)(a3)) + v3);
        v7 = *(uint128_t *)(((char *)(a4)) + v3);
        v8 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v4, v5, 2, 6, 3, 7);
        v11 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
        *(uint128_t *)v2 = insert128(v8, (uint64_t)v9, 64, 64);
        *(uint128_t *)(((char *)(v2)) + 16) = v_shuffle64x2(v8, v9, 1, 3);
        *(uint128_t *)(((char *)(v2)) + 32) = insert128(v10, (uint64_t)v11, 64, 64);
        *(uint128_t *)(((char *)(v2)) + 48) = v_shuffle64x2(v10, v11, 1, 3);
        if ((uint32_t)v1 < 252) {
            v1 = v1 + 4;
            v2 = ((char *)(v2)) + 64;
        } else {
            break;
        }
    }
    return;
}

void sub_1443a85f0(struct s_1443a85f0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v4, v5, v15, v22, v25, v27, v28, v29, v30, v33, v35, v37, v39, v40, v43, v45, v46, v47,
        v48, v51, v53, v55, v57, v60, v62, v63, v64, v65, v68, v70, v72, v76, v78, v79, v80, v81, v84,
        v86, v88;
    struct s_1443a85f0_32 *v2;
    struct s_1443a85f0_33 *v3;
    uint64_t v6, v7, v9, v11, v12, v13, v23, v41, v58, v74;
    struct s_1443a85f0_34 *v8;
    void *v10, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v26, *v32, *v34, *v36, *v38, *v44, *v50, *v52,
        *v54, *v56, *v61, *v67, *v69, *v71, *v73, *v77, *v83, *v85, *v87, *v89;
    uint32_t v24, v31, v42, v49, v59, v66, v75, v82;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a4;
    v2 = (struct s_1443a85f0_32 *)a7;
    v3 = (struct s_1443a85f0_33 *)a6;
    v4 = *(uint128_t *)a5;
    if (__builtin_expect(!!(a2 == 4), 0)) {
        if (a3 != 0) {
            v5 = v_fsub32x4(v4, v1);
            v6 = 0;
            v7 = 0;
            do {
                v8 = (struct s_1443a85f0_34 *)v3->f0x8_64;
                v9 = (uint64_t)((uint32_t)v6 & 0xffffffc0) << 2;
                v10 = *(ptr_u *)(v2->f0x8_64 + (v7 << 3));
                v11 = v8->f0x18_64 + v9;
                v12 = v8->f0x10_64 + v9;
                v13 = v8->f0x8_64 + v9;
                v14 = (void *)(v9 + v8->f0x0_64);
                local_98 = v_fmul32x4(v5, u128(0x3b8000003b800000, 0x3b8000003b800000));
                local_88 = v1;
                sub_1443a90f0(&local_88, &local_98, v10, v14, v13, v12, v11);
                v7 = v7 + 1;
                a1->f0x7bc_f32 = a1->f0x7bc_f32 + *(float_u *)&g_149ab819c;
                v6 = v6 + 64;
                v1 = v_fadd32x4(v_fmul32x4(v5, u128(0x3e8000003e800000, 0x3e8000003e800000)), v1);
            } while (a3 != v7);
        }
    } else {
        if (a2 != 1) {
            return;
        }
        v15 = v_fsub32x4(v4, v1);
        v16 = (void *)v2->f0x8_64;
        v17 = *(ptr_u *)(((char *)(v16)) + 24);
        v18 = *(ptr_u *)(((char *)(v16)) + 16);
        v19 = *(ptr_u *)v16;
        v20 = *(ptr_u *)(((char *)(v16)) + 8);
        v21 = *(ptr_u *)v3->f0x8_64;
        v22 = v_fmul32x4(v15, u128(0x3b8000003b800000, 0x3b8000003b800000));
        v23 = 0;
        v24 = 0xfffffffc;
        v25 = v1;
        do {
            v26 = ((char *)(v21)) + v23;
            v27 = *(uint32_u *)v26;
            v28 = *(uint32_u *)(((char *)(v26)) + 4);
            v29 = *(uint32_u *)(((char *)(v26)) + 8);
            v30 = *(uint32_u *)(((char *)(v26)) + 12);
            v31 = v24 + 4;
            v32 = ((char *)(v19)) + (v23 << 2);
            v33 = v_fadd32x4(v25, v22);
            *(uint128_t *)v32 = v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v32);
            v34 = ((char *)(v32)) + 16;
            v35 = v_fadd32x4(v33, v22);
            *(uint128_t *)v34 = v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)v34);
            v36 = ((char *)(v32)) + 32;
            v37 = v_fadd32x4(v35, v22);
            *(uint128_t *)v36 = v_fmuladd32x4(v35, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v36);
            v38 = ((char *)(v32)) + 48;
            *(uint128_t *)v38 = v_fmuladd32x4(v37, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v38);
            v23 = v23 + 16;
            v24 = v31;
            v25 = v_fadd32x4(v37, v22);
        } while (v24 < 60);
        v39 = v_fmul32x4(v15, u128(0x3e8000003e800000, 0x3e8000003e800000));
        v40 = v_fadd32x4(v39, v1);
        v41 = 0;
        v42 = 0xfffffffc;
        v43 = v40;
        do {
            v44 = ((char *)(v21)) + v41;
            v45 = *(uint32_u *)(((char *)(v44)) + 256);
            v46 = *(uint32_u *)(((char *)(v44)) + 260);
            v47 = *(uint32_u *)(((char *)(v44)) + 264);
            v48 = *(uint32_u *)(((char *)(v44)) + 268);
            v49 = v42 + 4;
            v50 = ((char *)(v20)) + (v41 << 2);
            v51 = v_fadd32x4(v43, v22);
            *(uint128_t *)v50 = v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v50);
            v52 = ((char *)(v50)) + 16;
            v53 = v_fadd32x4(v51, v22);
            *(uint128_t *)v52 = v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v52);
            v54 = ((char *)(v50)) + 32;
            v55 = v_fadd32x4(v53, v22);
            *(uint128_t *)v54 = v_fmuladd32x4(v53, v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v54);
            v56 = ((char *)(v50)) + 48;
            *(uint128_t *)v56 = v_fmuladd32x4(v55, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v56);
            v41 = v41 + 16;
            v42 = v49;
            v43 = v_fadd32x4(v55, v22);
        } while (v42 < 60);
        v57 = v_fadd32x4(v40, v39);
        v58 = 0;
        v59 = 0xfffffffc;
        v60 = v57;
        do {
            v61 = ((char *)(v21)) + v58;
            v62 = *(uint32_u *)(((char *)(v61)) + 512);
            v63 = *(uint32_u *)(((char *)(v61)) + 516);
            v64 = *(uint32_u *)(((char *)(v61)) + 520);
            v65 = *(uint32_u *)(((char *)(v61)) + 524);
            v66 = v59 + 4;
            v67 = ((char *)(v18)) + (v58 << 2);
            v68 = v_fadd32x4(v60, v22);
            *(uint128_t *)v67 = v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)v67);
            v69 = ((char *)(v67)) + 16;
            v70 = v_fadd32x4(v68, v22);
            *(uint128_t *)v69 = v_fmuladd32x4(v68, v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)v69);
            v71 = ((char *)(v67)) + 32;
            v72 = v_fadd32x4(v70, v22);
            *(uint128_t *)v71 = v_fmuladd32x4(v70, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)v71);
            v73 = ((char *)(v67)) + 48;
            *(uint128_t *)v73 = v_fmuladd32x4(v72, v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)v73);
            v58 = v58 + 16;
            v59 = v66;
            v60 = v_fadd32x4(v72, v22);
        } while (v59 < 60);
        v74 = 0;
        v75 = 0xfffffffc;
        v76 = v_fadd32x4(v57, v39);
        do {
            v77 = ((char *)(v21)) + v74;
            v78 = *(uint32_u *)(((char *)(v77)) + 768);
            v79 = *(uint32_u *)(((char *)(v77)) + 772);
            v80 = *(uint32_u *)(((char *)(v77)) + 776);
            v81 = *(uint32_u *)(((char *)(v77)) + 780);
            v82 = v75 + 4;
            v83 = ((char *)(v17)) + (v74 << 2);
            v84 = v_fadd32x4(v76, v22);
            *(uint128_t *)v83 = v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)v83);
            v85 = ((char *)(v83)) + 16;
            v86 = v_fadd32x4(v84, v22);
            *(uint128_t *)v85 = v_fmuladd32x4(v84, v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)v85);
            v87 = ((char *)(v83)) + 32;
            v88 = v_fadd32x4(v86, v22);
            *(uint128_t *)v87 = v_fmuladd32x4(v86, v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)v87);
            v89 = ((char *)(v83)) + 48;
            *(uint128_t *)v89 = v_fmuladd32x4(v88, v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)v89);
            v74 = v74 + 16;
            v75 = v82;
            v76 = v_fadd32x4(v88, v22);
        } while (v75 < 60);
        a1->f0x7bc_f32 = a1->f0x7bc_f32 + *(float_u *)&g_149ab819c;
    }
    return;
}

void sub_1443a89a0(struct s_1443a89a0_0 *a1, uint32_t a2, struct s_1443a89a0_2 *a3, struct s_1443a89a0_3 *a4)
{
    float v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v8, *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39;
    v256_t v7, v9, v11;

    if (a2 != 0) {
        v1 = *(float_u *)&g_149ab81a4;
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(a4->f0x8_64 + v3);
            v5 = *(ptr_u *)(a3->f0x8_64 + v3);
            v2 = v2 + 1;
            v6 = ((char *)(v4)) + 32;
            v7 = *(v256_t *)v6;
            v8 = ((char *)(v4)) + 64;
            v9 = *(v256_t *)v8;
            v10 = ((char *)(v4)) + 96;
            v11 = *(v256_t *)v10;
            *(v256_t *)v4 = v_fadd32x8(*(v256_t *)v4, *(v256_u *)v5);
            *(v256_t *)v6 = v_fadd32x8(v7, *(v256_u *)(((char *)(v5)) + 32));
            *(v256_t *)v8 = v_fadd32x8(v9, *(v256_u *)(((char *)(v5)) + 64));
            *(v256_t *)v10 = v_fadd32x8(v11, *(v256_u *)(((char *)(v5)) + 96));
            v12 = ((char *)(v4)) + 128;
            *(v256_t *)v12 = v_fadd32x8(*(v256_t *)v12, *(v256_u *)(((char *)(v5)) + 128));
            v13 = ((char *)(v4)) + 160;
            *(v256_t *)v13 = v_fadd32x8(*(v256_t *)v13, *(v256_u *)(((char *)(v5)) + 160));
            v14 = ((char *)(v4)) + 192;
            *(v256_t *)v14 = v_fadd32x8(*(v256_t *)v14, *(v256_u *)(((char *)(v5)) + 192));
            v15 = ((char *)(v4)) + 224;
            *(v256_t *)v15 = v_fadd32x8(*(v256_t *)v15, *(v256_u *)(((char *)(v5)) + 224));
            v16 = ((char *)(v4)) + 256;
            *(v256_t *)v16 = v_fadd32x8(*(v256_t *)v16, *(v256_u *)(((char *)(v5)) + 256));
            v17 = ((char *)(v4)) + 288;
            *(v256_t *)v17 = v_fadd32x8(*(v256_t *)v17, *(v256_u *)(((char *)(v5)) + 288));
            v18 = ((char *)(v4)) + 320;
            *(v256_t *)v18 = v_fadd32x8(*(v256_t *)v18, *(v256_u *)(((char *)(v5)) + 320));
            v19 = ((char *)(v4)) + 352;
            *(v256_t *)v19 = v_fadd32x8(*(v256_t *)v19, *(v256_u *)(((char *)(v5)) + 352));
            v20 = ((char *)(v4)) + 384;
            *(v256_t *)v20 = v_fadd32x8(*(v256_t *)v20, *(v256_u *)(((char *)(v5)) + 384));
            v21 = ((char *)(v4)) + 416;
            *(v256_t *)v21 = v_fadd32x8(*(v256_t *)v21, *(v256_u *)(((char *)(v5)) + 416));
            v22 = ((char *)(v4)) + 448;
            *(v256_t *)v22 = v_fadd32x8(*(v256_t *)v22, *(v256_u *)(((char *)(v5)) + 448));
            v23 = ((char *)(v4)) + 480;
            *(v256_t *)v23 = v_fadd32x8(*(v256_t *)v23, *(v256_u *)(((char *)(v5)) + 480));
            v24 = ((char *)(v4)) + 512;
            *(v256_t *)v24 = v_fadd32x8(*(v256_t *)v24, *(v256_u *)(((char *)(v5)) + 512));
            v25 = ((char *)(v4)) + 544;
            *(v256_t *)v25 = v_fadd32x8(*(v256_t *)v25, *(v256_u *)(((char *)(v5)) + 544));
            v26 = ((char *)(v4)) + 576;
            *(v256_t *)v26 = v_fadd32x8(*(v256_t *)v26, *(v256_u *)(((char *)(v5)) + 576));
            v27 = ((char *)(v4)) + 608;
            *(v256_t *)v27 = v_fadd32x8(*(v256_t *)v27, *(v256_u *)(((char *)(v5)) + 608));
            v28 = ((char *)(v4)) + 640;
            *(v256_t *)v28 = v_fadd32x8(*(v256_t *)v28, *(v256_u *)(((char *)(v5)) + 640));
            v29 = ((char *)(v4)) + 672;
            *(v256_t *)v29 = v_fadd32x8(*(v256_t *)v29, *(v256_u *)(((char *)(v5)) + 672));
            v30 = ((char *)(v4)) + 704;
            *(v256_t *)v30 = v_fadd32x8(*(v256_t *)v30, *(v256_u *)(((char *)(v5)) + 704));
            v31 = ((char *)(v4)) + 736;
            *(v256_t *)v31 = v_fadd32x8(*(v256_t *)v31, *(v256_u *)(((char *)(v5)) + 736));
            v32 = ((char *)(v4)) + 768;
            *(v256_t *)v32 = v_fadd32x8(*(v256_t *)v32, *(v256_u *)(((char *)(v5)) + 768));
            v33 = ((char *)(v4)) + 800;
            *(v256_t *)v33 = v_fadd32x8(*(v256_t *)v33, *(v256_u *)(((char *)(v5)) + 800));
            v34 = ((char *)(v4)) + 832;
            *(v256_t *)v34 = v_fadd32x8(*(v256_t *)v34, *(v256_u *)(((char *)(v5)) + 832));
            v35 = ((char *)(v4)) + 864;
            *(v256_t *)v35 = v_fadd32x8(*(v256_t *)v35, *(v256_u *)(((char *)(v5)) + 864));
            v36 = ((char *)(v4)) + 896;
            *(v256_t *)v36 = v_fadd32x8(*(v256_t *)v36, *(v256_u *)(((char *)(v5)) + 896));
            v37 = ((char *)(v4)) + 928;
            *(v256_t *)v37 = v_fadd32x8(*(v256_t *)v37, *(v256_u *)(((char *)(v5)) + 928));
            v38 = ((char *)(v4)) + 960;
            *(v256_t *)v38 = v_fadd32x8(*(v256_t *)v38, *(v256_u *)(((char *)(v5)) + 960));
            v39 = ((char *)(v4)) + 992;
            *(v256_t *)v39 = v_fadd32x8(*(v256_t *)v39, *(v256_u *)(((char *)(v5)) + 992));
            a1->f0x7bc_f32 = v1 + a1->f0x7bc_f32;
        } while (a2 != v2);
    }
    return;
}

void sub_1443a8d20(struct s_1443a8d20_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v7;
    struct s_1443a8d20_32 *v2;
    struct s_1443a8d20_33 *v3;
    struct s_1443a8d20_34 *v4, *v11, *v17, *v22;
    void *v5, *v6, *v10, *v16, *v21;
    uint64_t v8, v9, v12, v13, v14, v15, v19, v20, v23;
    float v18;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_1443a8d20_32 *)a6;
    v3 = (struct s_1443a8d20_33 *)a5;
    if (__builtin_expect(!!(((v_fcmp_une32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v4 = (struct s_1443a8d20_34 *)v2->f0x8_64;
        v5 = (void *)v4->f0x0_64;
        if (v5 == NULL) {
            v6 = ((char *)((void *)v2)) + 8;
            v5 = NULL;
        } else if (v4->f0x8_64 == 0) {
            v6 = ((char *)((void *)v2)) + 8;
        } else if (v4->f0x10_64 == 0) {
            v6 = ((char *)((void *)v2)) + 8;
        } else if (v4->f0x18_64 == 0) {
            v6 = ((char *)((void *)v2)) + 8;
        } else {
            if (a2 == 0) {
                return;
            }
            v7 = v_fsub32x4(v1, v1);
            v8 = 0;
            v9 = 0;
            for (;;) {
                v10 = *(ptr_u *)(v3->f0x8_64 + (v8 << 3));
                if (v10 != NULL) {
                    v11 = (struct s_1443a8d20_34 *)v2->f0x8_64;
                    v12 = (uint64_t)((uint32_t)v9 & 0xffffffc0) << 2;
                    v13 = v11->f0x18_64 + v12;
                    v14 = v11->f0x10_64 + v12;
                    v15 = v11->f0x8_64 + v12;
                    v16 = (void *)(v12 + v11->f0x0_64);
                    local_98 = v_fmul32x4(v7, u128(0x3b8000003b800000, 0x3b8000003b800000));
                    local_88 = v1;
                    sub_1443a9030(&local_88, &local_98, v10, v16, v15, v14, v13);
                    a1->f0x7bc_f32 = a1->f0x7bc_f32 + *(float_u *)&g_149ab819c;
                    v1 = v_fadd32x4(v_fmul32x4(v7, u128(0x3e8000003e800000, 0x3e8000003e800000)), v1);
                }
                v8 = v8 + 1;
                if (__builtin_expect(!!(a2 == v8), 1)) {
                    return;
                }
                v9 = v9 + 64;
            }
        }
    } else {
        v17 = (struct s_1443a8d20_34 *)v2->f0x8_64;
        v5 = (void *)v17->f0x0_64;
        if (v5 == NULL) {
            v6 = ((char *)((void *)v2)) + 8;
            v5 = NULL;
        } else if (v17->f0x8_64 == 0) {
            v6 = ((char *)((void *)v2)) + 8;
        } else if (v17->f0x10_64 == 0) {
            v6 = ((char *)((void *)v2)) + 8;
        } else {
            if (__builtin_expect(!!(v17->f0x18_64 != 0), 0)) {
                if (a2 == 0) {
                    return;
                }
                v18 = *(float_u *)&g_149ab819c;
                v19 = 0;
                v20 = 0;
                do {
                    v21 = *(ptr_u *)(v3->f0x8_64 + (v19 << 3));
                    if (__builtin_expect(!!(v21 != NULL), 0)) {
                        v22 = (struct s_1443a8d20_34 *)v2->f0x8_64;
                        v23 = (uint64_t)((uint32_t)v20 & 0xffffffc0) << 2;
                        sub_1443a8fa0(v21, ((void *)(v23 + v22->f0x0_64)), ((void *)(v22->f0x8_64 + v23)), ((void *)(v22->f0x10_64 + v23)), v22->f0x18_64 + v23);
                        a1->f0x7bc_f32 = v18 + a1->f0x7bc_f32;
                    }
                    v19 = v19 + 1;
                    v20 = v20 + 64;
                } while (a2 != v19);
                return;
            }
            v6 = ((char *)((void *)v2)) + 8;
        }
    }
    sub_144d9f6c0(v5);
    sub_144d9f6c0(((void *)(*(uint64_u *)(*(uint64_u *)v6 + 8))));
    sub_144d9f6c0(((void *)(*(uint64_u *)(*(uint64_u *)v6 + 16))));
    sub_144d9f6c0(((void *)(*(uint64_u *)(*(uint64_u *)v6 + 24)))); return;
}

void sub_1443a8fa0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v12, *v13, *v14, *v15;
    uint64_t v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (void *)a5;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a1)) + (v2 << 2);
        v4 = *(uint128_t *)v3;
        v5 = *(uint128_t *)(((char *)(v3)) + 16);
        v6 = *(uint128_t *)(((char *)(v3)) + 32);
        v7 = *(uint128_t *)(((char *)(v3)) + 48);
        v8 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v4, v5, 2, 6, 3, 7);
        v10 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
        v12 = ((char *)(a2)) + v2;
        *(uint128_t *)v12 = v_fadd32x4(insert128(v8, (uint64_t)v10, 64, 64), *(uint128_u *)v12);
        v13 = ((char *)(a3)) + v2;
        *(uint128_t *)v13 = v_fadd32x4(v_shuffle64x2(v8, v10, 1, 3), *(uint128_u *)v13);
        v14 = ((char *)(a4)) + v2;
        *(uint128_t *)v14 = v_fadd32x4(insert128(v9, (uint64_t)v11, 64, 64), *(uint128_u *)v14);
        v15 = ((char *)(v1)) + v2;
        *(uint128_t *)v15 = v_fadd32x4(v_shuffle64x2(v9, v11, 1, 3), *(uint128_u *)v15);
        if ((uint32_t)v2 < 240) {
            v2 = v2 + 16;
        } else {
            break;
        }
    }
    return;
}

void sub_1443a9030(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v7, *v19, *v20, *v21, *v22;
    uint128_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a1;
    v6 = 0;
    for (;;) {
        v7 = ((char *)(a3)) + (v6 << 2);
        v8 = v_fmul32x4(v5, *(uint128_u *)v7);
        v9 = v_fadd32x4(v5, v4);
        v10 = v_fmul32x4(v9, *(uint128_u *)(((char *)(v7)) + 16));
        v11 = v_fadd32x4(v9, v4);
        v12 = v_fmul32x4(v11, *(uint128_u *)(((char *)(v7)) + 32));
        v13 = v_fadd32x4(v11, v4);
        v14 = v_fmul32x4(v13, *(uint128_u *)(((char *)(v7)) + 48));
        v15 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v8, v10, 2, 6, 3, 7);
        v17 = v_shuffle32x4(v12, v14, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v12, v14, 2, 6, 3, 7);
        v19 = ((char *)(a4)) + v6;
        *(uint128_t *)v19 = v_fadd32x4(insert128(v15, (uint64_t)v17, 64, 64), *(uint128_u *)v19);
        v20 = ((char *)(v1)) + v6;
        *(uint128_t *)v20 = v_fadd32x4(v_shuffle64x2(v15, v17, 1, 3), *(uint128_u *)v20);
        v21 = ((char *)(v2)) + v6;
        *(uint128_t *)v21 = v_fadd32x4(insert128(v16, (uint64_t)v18, 64, 64), *(uint128_u *)v21);
        v22 = ((char *)(v3)) + v6;
        *(uint128_t *)v22 = v_fadd32x4(v_shuffle64x2(v16, v18, 1, 3), *(uint128_u *)v22);
        if ((uint32_t)v6 < 240) {
            v5 = v_fadd32x4(v13, v4);
            v6 = v6 + 16;
        } else {
            break;
        }
    }
    return;
}

void sub_1443a90f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v19, *v20, *v21, *v22;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a1;
    v6 = 0;
    for (;;) {
        v7 = (uint32_t)v5;
        v8 = v_fadd32x4(v5, v4);
        v9 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + v6));
        v10 = v_fadd32x4(v8, v4);
        v11 = v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(((char *)(v1)) + v6));
        v12 = v_fadd32x4(v10, v4);
        v13 = v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)(((char *)(v2)) + v6));
        v14 = v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), *(uint128_u *)(((char *)(v3)) + v6));
        v15 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v9, v11, 2, 6, 3, 7);
        v17 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
        v19 = ((char *)(a3)) + (v6 << 2);
        *(uint128_t *)v19 = v_fadd32x4(insert128(v15, (uint64_t)v17, 64, 64), *(uint128_u *)v19);
        v20 = ((char *)(v19)) + 16;
        *(uint128_t *)v20 = v_fadd32x4(v_shuffle64x2(v15, v17, 1, 3), *(uint128_u *)v20);
        v21 = ((char *)(v19)) + 32;
        *(uint128_t *)v21 = v_fadd32x4(insert128(v16, (uint64_t)v18, 64, 64), *(uint128_u *)v21);
        v22 = ((char *)(v19)) + 48;
        *(uint128_t *)v22 = v_fadd32x4(v_shuffle64x2(v16, v18, 1, 3), *(uint128_u *)v22);
        if ((uint32_t)v6 < 240) {
            v5 = v_fadd32x4(v12, v4);
            v6 = v6 + 16;
        } else {
            break;
        }
    }
    return;
}

int8_t class_1465f4e20__vf19(struct class_1465f4e20 *self)
{
    return self->f0xc0_32 != 0;
}

int16_t class_1465f4e20__vf27(struct class_1465f4e20 *self)
{
    return self->f0xaa_16;
}

void sub_1443a9200(struct class_1465f4e20 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6, v7, v9;
    int32_t v8;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a1->f0xac_32;
    v4 = a1->f0xdc_32 - v3;
    v5 = a2 - v4;
    *(uint64_u *)a3 = ((uint64_t)v3 << 1) + a1->f0x80_64;
    if (a2 <= v4) {
        *(uint64_u *)v2 = 0;
        v6 = 0;
        v7 = a2;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf16)(a1)   == 0) {
            v7 = v4;
            *(uint32_u *)a4 = v7;
            return;
        }
        v8 = a1->f0xe4_32;
        *(uint64_u *)v2 = ((int64_t)v8 << 1) + a1->f0x80_64;
        v9 = a1->f0xdc_32 - v8;
        v6 = v5 < v9 ? v5 : v9;
        v7 = v4;
    }
    *(uint32_u *)v1 = v6;
    *(uint32_u *)a4 = v7;
    return;
}

void sub_1443a9290(void *a1)
{
    void *v1, *v2, *v4, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50,
        *v52, *v53, *v55, *v56, *v58, *v59, *v61, *v62, *v64, *v65, *v67, *v68, *v70, *v71, *v73, *v74,
        *v76, *v77, *v79, *v80, *v82, *v83, *v85, *v86, *v88, *v89, *v91, *v92, *v94, *v95;
    uint128_t v3, v5, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54,
        v57, v60, v63, v66, v69, v72, v75, v78, v81, v84, v87, v90, v93, v96;

    v1 = ((char *)(a1)) + 16;
    v2 = ((char *)(a1)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)(a1)) + 48;
    v5 = *(uint128_t *)v4;
    v6 = v_fmul32x4(*(uint128_t *)v1, u128(0x3ce000003cc00000, 0x3ca000003c800000));
    *(uint128_t *)a1 = v_fmul32x4(*(uint128_t *)a1, u128(0x3c4000003c000000, 0x3b80000000000000));
    *(uint128_t *)v1 = v6;
    *(uint128_t *)v2 = v_fmul32x4(v3, u128(0x3d3000003d200000, 0x3d1000003d000000));
    *(uint128_t *)v4 = v_fmul32x4(v5, u128(0x3d7000003d600000, 0x3d5000003d400000));
    v7 = ((char *)(a1)) + 64;
    v8 = ((char *)(a1)) + 80;
    v9 = v_fmul32x4(*(uint128_t *)v8, u128(0x3db800003db00000, 0x3da800003da00000));
    *(uint128_t *)v7 = v_fmul32x4(*(uint128_t *)v7, u128(0x3d9800003d900000, 0x3d8800003d800000));
    *(uint128_t *)v8 = v9;
    v10 = ((char *)(a1)) + 96;
    v11 = ((char *)(a1)) + 112;
    v12 = v_fmul32x4(*(uint128_t *)v11, u128(0x3df800003df00000, 0x3de800003de00000));
    *(uint128_t *)v10 = v_fmul32x4(*(uint128_t *)v10, u128(0x3dd800003dd00000, 0x3dc800003dc00000));
    *(uint128_t *)v11 = v12;
    v13 = ((char *)(a1)) + 128;
    v14 = ((char *)(a1)) + 144;
    v15 = v_fmul32x4(*(uint128_t *)v14, u128(0x3e1c00003e180000, 0x3e1400003e100000));
    *(uint128_t *)v13 = v_fmul32x4(*(uint128_t *)v13, u128(0x3e0c00003e080000, 0x3e0400003e000000));
    *(uint128_t *)v14 = v15;
    v16 = ((char *)(a1)) + 160;
    v17 = ((char *)(a1)) + 176;
    v18 = v_fmul32x4(*(uint128_t *)v17, u128(0x3e3c00003e380000, 0x3e3400003e300000));
    *(uint128_t *)v16 = v_fmul32x4(*(uint128_t *)v16, u128(0x3e2c00003e280000, 0x3e2400003e200000));
    *(uint128_t *)v17 = v18;
    v19 = ((char *)(a1)) + 192;
    v20 = ((char *)(a1)) + 208;
    v21 = v_fmul32x4(*(uint128_t *)v20, u128(0x3e5c00003e580000, 0x3e5400003e500000));
    *(uint128_t *)v19 = v_fmul32x4(*(uint128_t *)v19, u128(0x3e4c00003e480000, 0x3e4400003e400000));
    *(uint128_t *)v20 = v21;
    v22 = ((char *)(a1)) + 224;
    v23 = ((char *)(a1)) + 240;
    v24 = v_fmul32x4(*(uint128_t *)v23, u128(0x3e7c00003e780000, 0x3e7400003e700000));
    *(uint128_t *)v22 = v_fmul32x4(*(uint128_t *)v22, u128(0x3e6c00003e680000, 0x3e6400003e600000));
    *(uint128_t *)v23 = v24;
    v25 = ((char *)(a1)) + 256;
    v26 = ((char *)(a1)) + 272;
    v27 = v_fmul32x4(*(uint128_t *)v26, u128(0x3e8e00003e8c0000, 0x3e8a00003e880000));
    *(uint128_t *)v25 = v_fmul32x4(*(uint128_t *)v25, u128(0x3e8600003e840000, 0x3e8200003e800000));
    *(uint128_t *)v26 = v27;
    v28 = ((char *)(a1)) + 288;
    v29 = ((char *)(a1)) + 304;
    v30 = v_fmul32x4(*(uint128_t *)v29, u128(0x3e9e00003e9c0000, 0x3e9a00003e980000));
    *(uint128_t *)v28 = v_fmul32x4(*(uint128_t *)v28, u128(0x3e9600003e940000, 0x3e9200003e900000));
    *(uint128_t *)v29 = v30;
    v31 = ((char *)(a1)) + 320;
    v32 = ((char *)(a1)) + 336;
    v33 = v_fmul32x4(*(uint128_t *)v32, u128(0x3eae00003eac0000, 0x3eaa00003ea80000));
    *(uint128_t *)v31 = v_fmul32x4(*(uint128_t *)v31, u128(0x3ea600003ea40000, 0x3ea200003ea00000));
    *(uint128_t *)v32 = v33;
    v34 = ((char *)(a1)) + 352;
    v35 = ((char *)(a1)) + 368;
    v36 = v_fmul32x4(*(uint128_t *)v35, u128(0x3ebe00003ebc0000, 0x3eba00003eb80000));
    *(uint128_t *)v34 = v_fmul32x4(*(uint128_t *)v34, u128(0x3eb600003eb40000, 0x3eb200003eb00000));
    *(uint128_t *)v35 = v36;
    v37 = ((char *)(a1)) + 384;
    v38 = ((char *)(a1)) + 400;
    v39 = v_fmul32x4(*(uint128_t *)v38, u128(0x3ece00003ecc0000, 0x3eca00003ec80000));
    *(uint128_t *)v37 = v_fmul32x4(*(uint128_t *)v37, u128(0x3ec600003ec40000, 0x3ec200003ec00000));
    *(uint128_t *)v38 = v39;
    v40 = ((char *)(a1)) + 416;
    v41 = ((char *)(a1)) + 432;
    v42 = v_fmul32x4(*(uint128_t *)v41, u128(0x3ede00003edc0000, 0x3eda00003ed80000));
    *(uint128_t *)v40 = v_fmul32x4(*(uint128_t *)v40, u128(0x3ed600003ed40000, 0x3ed200003ed00000));
    *(uint128_t *)v41 = v42;
    v43 = ((char *)(a1)) + 448;
    v44 = ((char *)(a1)) + 464;
    v45 = v_fmul32x4(*(uint128_t *)v44, u128(0x3eee00003eec0000, 0x3eea00003ee80000));
    *(uint128_t *)v43 = v_fmul32x4(*(uint128_t *)v43, u128(0x3ee600003ee40000, 0x3ee200003ee00000));
    *(uint128_t *)v44 = v45;
    v46 = ((char *)(a1)) + 480;
    v47 = ((char *)(a1)) + 496;
    v48 = v_fmul32x4(*(uint128_t *)v47, u128(0x3efe00003efc0000, 0x3efa00003ef80000));
    *(uint128_t *)v46 = v_fmul32x4(*(uint128_t *)v46, u128(0x3ef600003ef40000, 0x3ef200003ef00000));
    *(uint128_t *)v47 = v48;
    v49 = ((char *)(a1)) + 512;
    v50 = ((char *)(a1)) + 528;
    v51 = v_fmul32x4(*(uint128_t *)v50, u128(0x3f0700003f060000, 0x3f0500003f040000));
    *(uint128_t *)v49 = v_fmul32x4(*(uint128_t *)v49, u128(0x3f0300003f020000, 0x3f0100003f000000));
    *(uint128_t *)v50 = v51;
    v52 = ((char *)(a1)) + 544;
    v53 = ((char *)(a1)) + 560;
    v54 = v_fmul32x4(*(uint128_t *)v53, u128(0x3f0f00003f0e0000, 0x3f0d00003f0c0000));
    *(uint128_t *)v52 = v_fmul32x4(*(uint128_t *)v52, u128(0x3f0b00003f0a0000, 0x3f0900003f080000));
    *(uint128_t *)v53 = v54;
    v55 = ((char *)(a1)) + 576;
    v56 = ((char *)(a1)) + 592;
    v57 = v_fmul32x4(*(uint128_t *)v56, u128(0x3f1700003f160000, 0x3f1500003f140000));
    *(uint128_t *)v55 = v_fmul32x4(*(uint128_t *)v55, u128(0x3f1300003f120000, 0x3f1100003f100000));
    *(uint128_t *)v56 = v57;
    v58 = ((char *)(a1)) + 608;
    v59 = ((char *)(a1)) + 624;
    v60 = v_fmul32x4(*(uint128_t *)v59, u128(0x3f1f00003f1e0000, 0x3f1d00003f1c0000));
    *(uint128_t *)v58 = v_fmul32x4(*(uint128_t *)v58, u128(0x3f1b00003f1a0000, 0x3f1900003f180000));
    *(uint128_t *)v59 = v60;
    v61 = ((char *)(a1)) + 640;
    v62 = ((char *)(a1)) + 656;
    v63 = v_fmul32x4(*(uint128_t *)v62, u128(0x3f2700003f260000, 0x3f2500003f240000));
    *(uint128_t *)v61 = v_fmul32x4(*(uint128_t *)v61, u128(0x3f2300003f220000, 0x3f2100003f200000));
    *(uint128_t *)v62 = v63;
    v64 = ((char *)(a1)) + 672;
    v65 = ((char *)(a1)) + 688;
    v66 = v_fmul32x4(*(uint128_t *)v65, u128(0x3f2f00003f2e0000, 0x3f2d00003f2c0000));
    *(uint128_t *)v64 = v_fmul32x4(*(uint128_t *)v64, u128(0x3f2b00003f2a0000, 0x3f2900003f280000));
    *(uint128_t *)v65 = v66;
    v67 = ((char *)(a1)) + 704;
    v68 = ((char *)(a1)) + 720;
    v69 = v_fmul32x4(*(uint128_t *)v68, u128(0x3f3700003f360000, 0x3f3500003f340000));
    *(uint128_t *)v67 = v_fmul32x4(*(uint128_t *)v67, u128(0x3f3300003f320000, 0x3f3100003f300000));
    *(uint128_t *)v68 = v69;
    v70 = ((char *)(a1)) + 736;
    v71 = ((char *)(a1)) + 752;
    v72 = v_fmul32x4(*(uint128_t *)v71, u128(0x3f3f00003f3e0000, 0x3f3d00003f3c0000));
    *(uint128_t *)v70 = v_fmul32x4(*(uint128_t *)v70, u128(0x3f3b00003f3a0000, 0x3f3900003f380000));
    *(uint128_t *)v71 = v72;
    v73 = ((char *)(a1)) + 768;
    v74 = ((char *)(a1)) + 784;
    v75 = v_fmul32x4(*(uint128_t *)v74, u128(0x3f4700003f460000, 0x3f4500003f440000));
    *(uint128_t *)v73 = v_fmul32x4(*(uint128_t *)v73, u128(0x3f4300003f420000, 0x3f4100003f400000));
    *(uint128_t *)v74 = v75;
    v76 = ((char *)(a1)) + 800;
    v77 = ((char *)(a1)) + 816;
    v78 = v_fmul32x4(*(uint128_t *)v77, u128(0x3f4f00003f4e0000, 0x3f4d00003f4c0000));
    *(uint128_t *)v76 = v_fmul32x4(*(uint128_t *)v76, u128(0x3f4b00003f4a0000, 0x3f4900003f480000));
    *(uint128_t *)v77 = v78;
    v79 = ((char *)(a1)) + 832;
    v80 = ((char *)(a1)) + 848;
    v81 = v_fmul32x4(*(uint128_t *)v80, u128(0x3f5700003f560000, 0x3f5500003f540000));
    *(uint128_t *)v79 = v_fmul32x4(*(uint128_t *)v79, u128(0x3f5300003f520000, 0x3f5100003f500000));
    *(uint128_t *)v80 = v81;
    v82 = ((char *)(a1)) + 864;
    v83 = ((char *)(a1)) + 880;
    v84 = v_fmul32x4(*(uint128_t *)v83, u128(0x3f5f00003f5e0000, 0x3f5d00003f5c0000));
    *(uint128_t *)v82 = v_fmul32x4(*(uint128_t *)v82, u128(0x3f5b00003f5a0000, 0x3f5900003f580000));
    *(uint128_t *)v83 = v84;
    v85 = ((char *)(a1)) + 896;
    v86 = ((char *)(a1)) + 912;
    v87 = v_fmul32x4(*(uint128_t *)v86, u128(0x3f6700003f660000, 0x3f6500003f640000));
    *(uint128_t *)v85 = v_fmul32x4(*(uint128_t *)v85, u128(0x3f6300003f620000, 0x3f6100003f600000));
    *(uint128_t *)v86 = v87;
    v88 = ((char *)(a1)) + 928;
    v89 = ((char *)(a1)) + 944;
    v90 = v_fmul32x4(*(uint128_t *)v89, u128(0x3f6f00003f6e0000, 0x3f6d00003f6c0000));
    *(uint128_t *)v88 = v_fmul32x4(*(uint128_t *)v88, u128(0x3f6b00003f6a0000, 0x3f6900003f680000));
    *(uint128_t *)v89 = v90;
    v91 = ((char *)(a1)) + 960;
    v92 = ((char *)(a1)) + 976;
    v93 = v_fmul32x4(*(uint128_t *)v92, u128(0x3f7700003f760000, 0x3f7500003f740000));
    *(uint128_t *)v91 = v_fmul32x4(*(uint128_t *)v91, u128(0x3f7300003f720000, 0x3f7100003f700000));
    *(uint128_t *)v92 = v93;
    v94 = ((char *)(a1)) + 992;
    v95 = ((char *)(a1)) + 1008;
    v96 = v_fmul32x4(*(uint128_t *)v95, u128(0x3f7f00003f7e0000, 0x3f7d00003f7c0000));
    *(uint128_t *)v94 = v_fmul32x4(*(uint128_t *)v94, u128(0x3f7b00003f7a0000, 0x3f7900003f780000));
    *(uint128_t *)v95 = v96;
    return;
}

void sub_1443a9860(void *a1)
{
    void *v1, *v2, *v4, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50,
        *v52, *v53, *v55, *v56, *v58, *v59, *v61, *v62, *v64, *v65, *v67, *v68, *v70, *v71, *v73, *v74,
        *v76, *v77, *v79, *v80, *v82, *v83, *v85, *v86, *v88, *v89, *v91, *v92, *v94, *v95;
    uint128_t v3, v5, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54,
        v57, v60, v63, v66, v69, v72, v75, v78, v81, v84, v87, v90, v93, v96;

    v1 = ((char *)(a1)) + 16;
    v2 = ((char *)(a1)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)(a1)) + 48;
    v5 = *(uint128_t *)v4;
    v6 = v_fmul32x4(*(uint128_t *)v1, u128(0x3f7800003f790000, 0x3f7a00003f7b0000));
    *(uint128_t *)a1 = v_fmul32x4(*(uint128_t *)a1, u128(0x3f7c00003f7d0000, 0x3f7e00003f7f0000));
    *(uint128_t *)v1 = v6;
    *(uint128_t *)v2 = v_fmul32x4(v3, u128(0x3f7400003f750000, 0x3f7600003f770000));
    *(uint128_t *)v4 = v_fmul32x4(v5, u128(0x3f7000003f710000, 0x3f7200003f730000));
    v7 = ((char *)(a1)) + 64;
    v8 = ((char *)(a1)) + 80;
    v9 = v_fmul32x4(*(uint128_t *)v8, u128(0x3f6800003f690000, 0x3f6a00003f6b0000));
    *(uint128_t *)v7 = v_fmul32x4(*(uint128_t *)v7, u128(0x3f6c00003f6d0000, 0x3f6e00003f6f0000));
    *(uint128_t *)v8 = v9;
    v10 = ((char *)(a1)) + 96;
    v11 = ((char *)(a1)) + 112;
    v12 = v_fmul32x4(*(uint128_t *)v11, u128(0x3f6000003f610000, 0x3f6200003f630000));
    *(uint128_t *)v10 = v_fmul32x4(*(uint128_t *)v10, u128(0x3f6400003f650000, 0x3f6600003f670000));
    *(uint128_t *)v11 = v12;
    v13 = ((char *)(a1)) + 128;
    v14 = ((char *)(a1)) + 144;
    v15 = v_fmul32x4(*(uint128_t *)v14, u128(0x3f5800003f590000, 0x3f5a00003f5b0000));
    *(uint128_t *)v13 = v_fmul32x4(*(uint128_t *)v13, u128(0x3f5c00003f5d0000, 0x3f5e00003f5f0000));
    *(uint128_t *)v14 = v15;
    v16 = ((char *)(a1)) + 160;
    v17 = ((char *)(a1)) + 176;
    v18 = v_fmul32x4(*(uint128_t *)v17, u128(0x3f5000003f510000, 0x3f5200003f530000));
    *(uint128_t *)v16 = v_fmul32x4(*(uint128_t *)v16, u128(0x3f5400003f550000, 0x3f5600003f570000));
    *(uint128_t *)v17 = v18;
    v19 = ((char *)(a1)) + 192;
    v20 = ((char *)(a1)) + 208;
    v21 = v_fmul32x4(*(uint128_t *)v20, u128(0x3f4800003f490000, 0x3f4a00003f4b0000));
    *(uint128_t *)v19 = v_fmul32x4(*(uint128_t *)v19, u128(0x3f4c00003f4d0000, 0x3f4e00003f4f0000));
    *(uint128_t *)v20 = v21;
    v22 = ((char *)(a1)) + 224;
    v23 = ((char *)(a1)) + 240;
    v24 = v_fmul32x4(*(uint128_t *)v23, u128(0x3f4000003f410000, 0x3f4200003f430000));
    *(uint128_t *)v22 = v_fmul32x4(*(uint128_t *)v22, u128(0x3f4400003f450000, 0x3f4600003f470000));
    *(uint128_t *)v23 = v24;
    v25 = ((char *)(a1)) + 256;
    v26 = ((char *)(a1)) + 272;
    v27 = v_fmul32x4(*(uint128_t *)v26, u128(0x3f3800003f390000, 0x3f3a00003f3b0000));
    *(uint128_t *)v25 = v_fmul32x4(*(uint128_t *)v25, u128(0x3f3c00003f3d0000, 0x3f3e00003f3f0000));
    *(uint128_t *)v26 = v27;
    v28 = ((char *)(a1)) + 288;
    v29 = ((char *)(a1)) + 304;
    v30 = v_fmul32x4(*(uint128_t *)v29, u128(0x3f3000003f310000, 0x3f3200003f330000));
    *(uint128_t *)v28 = v_fmul32x4(*(uint128_t *)v28, u128(0x3f3400003f350000, 0x3f3600003f370000));
    *(uint128_t *)v29 = v30;
    v31 = ((char *)(a1)) + 320;
    v32 = ((char *)(a1)) + 336;
    v33 = v_fmul32x4(*(uint128_t *)v32, u128(0x3f2800003f290000, 0x3f2a00003f2b0000));
    *(uint128_t *)v31 = v_fmul32x4(*(uint128_t *)v31, u128(0x3f2c00003f2d0000, 0x3f2e00003f2f0000));
    *(uint128_t *)v32 = v33;
    v34 = ((char *)(a1)) + 352;
    v35 = ((char *)(a1)) + 368;
    v36 = v_fmul32x4(*(uint128_t *)v35, u128(0x3f2000003f210000, 0x3f2200003f230000));
    *(uint128_t *)v34 = v_fmul32x4(*(uint128_t *)v34, u128(0x3f2400003f250000, 0x3f2600003f270000));
    *(uint128_t *)v35 = v36;
    v37 = ((char *)(a1)) + 384;
    v38 = ((char *)(a1)) + 400;
    v39 = v_fmul32x4(*(uint128_t *)v38, u128(0x3f1800003f190000, 0x3f1a00003f1b0000));
    *(uint128_t *)v37 = v_fmul32x4(*(uint128_t *)v37, u128(0x3f1c00003f1d0000, 0x3f1e00003f1f0000));
    *(uint128_t *)v38 = v39;
    v40 = ((char *)(a1)) + 416;
    v41 = ((char *)(a1)) + 432;
    v42 = v_fmul32x4(*(uint128_t *)v41, u128(0x3f1000003f110000, 0x3f1200003f130000));
    *(uint128_t *)v40 = v_fmul32x4(*(uint128_t *)v40, u128(0x3f1400003f150000, 0x3f1600003f170000));
    *(uint128_t *)v41 = v42;
    v43 = ((char *)(a1)) + 448;
    v44 = ((char *)(a1)) + 464;
    v45 = v_fmul32x4(*(uint128_t *)v44, u128(0x3f0800003f090000, 0x3f0a00003f0b0000));
    *(uint128_t *)v43 = v_fmul32x4(*(uint128_t *)v43, u128(0x3f0c00003f0d0000, 0x3f0e00003f0f0000));
    *(uint128_t *)v44 = v45;
    v46 = ((char *)(a1)) + 480;
    v47 = ((char *)(a1)) + 496;
    v48 = v_fmul32x4(*(uint128_t *)v47, u128(0x3f0000003f010000, 0x3f0200003f030000));
    *(uint128_t *)v46 = v_fmul32x4(*(uint128_t *)v46, u128(0x3f0400003f050000, 0x3f0600003f070000));
    *(uint128_t *)v47 = v48;
    v49 = ((char *)(a1)) + 512;
    v50 = ((char *)(a1)) + 528;
    v51 = v_fmul32x4(*(uint128_t *)v50, u128(0x3ef000003ef20000, 0x3ef400003ef60000));
    *(uint128_t *)v49 = v_fmul32x4(*(uint128_t *)v49, u128(0x3ef800003efa0000, 0x3efc00003efe0000));
    *(uint128_t *)v50 = v51;
    v52 = ((char *)(a1)) + 544;
    v53 = ((char *)(a1)) + 560;
    v54 = v_fmul32x4(*(uint128_t *)v53, u128(0x3ee000003ee20000, 0x3ee400003ee60000));
    *(uint128_t *)v52 = v_fmul32x4(*(uint128_t *)v52, u128(0x3ee800003eea0000, 0x3eec00003eee0000));
    *(uint128_t *)v53 = v54;
    v55 = ((char *)(a1)) + 576;
    v56 = ((char *)(a1)) + 592;
    v57 = v_fmul32x4(*(uint128_t *)v56, u128(0x3ed000003ed20000, 0x3ed400003ed60000));
    *(uint128_t *)v55 = v_fmul32x4(*(uint128_t *)v55, u128(0x3ed800003eda0000, 0x3edc00003ede0000));
    *(uint128_t *)v56 = v57;
    v58 = ((char *)(a1)) + 608;
    v59 = ((char *)(a1)) + 624;
    v60 = v_fmul32x4(*(uint128_t *)v59, u128(0x3ec000003ec20000, 0x3ec400003ec60000));
    *(uint128_t *)v58 = v_fmul32x4(*(uint128_t *)v58, u128(0x3ec800003eca0000, 0x3ecc00003ece0000));
    *(uint128_t *)v59 = v60;
    v61 = ((char *)(a1)) + 640;
    v62 = ((char *)(a1)) + 656;
    v63 = v_fmul32x4(*(uint128_t *)v62, u128(0x3eb000003eb20000, 0x3eb400003eb60000));
    *(uint128_t *)v61 = v_fmul32x4(*(uint128_t *)v61, u128(0x3eb800003eba0000, 0x3ebc00003ebe0000));
    *(uint128_t *)v62 = v63;
    v64 = ((char *)(a1)) + 672;
    v65 = ((char *)(a1)) + 688;
    v66 = v_fmul32x4(*(uint128_t *)v65, u128(0x3ea000003ea20000, 0x3ea400003ea60000));
    *(uint128_t *)v64 = v_fmul32x4(*(uint128_t *)v64, u128(0x3ea800003eaa0000, 0x3eac00003eae0000));
    *(uint128_t *)v65 = v66;
    v67 = ((char *)(a1)) + 704;
    v68 = ((char *)(a1)) + 720;
    v69 = v_fmul32x4(*(uint128_t *)v68, u128(0x3e9000003e920000, 0x3e9400003e960000));
    *(uint128_t *)v67 = v_fmul32x4(*(uint128_t *)v67, u128(0x3e9800003e9a0000, 0x3e9c00003e9e0000));
    *(uint128_t *)v68 = v69;
    v70 = ((char *)(a1)) + 736;
    v71 = ((char *)(a1)) + 752;
    v72 = v_fmul32x4(*(uint128_t *)v71, u128(0x3e8000003e820000, 0x3e8400003e860000));
    *(uint128_t *)v70 = v_fmul32x4(*(uint128_t *)v70, u128(0x3e8800003e8a0000, 0x3e8c00003e8e0000));
    *(uint128_t *)v71 = v72;
    v73 = ((char *)(a1)) + 768;
    v74 = ((char *)(a1)) + 784;
    v75 = v_fmul32x4(*(uint128_t *)v74, u128(0x3e6000003e640000, 0x3e6800003e6c0000));
    *(uint128_t *)v73 = v_fmul32x4(*(uint128_t *)v73, u128(0x3e7000003e740000, 0x3e7800003e7c0000));
    *(uint128_t *)v74 = v75;
    v76 = ((char *)(a1)) + 800;
    v77 = ((char *)(a1)) + 816;
    v78 = v_fmul32x4(*(uint128_t *)v77, u128(0x3e4000003e440000, 0x3e4800003e4c0000));
    *(uint128_t *)v76 = v_fmul32x4(*(uint128_t *)v76, u128(0x3e5000003e540000, 0x3e5800003e5c0000));
    *(uint128_t *)v77 = v78;
    v79 = ((char *)(a1)) + 832;
    v80 = ((char *)(a1)) + 848;
    v81 = v_fmul32x4(*(uint128_t *)v80, u128(0x3e2000003e240000, 0x3e2800003e2c0000));
    *(uint128_t *)v79 = v_fmul32x4(*(uint128_t *)v79, u128(0x3e3000003e340000, 0x3e3800003e3c0000));
    *(uint128_t *)v80 = v81;
    v82 = ((char *)(a1)) + 864;
    v83 = ((char *)(a1)) + 880;
    v84 = v_fmul32x4(*(uint128_t *)v83, u128(0x3e0000003e040000, 0x3e0800003e0c0000));
    *(uint128_t *)v82 = v_fmul32x4(*(uint128_t *)v82, u128(0x3e1000003e140000, 0x3e1800003e1c0000));
    *(uint128_t *)v83 = v84;
    v85 = ((char *)(a1)) + 896;
    v86 = ((char *)(a1)) + 912;
    v87 = v_fmul32x4(*(uint128_t *)v86, u128(0x3dc000003dc80000, 0x3dd000003dd80000));
    *(uint128_t *)v85 = v_fmul32x4(*(uint128_t *)v85, u128(0x3de000003de80000, 0x3df000003df80000));
    *(uint128_t *)v86 = v87;
    v88 = ((char *)(a1)) + 928;
    v89 = ((char *)(a1)) + 944;
    v90 = v_fmul32x4(*(uint128_t *)v89, u128(0x3d8000003d880000, 0x3d9000003d980000));
    *(uint128_t *)v88 = v_fmul32x4(*(uint128_t *)v88, u128(0x3da000003da80000, 0x3db000003db80000));
    *(uint128_t *)v89 = v90;
    v91 = ((char *)(a1)) + 960;
    v92 = ((char *)(a1)) + 976;
    v93 = v_fmul32x4(*(uint128_t *)v92, u128(0x3d0000003d100000, 0x3d2000003d300000));
    *(uint128_t *)v91 = v_fmul32x4(*(uint128_t *)v91, u128(0x3d4000003d500000, 0x3d6000003d700000));
    *(uint128_t *)v92 = v93;
    v94 = ((char *)(a1)) + 992;
    v95 = ((char *)(a1)) + 1008;
    v96 = v_fmul32x4(*(uint128_t *)v95, u128(0x3b800000, 0x3c0000003c400000));
    *(uint128_t *)v94 = v_fmul32x4(*(uint128_t *)v94, u128(0x3c8000003ca00000, 0x3cc000003ce00000));
    *(uint128_t *)v95 = v96;
    return;
}

struct class_1465f4c40 *class_1465f4c40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_1465f4e20::vf4()
{
    uint32_t v1, v3, v4, v5, v7, v10;
    uint64_t v2, v6, v9;
    struct s_144e59e00_0 *v8;

    v1 = this->f0x114_32;
    v2 = sub_1455cbe20((v1 >> 17) & 0xf);
    if ((uint8_t)v2 == 0) {
        v3 = v1;
        this->f0x114_32 = v3 | 0x1000000;
        return v2;
    }
    if (this->f0x68_16 == 0xffff || this->f0x6a_16 == 0xffff) {
        v4 = v1 | 0x1000000;
        this->f0x114_32 = v4;
        v3 = v4;
    } else {
        v3 = v1;
    }
    if ((v3 >> 24) & 1) {
        this->f0x114_32 = v3 | 0x1000000;
        return v2;
    }
    if (this->f0xc0_32 == 2) {
        this->f0x114_32 = v3 | 0x1000000;
        return v2;
    }
    if (this->f0xac_32 >= this->f0xdc_32) {
        v2 = this->vt->vf16(this);
        if ((uint8_t)v2 == 0) {
            v3 = this->f0x114_32;
            this->f0x114_32 = v3 | 0x1000000;
            return v2;
        }
    }
    v5 = (uint32_t)this->f0x26_16 + 1;
    this->f0x26_16 = v5;
    if ((uint16_t)v5 >= 2 && (this->f0x118_8 & 4) != 0) {
        return v5;
    }
    if (this->f0x8_16 != 0xffff) {
        v2 = v5;
    } else {
        v6 = this->f0x78_16;
        v7 = v6 - 1;
        if ((uint16_t)v7 > 3) {
            v2 = v7;
        } else {
            v8 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_14a923120));
            v9 = 0;
            do {
                v2 = sub_144e59e00(v8);
                *(uint16_u *)(((char *)((void *)this)) + (v9 << 1) + 8) = v2;
                v9 = v9 + 1;
            } while (v6 != v9);
        }
    }
    if (this->f0xc0_32 != 1) {
        return v2;
    }
    if ((this->f0x118_8 & 4) != 0) {
        return v2;
    }
    this->vt->vf30(this);
    v10 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    this->f0xf0_32 = v10;
    this->f0x118_8 = this->f0x118_8 | 4;
    return v10;
}

void class_1465f4e20::vf12(uint32_t a2, uint64_t a3)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3;
    int32_t v4;
    int32_t v5, v6;
    float v7;
    uint128_t v8;
    uint8_t local_1c[4];

    if (a2 != 0xfe281635) {
        return;
    }
    v1 = this->f0x2a_16;
    if ((uint8_t)sub_144ddb170(v1) == 0) {
        v2 = 0;
    } else {
        v3 = sub_1451ccaa0(sub_144da4590(), v1, local_1c);
        v2 = (uint8_t)v3 ^ 1;
    }
    if (v2 != 0) {
        return;
    }
    if ((this->f0x38_8 & 2) != 0) {
        return;
    }
    v4 = this->f0xac_32 - this->f0xcc_32;
    v5 = v4 >> 8;
    v6 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) - (uint32_t)a3;
    v7 = f32_fma((float)(v6 >= v5 ? v5 : v6), 0.0053333333f, as_f32((uint32_t)(a3 >> 32)) - (float)(int64_t)(uint64_t)v4 / (float)(int32_t)(uint32_t)this->f0xbc_16) * 1000.0f;
    if (__builtin_expect(!!(!(v7 > 0.1f)), 0)) {
        if (!(-0.1f > v7)) {
            v8 = 0x3f800000;
        } else {
            v8 = 0x3f7eb852;
        }
    } else {
        v8 = 0x3f80a3d7;
    }
    sub_144eedd70(this, v8);
    this->f0xd4_32 = v5;
    return;
}

int32_t class_1465f4e20::vf15()
{
    return this->f0xdc_32;
}

int8_t class_1465f4e20::vf20()
{
    return (this->f0x118_8 & 8) >> 3;
}

int32_t class_1465f4e20::vf21()
{
    return this->f0x108_32;
}

int8_t class_1465f4e20::vf24()
{
    return (this->f0x118_8 & 0x20) >> 5;
}

int16_t class_1465f4e20::vf29()
{
    return this->f0x78_16;
}

struct class_1465f4f30 *class_1465f4f30::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1465f4f30_vtbl *)((void *)&g_1465f4f30));
    this->f0x44_32 = 0;
    v1 = (void *)this->f0x48_64;
    if (__builtin_expect(!!((uint64_t)this + 80 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x40_32 = 1;
    this->f0x48_64 = 0;
    ((struct class_1465f45d0 *)((struct class_1465f45d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int8_t class_1465f4f30::vf1(uint32_t a2, uint32_t a3)
{
    this->f0x46c_32 = a3;
    this->f0x8_32 = a2;
    this->f0x468_32 = 0;
    return 1;
}

int32_t class_1465f4f30::vf3()
{
    return this->f0x468_32;
}

void class_1465f4f30::vf4(struct s_1400189b0_35 *a2)
{
    uint32_t v1;

    this->f0x468_32 = 1;
    v1 = this->f0x8_32;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        this->f0x468_32 = 0;
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_1443aa4b0(this, ((void *)(a2->f0x0_64)), a2->f0x10_32 >> 1);
        break;
    case 1:
        sub_1443aa410(this, ((void *)(a2->f0x0_64)), a2->f0x10_32 >> 1);
        break;
    case 2:
        sub_1443aa370(this, ((void *)(a2->f0x0_64)), a2->f0x10_32 >> 2);
        break;
    case 3:
        sub_1443aa2a0(this, ((void *)(a2->f0x0_64)), a2->f0x10_32 >> 2);
        break;
    default:
        __unreachable();
    }
    this->f0x468_32 = 0;
    return;
}

int32_t class_1465f4f30::vf9(void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144dad110(((struct s_14016be00_32 *)(((char *)((void *)this)) + 16)), a2, a3 << 1) >> 1;
    return v1;
}

uint64_t class_1465f4f30::vf10(uint32_t a2)
{
    return sub_144d9fb20(((struct s_14016be00_32 *)(((char *)((void *)this)) + 16)), a2 << 1, 0);
}

int32_t class_1465f4f30::vf11()
{
    struct s_1443aa240_32 *v1;
    uint32_t v2;

    v1 = (struct s_1443aa240_32 *)sub_144d9fb90(this->f0x44_32, ((void *)(this->f0x48_64)), 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32 >> 1;
    }
    return v2;
}

int8_t class_1465f4f30::vf12()
{
    uint32_t v1, v3;
    struct s_1443aa270_32 *v2;

    v1 = this->f0x1c_32;
    v2 = (struct s_1443aa270_32 *)sub_144d9fb90(this->f0x44_32, ((void *)(this->f0x48_64)), 0);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x8_32;
    }
    return v1 != v3;
}

void sub_1443aa2a0(struct class_1465f4f30 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v7;
    uint64_t v5;

    if (a3 < 128) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1136;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a3 >> 7;
    v4 = 0;
    do {
        v5 = 0;
        do {
            v6 = ((char *)(a2)) + (v5 << 2);
            *(uint64_u *)(((char *)(v1)) + (v5 << 1)) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(pshufb(*(uint128_u *)v6, u128(0xc0d0e0f08090a0b, 0x405060700010203)), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00))));
            *(uint64_u *)(((char *)(v1)) + (v5 << 1) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(pshufb(*(uint128_u *)(((char *)(v6)) + 16), u128(0xc0d0e0f08090a0b, 0x405060700010203)), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00))));
            v5 = v5 + 8;
        } while (v5 < a3);
        sub_144e64f00(((struct s_14016be00_32 *)(v2)), v1, 256, 0, 1);
        v7 = v4 + 1;
        v4 = v7;
    } while (v4 != v3);
    return;
}

void sub_1443aa370(struct class_1465f4f30 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v7;
    uint64_t v5;

    if (a3 < 128) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1136;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a3 >> 7;
    v4 = 0;
    do {
        v5 = 0;
        do {
            v6 = ((char *)(a2)) + (v5 << 2);
            *(uint64_u *)(((char *)(v1)) + (v5 << 1)) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), *(uint128_u *)v6)));
            *(uint64_u *)(((char *)(v1)) + (v5 << 1) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), *(uint128_u *)(((char *)(v6)) + 16))));
            v5 = v5 + 8;
        } while (v5 < a3);
        sub_144e64f00(((struct s_14016be00_32 *)(v2)), v1, 256, 0, 1);
        v7 = v4 + 1;
        v4 = v7;
    } while (v4 != v3);
    return;
}

void sub_1443aa410(struct class_1465f4f30 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3, v4, v7;
    uint64_t v5, v6;

    if (a3 < 128) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1136;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a3 >> 7;
    v4 = 0;
    do {
        v5 = 0;
        do {
            v6 = v5 << 1;
            *(uint128_t *)(((char *)(v1)) + v6) = pshufb(*(uint128_u *)(((char *)(a2)) + v6), u128(0xe0f0c0d0a0b0809, 0x607040502030001));
            v5 = v5 + 8;
        } while (v5 < a3);
        sub_144e64f00(((struct s_14016be00_32 *)(v2)), v1, 256, 0, 1);
        v7 = v4 + 1;
        v4 = v7;
    } while (v4 != v3);
    return;
}

void sub_1443aa4b0(struct class_1465f4f30 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3, v4, v7;
    uint64_t v5, v6;

    if (a3 < 128) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1136;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a3 >> 7;
    v4 = 0;
    do {
        v5 = 0;
        do {
            v6 = v5 << 1;
            *(uint128_t *)(((char *)(v1)) + v6) = *(uint128_t *)(((char *)(a2)) + v6);
            v5 = v5 + 8;
        } while (v5 < a3);
        sub_144e64f00(((struct s_14016be00_32 *)(v2)), v1, 256, 0, 1);
        v7 = v4 + 1;
        v4 = v7;
    } while (v4 != v3);
    return;
}

uint64_t sub_1443aa530(struct class_1465f4e20 *a1)
{
    uint32_t v1;
    struct s_1443aa530_32 *v2;
    uint64_t v3;

    v1 = a1->f0x114_32;
    if ((v1 >> 27) & 1) {
        v2 = (struct s_1443aa530_32 *)sub_144f131b0(a1->f0x68_16);
        v2->f0x840_8 = 0;
    } else {
        a1->f0x114_32 = v1 & 0xf3ffffff;
        v2 = (struct s_1443aa530_32 *)((struct class_1465f4c40 *)(a1))->sub_144f12fd0();
        if ((uint16_t)(uint64_t)v2 != 0xffff) {
            v2 = (struct s_1443aa530_32 *)(uint64_t)((int64_t)(int16_t)(uint64_t)v2 << 4);
            v3 = (uint64_t)v2 + (uint64_t)g_149aed9e6;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfb;
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1443aa590(struct s_144f13100_0 *a1, void *a2)
{
    return ((uint64_t)(sub_144f13100(a1, 127, a2)));
}

uint64_t sub_1443aa5a0(struct s_1443aa5a0_0 *a1, void *a2)
{
    void *v1;
    struct s_1443aa5a0_32 *v2;
    struct s_14008ea00_0 *v3;
    uint16_t v4;
    uint64_t v5;

    v1 = (void *)sub_144f131b0(a1->f0x0_16);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 0) {
        *(uint32_u *)a2 = 0;
        v2 = (struct s_1443aa5a0_32 *)sub_144f13100(a1, 118, a2);
    } else {
        v3 = (struct s_14008ea00_0 *)sub_144f131b0(a1->f0x0_16);
        *(uint32_u *)a2 = 0;
        v2 = (struct s_1443aa5a0_32 *)sub_14008ea00(v3, (uint32_t)(int16_t)a1->f0x2_16);
    }
    v4 = v2->f0x1e_16;
    if (v4 == 0) {
        v5 = 0;
    } else {
        *(uint32_u *)a2 = v4;
        v5 = (uint64_t)v2 + 32;
    }
    return v5;
}

struct s_1443aa610_0 *sub_1443aa610(struct s_1443aa610_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406c1660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2ba0.h"
#include "americas/src/sub_story/game/peds/peds_140bb3680.h"
#include "americas/src/sub_story/game/audio/audio_140d85c60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_1406c1660(struct s_1406c1660_0 *a1, struct s_1406c1660_1 *a2, uint64_t a3)
{
    uint128_t xmm2;
    uint64_t v1, v2, v5, v11, v12, v13, v14, v19;
    uint32_t v3, v4, v8, v9, v18, v22, v23, v24, v25, v26, v27;
    struct s_1406c1660_34 *v6;
    struct s_1406c1660_35 *v7;
    void *v10, *v17;
    uint8_t v15, v16;
    struct s_1406c1660_37 *v20;
    struct s_1406c1660_38 *v21;
    uint8_t local_128[16];
    uint8_t local_118[116];

    if (a2 == NULL) {
        return 0.0f;
    }
    if ((a1->f0xeb0_8 & 1) != 0) {
        return 0.0f;
    }
    if (a1->f0x348_64 == (uint64_t)a2) {
        return 0.0f;
    }
    if ((a1->f0x338_8 & 2) != 0) {
        if ((uint8_t)sub_144f399e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
            return 0.0f;
        }
        *(uint64_u *)&local_128[8] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v1 = sub_1450bea70(0, 0);
        v2 = (uint64_t)a1 + (uint64_t)(uint8_t)v1 * 224 + 1240;
        if ((*(uint8_t *)v2 & 2) != 0) {
            v3 = 0;
            v4 = 0;
        } else {
            *(uint32_u *)local_128 = a2->f0x8_32;
            *(uint128_t *)local_118 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_128[8] == 0) {
                *(uint32_u *)&local_118[16] = 0;
            }
            *(v256_u *)&local_118[20] = *(v256_t *)&g_146175660;
            *(uint64_u *)&local_118[52] = 0x3f8000003f800000;
            *(uint64_u *)&local_118[60] = 0x3e8000003e800000;
            *(uint64_u *)&local_118[68] = 0xbf800000bf800000;
            *(uint32_u *)&local_118[112] = 0;
            *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
            sub_140bb3680(local_118, a2, xmm2);
            v5 = sub_140bb2ba0(a1, local_118, 0, local_128);
            v4 = as_u32(f32_max_x86(0.0f, *(float_u *)local_128));
            v6 = *(ptr_u *)&local_118[8];
            if (v6 != NULL) {
                v7 = (struct s_1406c1660_35 *)v6->f0x18_64;
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
                if (v7 != NULL) {
                    v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v7, 0)(v7, 1);
                    }
                }
            }
            if ((uint8_t)v5 != 0) {
                v3 = ((uint64_t)local_128 & 0xffffffffffffff00) | 1;
            } else if ((*(uint8_t *)v2 & 2) != 0) {
                v3 = 0;
            } else {
                sub_140d85c60(a1, __noarg, (uint32_t)v1, 0);
                v3 = 0;
            }
        }
        v10 = (void *)a1 + 1024;
        *(uint32_u *)&local_128[4] = v3;
        v11 = 1;
        for (;;) {
            v12 = (uint32_t)v11;
            v13 = sub_1450bea70(0, (uint32_t)v11);
            v14 = (uint64_t)v10 + (uint64_t)(uint8_t)v13 * 224 + 216;
            v15 = *(uint8_t *)v14;
            if ((v15 & 2) == 0) {
                if ((uint8_t)v3 == 0) {
                    v16 = v15;
                } else {
                    v17 = (void *)a2 + v11 * 120;
                    v18 = *(uint32_u *)(v17 + 8);
                    *(uint128_t *)local_118 = 0;
                    *(uint32_u *)local_128 = v18;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_128[8] == 0) {
                        *(uint32_u *)&local_118[16] = 0;
                    }
                    *(v256_u *)&local_118[20] = *(v256_t *)&g_146175660;
                    *(uint64_u *)&local_118[52] = 0x3f8000003f800000;
                    *(uint64_u *)&local_118[60] = 0x3e8000003e800000;
                    *(uint64_u *)&local_118[68] = 0xbf800000bf800000;
                    *(uint32_u *)&local_118[112] = 0;
                    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
                    sub_140bb3680(local_118, v17, xmm2);
                    v19 = sub_140bb2ba0(a1, local_118, v12, local_128);
                    v4 = as_u32(f32_max_x86(as_f32(v4), *(float_u *)local_128));
                    v20 = *(ptr_u *)&local_118[8];
                    if (v20 != NULL) {
                        v21 = (struct s_1406c1660_38 *)v20->f0x18_64;
                        v22 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                        if (v22 == 1) {
                            VCALL(v20, 0)(v20, 1);
                        }
                        if (v21 != NULL) {
                            v23 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                            if (v23 == 1) {
                                VCALL(v21, 0)(v21, 1);
                            }
                        }
                    }
                    if ((uint8_t)v19 != 0) {
                        if (v11 != 3) {
                            v11 = v11 + 1;
                            v3 = *(uint32_u *)&local_128[4];
                            continue;
                        }
                        break;
                    }
                    v16 = *(uint8_t *)v14;
                    v12 = __clobbered_rdx;
                    v3 = *(uint32_u *)&local_128[4];
                }
                if ((v16 & 2) == 0) {
                    sub_140d85c60(a1, v12, (uint32_t)v13, 0);
                }
            }
            if (v11 == 3) {
                if ((uint8_t)v3 != 0) break;
                return as_f32(v4);
            }
            v11 = v11 + 1;
        }
        a1->f0x348_64 = (uint64_t)a2;
    } else {
        v24 = a2->f0x0_32;
        if (v24 != 0) {
            sub_1400f7a40((void *)a1 + 848, v24, (a3 & 0xffffffffffff0000) | 0xffff);
            a3 = __clobbered_r8;
        }
        v25 = a2->f0x78_32;
        if (v25 != 0) {
            sub_1400f7a40((void *)a1 + 864, v25, (a3 & 0xffffffffffff0000) | 0xffff);
            a3 = __clobbered_r8;
        }
        v26 = a2->f0xf0_32;
        if (v26 != 0) {
            sub_1400f7a40((void *)a1 + 880, v26, (a3 & 0xffffffffffff0000) | 0xffff);
            a3 = __clobbered_r8;
        }
        v27 = a2->f0x168_32;
        if (v27 != 0) {
            sub_1400f7a40((void *)a1 + 896, v27, (a3 & 0xffffffffffff0000) | 0xffff);
        }
        a1->f0x338_8 = a1->f0x338_8 | 4;
        a1->f0x390_64 = (uint64_t)a2;
        a1->f0x398_32 = xmm2;
        v4 = 0;
    }
    return as_f32(v4);
}

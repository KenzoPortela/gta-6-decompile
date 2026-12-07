#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439b0aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_14143a890.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1439b0aa0(struct s_1439b0aa0_0 *a1)
{
    uint64_t v1, v4, v5, v9, v16, v17, v18, v21, v23, v27, v30;
    uint32_t v2, v13, v14, v15, v19, v22, v26, v29;
    void *v3, *v6;
    struct s_1439b0aa0_33 *v7;
    struct s_1439b0aa0_34 *v8;
    uint8_t v10, v11, v24, v25;
    struct s_1439b0aa0_35 *v12;
    struct s_1439b0aa0_36 *v20;
    struct s_1439b0aa0_38 *v28;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[44];
    uint8_t local_a8[44];
    uint8_t local_70[48];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    local_f0 = v1;
    local_e8 = sub_144f3f020(v2);
    v3 = (void *)a1 + 136;
    local_e0 = (uint64_t)a1;
    local_f8 = (uint64_t)a1 + 88;
    v4 = 0;
    v5 = 0;
    v6 = (void *)&g_14670ec90;
    do {
        if (((uint64_t)1551 >> (v5 & 0x3f)) & 1) {
            v7 = v3 + (int64_t)*(int32_u *)v6 * 40;
        } else {
            v7 = (struct s_1439b0aa0_33 *)&g_14ab6c948;
        }
        v8 = (struct s_1439b0aa0_34 *)v7->f0x8_64;
        v9 = sub_145315c50(v8);
        if ((uint8_t)v9 != 0) {
            v10 = v7->f0x24_8;
            v11 = (v10 & 2) == 0;
            v12 = (struct s_1439b0aa0_35 *)((v9 & 0xffffffffffffff00) | v11);
            if ((v11 & (v10 ^ 1)) == 0) {
                if (v8 != NULL) {
                    v13 = v8->f0x18_32;
                    if (v13 != 0x1ffff) {
                        v12 = *(ptr_u *)&g_14abbe2e8;
                        v14 = v13 & 0x1ffff;
                        v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2));
                        if ((~v15 & v12->f0x30_32) == 0) {
                            if ((v15 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                                v16 = v12->f0x0_64;
                                if (v16 != 0) {
                                    v17 = v14 * v12->f0x8_32;
                                    v18 = sub_14143a890(local_f8, (uint32_t)v5);
                                    if ((uint32_t)v18 == 0) {
                                        v4 = (uint32_t)v4;
                                    } else {
                                        if ((uint32_t)v18 != 3) {
                                            v4 = (v18 & 0xffffffffffffff00) | 1;
                                            goto continue_b25;
                                        }
                                        v19 = v7->f0x10_32;
                                        if (v19 != 0) {
                                            local_fc = v19;
                                            v20 = (struct s_1439b0aa0_36 *)v7->f0x0_64;
                                            v21 = v16 + v17;
                                            if (v20 != NULL) {
                                                v22 = v20->f0x30_32;
                                                if (v22 != 0) {
                                                    v23 = sub_1404cdb40(local_f0, v22);
                                                    if (v23 == v21 && (v7->f0x24_8 & 2) == 0) goto L_b22;
                                                }
                                            }
                                            sub_1452fbe00(local_70, local_e8);
                                            sub_1400b2e00(local_70, local_d8, local_fc, 1, 0);
                                            *(uint64_u *)&local_d8[32] = v21;
                                            *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_d8[16];
                                                if (v24 != 0) {
                                                    *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_d8[24];
                                                } else {
                                                    sub_1455db994();
                                                    v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                    *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_d8[24];
                                                    if (v25 == 0) {
                                                        sub_1455db994();
                                                    }
                                                }
                                            } else {
                                                *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_d8[16];
                                                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_d8[24];
                                            }
                                            v26 = *(uint32_u *)&local_d8[40];
                                            v27 = *(uint64_u *)&local_d8[32];
                                            *(uint32_u *)&local_a8[28] = *(uint32_u *)&local_d8[28];
                                            *(uint64_u *)&local_a8[32] = v27;
                                            *(uint32_u *)&local_a8[40] = v26;
                                            ((void (*)(FD_ANYARGS))sub_14522d530)(local_a8, local_d8, (uint8_t)v26);
                                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            if (v28->f0x8_8 == 0) {
                                                sub_1455db994();
                                                v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                                if (v28->f0x8_8 == 0) {
                                                    sub_1455db994();
                                                    v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                                    if (v28->f0x8_8 == 0) {
                                                        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v28);
                                                    }
                                                }
                                            }
                                            v23 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
                                            if (*(uint32_u *)&local_d8[40] != -1) {
                                                v4 = v23;
                                                goto continue_b25;
                                            }
                                        L_b22:
                                            v29 = atomic_add32((uint64_t)&g_149978394, 1);
                                            if (v29 - 3 < 0xfffffffc) {
                                                v4 = (v23 & 0xffffffffffffff00) | 1;
                                                goto continue_b25;
                                            }
                                            v30 = sub_1416b6b50(local_f8, (uint32_t)v5, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                                            v4 = (v30 & 0xffffffffffffff00) | (((uint8_t)v30 ^ 1) | (uint8_t)v4);
                                            goto continue_b25;
                                        }
                                        v4 = (uint32_t)v4;
                                    }
                                    goto continue_b25;
                                }
                            }
                        }
                    }
                    if (v8->f0x40_32 != -1) {
                        v4 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                        goto continue_b25;
                    }
                }
                v4 = (sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 960), local_e0) & 0xffffffffffffff00) | 1;
                goto continue_b25;
            }
        }
        v4 = (uint32_t)v4;
    continue_b25:
        v5 = v5 + 1;
        v6 = v6 + 4;
    } while (v5 != 18);
    return (void *)((v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1));
}

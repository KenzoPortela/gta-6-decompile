#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440f96c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/network/network_140d65b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/audio/audio_14157c400.h"
#include "americas/src/sub_story/game/audio/audio_14157c420.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/text/text_14195e3e0.h"
#include "americas/src/sub_story/game/network/network_1420a8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b0940.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440f96c0(struct s_1440f96c0_0 *a1)
{
    struct s_1440f96c0_33 *v1;
    struct s_1440f96c0_34 *v2;
    uint32_t v3, v6, v8, v12, v13, v15, v17, v19, v21;
    uint8_t v4;
    struct s_1440f96c0_35 *v5;
    struct s_140d65b60_0 *v7;
    uint64_t v9, v16;
    void *v10, *v14, *v20, *v22;
    struct s_1440f96c0_36 *v11;
    struct s_140070790_0 *v18;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v24;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[40];
    uint8_t local_60[16];
    uint8_t local_50[21];

    v1 = (struct s_1440f96c0_33 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x1a4_32 = a1->f0x1a0_32;
        a1->f0x1a0_32 = 0x1ffff;
    } else {
        if (sub_144e58940(v1->f0x9c_32) == 0) {
            if ((uint32_t)sub_144dc06d0(a1->f0x3d94_32, *(uint32_u *)&g_14abbef40) >= 50) {
                a1->f0x1a4_32 = a1->f0x1a0_32;
                a1->f0x1a0_32 = 0x1ffff;
                v2 = (struct s_1440f96c0_34 *)sub_14096a6c0((void *)a1 + 0x3da0);
                if (v2 == NULL) {
                    v3 = 0x1ffff;
                } else {
                    v4 = v2->f0x30_8;
                    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
                    v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                    v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
                }
                a1->f0x1a0_32 = v3;
                a1->f0x3d94_32 = *(uint32_u *)&g_14abbef40;
            }
            v7 = (struct s_140d65b60_0 *)sub_140341430(a1, 1);
            v8 = a1->f0x1a4_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                v10 = NULL;
            } else {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v11 == NULL) {
                    v10 = NULL;
                } else {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                    if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                        v10 = NULL;
                    } else {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) != v13) {
                            v10 = NULL;
                        } else {
                            v14 = (void *)v11->f0x0_64;
                            if (v14 == NULL) {
                                v10 = NULL;
                            } else {
                                v10 = v14 + (uint32_t)v9 * v11->f0x8_32;
                                if (!(((uint32_t)28 >> (*(uint32_u *)(v10 + 48) & 0x1f)) & 1)) {
                                    v10 = NULL;
                                }
                            }
                        }
                    }
                }
            }
            if (v10 != v7) {
                sub_141773510((void *)a1 + 0x3da0, v1);
                a1->f0x25c0_64 = 0xffffffffffffffff;
                *(uint128_t *)((void *)a1 + 9680) = 0;
                a1->f0x3d90_32 = 0;
                a1->f0x25e1_8 = 0;
                v15 = v1->f0x9c_32;
                v16 = sub_144da6540(v15);
                if (v16 == 0) {
                    v17 = v15;
                } else {
                    sub_1420a8b90(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1672), v16);
                    v17 = v1->f0x9c_32;
                }
                v18 = (struct s_140070790_0 *)sub_14074f4f0(v17);
                if (v18 != NULL) {
                    sub_140070790(v18, 5);
                }
            }
            if (v7 == NULL) {
                return;
            }
            if ((uint8_t)sub_1440f9ae0(a1, v7, v1) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)&local_60[8] = 0;
                *(uint64_u *)&local_50[8] = 0;
                *(uint64_u *)&local_88[16] = 0;
                *(uint128_t *)local_88 = 0;
                *(uint64_u *)&local_88[24] = 0xffffffff;
                *(uint8_t *)&local_88[32] = 1;
                *(uint32_u *)&local_88[36] = 0xffffffff;
                *(uint32_u *)&local_50[16] = 0;
                *(uint8_t *)&local_50[20] = 0;
                sub_1450bc1b0(local_60, v1);
                sub_1413bbbb0(local_50, v7);
                if ((uint8_t)sub_1420b0940(v1, v7) != 0) {
                    *(uint8_t *)&local_88[2] = *(uint8_t *)&local_88[2] | 0x20;
                }
                local_90 = 0xffffffff;
                local_94 = 0xffffffff;
                local_8c = 6;
                sub_1438510e0(v1, v7, 0, &local_94, &local_8c, local_88);
                v19 = local_94;
                v20 = (void *)a1 + 0x3da0;
                *(uint32_u *)&local_88[28] = local_8c;
                *(uint32_u *)&local_88[24] = v19;
                *(uint8_t *)&local_50[18] = 1;
                if (a1->f0x3e50_32 == 0) {
                    if ((uint32_t)sub_144dc06d0(a1->f0x3d90_32, *(uint32_u *)&g_14abbef40) < 750) goto L_b36;
                    sub_14195e6b0(v20, local_88);
                }
                sub_141254850(v20);
                if (a1->f0x3e50_32 != 3) {
                    sub_14157c420(v20, &local_90, &local_94);
                    v21 = local_94;
                    a1->f0x25c0_32 = local_90;
                    a1->f0x25c4_32 = v21;
                    a1->f0x3d90_32 = *(uint32_u *)&g_14abbef40;
                    v22 = (void *)a1->f0x3da8_64;
                    if (((v22 == NULL) | (a1->f0x3db0_32 == -1)) != 0) {
                        sub_14157c400(v20);
                    } else {
                        a1->f0x25e1_8 = *(uint8_t *)(v22 + (uint64_t)(a1->f0x3da4_32 - 1) * 288 + 168);
                        sub_14157c400(v20);
                    }
                }
            L_b36:
                v23 = *(ptr_u *)&local_50[8];
                if (v23 != NULL) {
                    sub_1452e2b10(v23, *(uint16_u *)local_50);
                }
                *(uint64_u *)&local_50[8] = 0;
                v24 = *(ptr_u *)&local_60[8];
                if (v24 == NULL) {
                    return;
                }
                sub_1452e2b10(v24, *(uint16_u *)local_60);
                return;
            }
        }
        a1->f0x25c0_64 = 0xffffffffffffffff;
        *(uint128_t *)((void *)a1 + 9680) = 0;
        a1->f0x3d90_32 = 0;
        a1->f0x25e1_8 = 0;
    }
    return;
}

int32_t sub_1440f9ae0(struct s_1440f9ae0_0 *a1, struct s_140d65b60_0 *a2, struct s_1440f9ae0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_140d65b60(a2, a3) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x25e0_8 != 1) {
        return v1;
    }
    if (sub_1409ebe80(a3->f0x9c_32) == (uint64_t)a2) {
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_68, &local_48);
        v2 = v_fsub32x4(local_38, local_48);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (7.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    a1->f0x25e0_8 = 0;
    return v1;
}

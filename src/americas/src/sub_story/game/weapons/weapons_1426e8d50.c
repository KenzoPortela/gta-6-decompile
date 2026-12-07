#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1426e8d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cad0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_1426e8d50(struct class_1462121d0 *a1, struct s_1426e8d50_1 *a2)
{
    uint64_t rbx;
    void *v1, *v2, *v12, *v23, *v24;
    uint32_t v3, v8, v10, v11, v15, v19, v21, v22;
    uint64_t v4, v7;
    struct s_1426e8d50_32 *v5;
    struct s_1426e8d50_33 *v6;
    struct s_1426e8d50_34 *v9;
    struct s_1426e8d50_35 *v13;
    uint8_t v14, v17;
    uint128_t v16;
    float v18;
    struct s_1426e8d50_36 *v20;
    uint64_t local_c0;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint64_t local_98;

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = v1 + 156;
        v3 = *(uint32_u *)v2;
        if ((uint8_t)sub_144e23920(v3) != 0 || (a2->f0xe42_8 & 0x20) != 0) {
            v4 = 0;
            a1 = NULL;
            return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
        }
        v5 = (struct s_1426e8d50_32 *)sub_1450f21c0(v3);
        if (v5 != NULL) {
            if ((uint8_t)sub_144ead4e0(v5->f0x8_64, v5->f0x28_64) != 0) {
                v4 = 0;
                a1 = NULL;
                return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
            }
        }
        v6 = (struct s_1426e8d50_33 *)sub_144f03110(v3);
        if (v6 == NULL) {
            v7 = v3;
        } else {
            if ((uint8_t)sub_140c63b60(*(uint64_u *)&g_14ab56e38, v1, 0, 0) != 0) {
                v4 = 0;
                a1 = (struct class_1462121d0 *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
                return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
            }
            v8 = v6->f0x50_32;
            if (v8 == 0x1ffff) {
                v7 = 0;
            } else {
                v9 = *(ptr_u *)&g_14abb6918;
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) {
                    v7 = 0;
                } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v7 = 0;
                } else {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) {
                        v7 = 0;
                    } else {
                        v13 = (struct s_1426e8d50_35 *)sub_1450718b0(v12 + v10 * v9->f0x8_32, 1);
                        if (v13 == NULL) {
                            v7 = 0;
                        } else {
                            v14 = v13->f0x288_8;
                            sub_14501bda0(v13->f0x308_64, v13->f0x2a45_8, &local_98, *(uint16_u *)(v14 != 0 ? (uint64_t)v13 + 0x2e6c : (uint64_t)v13 + 0x2b58), *(uint8_t *)(v14 == 0 ? (uint64_t)v13 + 0x2b5a : (uint64_t)v13 + 0x2e6e));
                            v15 = *(uint32_u *)&g_14a9b3f50;
                            v16 = sub_14501bc80(sub_14501bc50(local_98), v15);
                            v17 = v13->f0x288_8;
                            sub_14501bda0(v13->f0x308_64, v13->f0x2a45_8, &local_c0, *(uint16_u *)(v17 != 0 ? (uint64_t)v13 + 0x2e70 : (uint64_t)v13 + 0x2b54), *(uint8_t *)(v17 == 0 ? (uint64_t)v13 + 0x2b56 : (uint64_t)v13 + 0x2e72));
                            v18 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_c0), v15));
                            if (f32_fma(v18, v18, as_f32((uint32_t)v16) * as_f32((uint32_t)v16)) > 1e-6f) {
                                v4 = 0;
                                a1 = NULL;
                                return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
                            }
                            v7 = v15;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1403fe580(*(uint32_u *)v2) == 0) {
            v4 = 0;
            a1 = NULL;
            return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
        }
        v19 = a1->f0xa0_32;
        if (v19 == 0x1ffff) {
            v4 = (v7 & 0xffffffffffffff00) | 1;
            a1 = NULL;
            return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
        }
        v20 = *(ptr_u *)&g_14abbe8c8;
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) != 0) {
            v4 = (v7 & 0xffffffffffffff00) | 1;
            a1 = NULL;
            return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
        }
        if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            v4 = (v7 & 0xffffffffffffff00) | 1;
            a1 = NULL;
            return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
        }
        v23 = (void *)v20->f0x0_64;
        if (v23 != NULL) {
            v24 = v23 + v21 * v20->f0x8_32;
            sub_14038bda0(&local_98);
            local_98 = (uint64_t)v24;
            local_b8 = *(uint128_t *)(v24 + 112);
            sub_144dc3790(&local_b8, local_a8);
            if ((uint8_t)sub_14038cad0(&local_98, local_a8) == 0) {
                if ((uint8_t)sub_1426e9040(a1, v1) != 0) {
                    v4 = 0;
                    a1 = NULL;
                    return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
                }
            }
            v4 = ((uint64_t)&local_98 & 0xffffffffffffff00) | 1;
            a1 = NULL;
            return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
        }
        v4 = (v7 & 0xffffffffffffff00) | 1;
        a1 = NULL;
        return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
    }
    v4 = (rbx & 0xffffffffffffff00) | 1;
    return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | (uint8_t)(uint64_t)a1) & 1);
}

int8_t sub_1426e9040(struct class_1462121d0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_1426e9040_32 *v3;
    void *v7, *v8;
    uint128_t local_98;
    uint8_t local_88[100];

    sub_14014cfe0(local_88);
    local_98 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_98, local_88);
    *(uint32_u *)&local_88[16] = 0x41a00000;
    v1 = a1->f0xa0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else {
            v6 = v1 & 0xfffe0000;
            if ((v5 & 0x7fe0000) != v6) {
                v2 = 0;
            } else {
                v7 = (void *)v3->f0x0_64;
                if (v7 == NULL) {
                    v2 = 0;
                } else {
                    v8 = v7 + v4 * v3->f0x8_32;
                    if ((uint8_t)(*(uint8_t *)(v8 + 250) - 9) < 3) {
                        v2 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                    } else {
                        v2 = (uint32_t)sub_144dd09f0(*(uint32_u *)(v8 + 156));
                    }
                }
            }
        }
    }
    sub_1403fc0d0(local_88, v2);
    sub_14014cec0(local_88);
    return (1.25f > as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_88[96] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) & (*(uint16_u *)&local_88[56] != 0xffff);
}

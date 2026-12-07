#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413c53a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"
#include "americas/src/sub_story/game/animation/animation_1413c6870.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"

float sub_1413c53a0(struct class_146660100 *a1, struct s_1413c53a0_1 *a2, struct s_1413c53a0_2 *a3, struct s_1413c5630_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1413c53a0_32 *v1;
    struct s_1437af590_3 *v2;
    uint32_t v3, v7, v8, v18;
    uint8_t v4;
    uint64_t v5;
    struct s_1413c53a0_33 *v6;
    void *v9, *v10;
    uint128_t v11, v12, v13, v14, v17;
    float v15, v16;
    uint8_t local_58[16];

    if (a1->f0x938_32 == 0) {
        return *(float_u *)&g_14a4a01b0;
    }
    if ((a1->f0x133_8 & 0x40) != 0) {
        return *(float_u *)&g_14a4a01b0;
    }
    v1 = (struct s_1413c53a0_32 *)a6;
    v2 = (struct s_1437af590_3 *)a5;
    if (a1->f0x93c_32 < 2) {
        if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
            return 0.1f;
        }
    }
    v3 = a3->f0x60_32;
    v4 = 1;
    v5 = (uint64_t)v3 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v3 >> 22) {
                v8 = v6->f0x30_32;
                if ((v7 & v8) == v8) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
                        if (*(uint8_t *)(v10 + 48) != 3) {
                            v4 = 0;
                        } else {
                            if ((uint8_t)sub_144efb3a0(*(uint32_u *)(v10 + 156), 1) != 0) {
                                return sub_1413c6870(a1->f0x538_64);
                            }
                            v4 = 0;
                        }
                    }
                }
            }
        }
    }
    if (a4 == NULL) {
        sub_140c29de0(local_58, a2->f0x9c_32);
        a4 = (struct s_1413c5630_3 *)sub_140c29e20(*(uint32_u *)local_58);
        if (__builtin_expect(!!(a4 == NULL), 1)) {
            return 1.0f;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if (v4 != 0) {
            v11 = 0;
        } else if ((uint8_t)sub_1437af590(a2, a3, local_58, v2, a1->f0x8e8_32) == 0) {
            v11 = 0;
        } else {
            v12 = *(uint128_t *)local_58;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0) {
                v11 = 0;
            } else {
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = as_f32(rsqrtss(as_u32(v15)));
                v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
            }
        }
        if (v1 != NULL) {
            v17 = sub_1437ae0c0(v1->f0x20_64);
            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v17))), 0, 32), v17);
        }
    } else {
        v11 = sub_1413c5630(a1, a2, a3, a4);
    }
    v18 = as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)sub_1413c56f0(a2->f0x9c_32, a3))));
    return as_f32(v18);
}

float sub_1413c5630(struct class_146660100 *a1, struct s_1413c5a70_2 *a2, struct s_1413c5a70_3 *a3, struct s_1413c5630_3 *a4)
{
    uint128_t v1;
    struct s_1413c5630_33 *v2;
    float v3, v4;
    struct s_1413c5630_32 *v5;
    uint8_t local_34[4];
    uint8_t local_30[16];

    sub_1413c5a70(a1, local_30, a2, a3);
    v1 = sub_144e2d5a0(local_30, a2, local_34, 0, 0);
    if (__builtin_expect(!!((a1->f0x133_8 & 0x10) != 0), 0)) {
        v2 = (struct s_1413c5630_33 *)a4->f0x8_64;
        if (v2 != NULL) {
            v3 = v2->f0x4_f32;
            v4 = v2->f0x0_f32;
            return f32_fma(v3 - v4, f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v1), 0.5f, -0.5f), 0.0f), 1.0f), v4);
        }
        v4 = 0.75f;
    } else {
        v5 = (struct s_1413c5630_32 *)a4->f0x0_64;
        if (v5 != NULL) {
            v3 = v5->f0x74_f32;
            v4 = v5->f0x70_f32;
            return f32_fma(v3 - v4, f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v1), 0.5f, -0.5f), 0.0f), 1.0f), v4);
        }
        v4 = 1.0f;
    }
    return f32_fma(2.5f - v4, f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v1), 0.5f, -0.5f), 0.0f), 1.0f), v4);
}

float sub_1413c56f0(uint32_t a1, struct s_1413c56f0_1 *a2)
{
    void *v1, *v12, *v13, *v15;
    uint32_t v2, v5, v8, v9, v10, v11;
    uint128_t v3, v16;
    float v4;
    uint64_t v6;
    struct s_1413c56f0_33 *v7;
    struct s_1413c56f0_34 *v14;

    v1 = *(ptr_u *)(sub_144e63d10(a1) + 2344);
    if (v1 == NULL) {
        v2 = 0x3dcccccd;
    } else {
        v3 = VCALL(v1, 8)(v1);
        v4 = as_f32((uint32_t)v3) + 0.1f;
        v2 = as_u32(v4);
        v5 = a2->f0x60_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            return as_f32(v2);
        }
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            return as_f32(v2);
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        v9 = (v8 >> 17) & 0x3ff;
        if (v9 != v5 >> 22) {
            return as_f32(v2);
        }
        v10 = v7->f0x30_32;
        v11 = v8 & v10;
        if (v11 != v10) {
            return as_f32(v2);
        }
        v12 = (void *)v7->f0x0_64;
        if (v12 == NULL) {
            return as_f32(v2);
        }
        v13 = v12 + (uint32_t)v6 * v7->f0x8_32;
        if (*(uint8_t *)(v13 + 48) != 3) {
            return as_f32(v2);
        }
        v14 = (struct s_1413c56f0_34 *)sub_144e63d10(*(uint32_u *)(v13 + 156));
        if (v14 != NULL) {
            v15 = (void *)v14->f0x928_64;
            if (v15 != NULL) {
                v16 = VCALL(v15, 8)(v15, v12, v11, v9);
                return as_f32((uint32_t)v16) + v4;
            }
        }
    }
    return as_f32(v2);
}

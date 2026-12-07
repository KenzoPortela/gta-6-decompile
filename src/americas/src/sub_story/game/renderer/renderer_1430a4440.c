#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430a4440.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9140.h"
#include "americas/src/sub_story/game/task/ai_1411e1080.h"
#include "americas/src/sub_story/game/animation/animation_1431ac300.h"
#include "americas/src/sub_story/game/peds/peds_14399f470.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1430a4440(struct s_1430a4440_0 *a1, struct s_1430a4440_1 *a2)
{
    uint64_t r9;
    struct s_1430a4440_32 *v1, *v3;
    struct s_14399f470_0 *v2;
    float v4, v5, v6, v7, v9, v11, v14, v20, v21;
    uint128_t v8, v10, v12, v13, v17, v18, v19;
    uint64_t v15, v16, v25;
    bool v22, v23;
    struct s_1430a4440_34 *v24;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_1430a4440_32 *)a2->f0x8_64;
    local_60 = 0;
    if (a1->f0x434_8 != 1) {
        return;
    }
    if ((uint8_t)sub_1431ac300(v1, &local_60, &local_5c) == 0) {
        return;
    }
    v2 = (struct s_14399f470_0 *)sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1430a4440_32 *)a2->f0x8_64;
    v4 = a2->f0x18_f32;
    v5 = v3->f0x48_f32;
    v6 = v3->f0x4c_f32;
    if (0.0f > a2->f0x1c_f32 || !(v6 >= v5)) {
        if (v5 > v6) {
            v7 = v6 + 1.0f;
            if (!(v6 > v4)) {
                v8 = (uint128_t)as_u32(v4);
            } else {
                v8 = (uint128_t)as_u32(v4 + 1.0f);
            }
        } else {
            v8 = (uint128_t)as_u32(v4);
            v7 = v6;
        }
        if (as_f32((uint32_t)v8) >= v5 && v7 >= as_f32((uint32_t)v8)) {
            v9 = v7 - v5;
            if (v9 != 0.0f) {
                v10 = insert128(v8, as_u32((as_f32((uint32_t)v8) - v5) / v9), 0, 32);
                goto L_b13;
            }
        }
        v11 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v6), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5 + 1.0f))) + v6) * 0.5f;
        if (!(v6 >= v5)) {
            v12 = (uint128_t)as_u32(v4);
        } else {
            v12 = (uint128_t)as_u32(v4 + 1.0f);
        }
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 < v5), (uint128_t)as_u32(v4), v12);
        v10 = insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v11), 0, 32) & 0x3f800000;
    } else if (v5 > v4) {
        v10 = 0;
    } else {
        v14 = v6 - v5;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v4), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 == 0.0f), 0x3f800000, (uint128_t)as_u32((v4 - v5) / v14)));
    }
L_b13:
    v15 = sub_144debca0(v3);
    v16 = sub_144debcd0(v3);
    ((void (*)(FD_ANYARGS))sub_144debdd0)(v3,   &v17);
    ((void (*)(FD_ANYARGS))sub_144debd00)(v3,   &v18);
    ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v3,   &v19);
    if (as_f32((uint32_t)v10) > 1.0f || 0.0f > as_f32((uint32_t)v10)) {
        v17 = 0;
    } else {
        v20 = v3->f0x48_f32;
        v21 = v3->f0x4c_f32;
        if (v20 != v21) {
            v22 = f32_unordered(as_f32((uint32_t)v18), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v18), 0.0f) && !v22) {
                v23 = f32_unordered(as_f32((uint32_t)v19), 0.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v19), 0.0f) && !v23) goto L_b21;
            }
            if (!(as_f32((uint32_t)v19) > as_f32((uint32_t)v10))) {
                if (as_f32((uint32_t)v10) > 1.0f - as_f32((uint32_t)v18) && (uint8_t)v15 == 0) {
                    v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) * (1.0f - as_f32((uint32_t)v10)) / as_f32((uint32_t)v18)), 0, 32);
                }
            } else if ((uint8_t)v16 == 0) {
                v17 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v17) / as_f32((uint32_t)v19)), 0, 32);
            }
        }
    L_b21:;
    }
    if (a1->f0x42d_8 == 1) {
        v24 = (struct s_1430a4440_34 *)a1->f0x290_64;
        if (v24 != NULL) {
            v25 = (r9 & 0xffffffffffffff00) | v24->f0x17f_8;
            sub_14399f470(v2, &local_60, insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32(local_5c)), 0, 32), v25);
            return;
        }
    }
    v25 = 0;
    sub_14399f470(v2, &local_60, insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32(local_5c)), 0, 32), v25);
    return;
}

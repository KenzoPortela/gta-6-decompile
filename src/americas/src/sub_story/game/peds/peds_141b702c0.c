#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b702c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_141b702c0(struct s_141b702c0_0 *a1, struct s_141b702c0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v11;
    uint32_t v4;
    struct s_141b702c0_32 *v5;
    float v6, v8, v9, v10;
    struct s_141b702c0_34 *v7;

    if (a2 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    } else {
        v1 = *(uint128_t *)((void *)a2 + 112);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
        *(uint128_t *)a1 = v3;
        v4 = a2->f0x9c_32;
        v5 = (struct s_141b702c0_32 *)sub_144e63d10(v4);
        if (v5 == NULL) {
            return;
        }
        v6 = *(float_u *)(v5->f0x928_64 + 40);
        if ((v5->f0x234_8 & 0x40) != 0) {
            v7 = (struct s_141b702c0_34 *)sub_144dd1230(v4);
            if (v7 == NULL || (v7->f0x10_8 & 1) == 0) {
                return;
            }
            if (v7->f0x14_32 == 0) {
                return;
            }
            v8 = v7->f0x18_f32;
            if (!(v8 > -100000000.0f)) {
                return;
            }
            v9 = v5->f0x5a8_f32;
            v10 = v8 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), (uint128_t)as_u32(f32_min_x86(v9, v6 + 0.1f)), (uint128_t)as_u32(v6)));
        } else {
            v11 = v_shuffle64x2(v3, v3, 1, 2);
            v10 = as_f32((uint32_t)v11) - v6;
        }
        a1->f0x8_32 = as_u32(v10);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206ebb0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

float sub_14206ebb0(struct class_146523ca0 *a1)
{
    struct s_14206ebb0_33 *v1;
    uint32_t v2, v6;
    float v3, v5;
    uint128_t v4;

    v1 = (struct s_14206ebb0_33 *)a1->f0x498_64;
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = v1->f0x144_f32;
    if (v1->f0x40_32 - 1 < 2) {
        if ((uint32_t)sub_1415b8ee0(v1->f0x124_32, 1) == 1) {
            v3 = v3 * 1.2f;
        }
    }
    v4 = sub_1401ff510(sub_144e6e9f0(sub_144e6ea40(v2)), 0xfae7d49c);
    v5 = f32_fma(as_f32((uint32_t)v4), *(float_u *)&g_149aa3944 + -1.0f, 1.0f) * v3;
    if ((a1->f0x6b0_8 & 8) == 0) {
        v6 = as_u32(v5);
    } else {
        v6 = as_u32(v5 + v5);
    }
    return as_f32(v6);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14339c6c0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14339c6c0(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    float v2;
    struct s_140b6c9d0_0 *v3;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (*(uint32_u *)&g_1499a63d0 == 0) {
        return;
    }
    if (!(*(float_u *)&g_1499a63e0 > as_f32((uint32_t)a3))) {
        local_78 = *(uint128_t *)a1;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_78, 0,   &v1);
        v2 = *(float_u *)&g_1499a63dc;
        if (!(as_f32((uint32_t)v1) > v2 * v2)) {
            v3 = (struct s_140b6c9d0_0 *)sub_14108d5b0(*(uint32_u *)&g_1499a63d0, 0);
            if (v3 != NULL) {
                v4 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = rsqrtps(v7);
                local_88 = u128(0x3f800000, 0x0);
                local_98 = *(uint128_t *)a1;
                local_b8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
                sub_1410ccec0(local_68, &local_98, &local_b8, &local_88);
                sub_144e911f0(v3, local_a8, local_68);
                sub_144e90390(v3, 0xf997622b, sub_144e8f130(a3, *(uint32_u *)&g_1499a63e4, *(uint32_u *)&g_1499a63e8));
                sub_140b6c9d0(v3);
            }
        }
    }
    return;
}

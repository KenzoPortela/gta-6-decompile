#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14320b360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140386aa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"

uint64_t sub_14320b360(struct s_14320b360_0 *a1, void *a2, struct s_14320b360_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v11, v12;
    uint32_t v6, v8;
    uint64_t v7;
    float v13;
    uint128_t local_58;
    uint128_t local_48;

    sub_144f7ad70(a3->f0x8_32, a3->f0xc_8, &local_48, (void *)a3 + 16);
    sub_144f7ad70(a3->f0x8_32, a3->f0xc_8, &local_58, (void *)a3 + 32);
    v1 = v_fsub32x4(local_58, local_48);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v4)) {
        return 0;
    }
    v5 = rsqrtps(v4);
    v6 = a1->f0x9c_32;
    v7 = sub_144e6ea40(v6);
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_140386aa0(sub_144e6e9f0(v7), v6);
    }
    v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v11) > -1.0f)) {
        v12 = 0x40490fdb;
    } else if (!(1.0f > as_f32((uint32_t)v11))) {
        v12 = 0;
    } else {
        v12 = acosf(v11);
    }
    v13 = *(float_u *)&g_149a62850;
    if (v8 > 3 || v8 == 1) {
        if ((v8 & 0xfffffffe) == 4) {
            v13 = as_f32(as_u32(v13) ^ 0x80000000);
        } else {
            v13 = 0.0f;
        }
    }
    return ((uint64_t)!(v13 + 1.5707964f > as_f32((uint32_t)v12)) << 1) + 3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142018c20.h"
#include "americas/src/sub_story/game/system/system_14032aaf0.h"
#include "americas/src/sub_story/game/system/system_14032ab30.h"
#include "americas/src/sub_story/game/scene/scene_140958c90.h"
#include "americas/src/sub_story/game/scene/scene_140958df0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_142018c20(struct s_142018c20_0 *a1, uint64_t a2)
{
    float v1, v2;
    uint8_t v3;
    int64_t v4;
    void *v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13;
    uint64_t v7;
    uint128_t local_68;

    v1 = a1->f0x15c_f32;
    v2 = *(float_u *)&g_149e497e4;
    if (!(v2 > v1)) {
        v3 = a1->f0x80_8 | a1->f0x7e_8;
        v4 = a1->f0x158_32;
        v5 = (void *)a1->f0x150_64;
        v6 = sub_144e8f130(v1, v2, 1.0f);
        v7 = ((uint32_t)v3 & 1) | 2;
        sub_144e75fe0(&local_68);
        v8 = v_fsub32x4(*(uint128_t *)((void *)a1 + 256), local_68);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
        a1->f0x168_64 = sub_14032ab30(*(uint32_u *)v5, v7, v4);
        a1->f0x170_64 = sub_140958df0(*(uint32_u *)v5, v7, v4);
        a1->f0x178_32 = v6;
        a1->f0x17c_8 = 1;
        a1->f0x180_32 = (uint32_t)v_shuffle32x4(v13, v13, 2, 3, 4, 5) ^ 0x80000000;
        sub_140958e70(a1, a2); return;
    }
    return;
}

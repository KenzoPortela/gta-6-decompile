#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142018b10.h"
#include "americas/src/sub_story/game/system/system_14032ab30.h"
#include "americas/src/sub_story/game/scene/scene_140958c90.h"
#include "americas/src/sub_story/game/scene/scene_140958df0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

void sub_142018b10(struct s_142018b10_0 *a1, uint64_t a2)
{
    void *v1;
    int64_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint128_t local_58;

    v1 = (void *)a1->f0x150_64;
    v2 = a1->f0x158_32;
    v3 = ((uint32_t)(a1->f0x80_8 | a1->f0x7e_8) & 1) | 4;
    sub_144e75fe0(&local_58);
    v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 256), local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    a1->f0x168_64 = sub_14032ab30(*(uint32_u *)v1, v3, v2);
    a1->f0x170_64 = sub_140958df0(*(uint32_u *)v1, v3, v2);
    a1->f0x178_32 = 0;
    a1->f0x17c_8 = 0;
    a1->f0x180_32 = (uint32_t)v_shuffle32x4(v9, v9, 2, 3, 4, 5) ^ 0x80000000;
    sub_140958e70(a1, a2); return;
}

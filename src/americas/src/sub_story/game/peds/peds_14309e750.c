#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14309e750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/peds/peds_143484ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14309e750(struct s_14309e750_0 *a1, struct s_14309e750_1 *a2, void *a3)
{
    uint128_t v1, v6, v9, v11, v16;
    float v2, v3, v4, v5, v7, v8, v12, v13, v14, v15, v19;
    struct s_140066b50_0 *v10;
    uint64_t v17;
    uint32_t v18;
    uint32_t local_8c;

    v1 = sub_144e2d5a0(a2, a1, &local_8c, 2, 0);
    v2 = *(float_u *)(a3 + 452);
    v3 = *(float_u *)(a3 + 456) - v2;
    if (v3 != 0.0f) {
        v4 = as_f32((uint32_t)v1) - v2;
        if (v4 != 0.0f) {
            v5 = v4 / v3;
            v6 = ~insert128(v1, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    if (*(int32_u *)&g_147f04db8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f04db8);
        if (*(uint32_u *)&g_147f04db8 == -1) {
            *(uint64_u *)&g_147f04db0 = sub_14061b860(1, 1);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_147f04db8, 1);
        }
    }
    v7 = *(float_u *)(a3 + 460);
    v8 = *(float_u *)(a3 + 464);
    v9 = ((fn_t)*(uint64_u *)&g_147f04db0)(v6);
    v10 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(a1->f0x9c_32));
    v11 = sub_1401ff510(v10, 0x86ded148);
    if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f) || f32_unordered(as_f32((uint32_t)v11), 0.0f)) {
        v12 = *(float_u *)(a3 + 448);
        if (v12 != 0.0f) {
            v13 = as_f32((uint32_t)(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / v12;
            v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13)));
        } else {
            v14 = 0.0f;
        }
    } else {
        v14 = 0.0f;
    }
    v15 = f32_fma(as_f32((uint32_t)v9), v7 - v8, -v7);
    v16 = sub_143484ce0(a1, __noarg, __noarg, __noarg);
    v17 = sub_140066b50(v10, 0xc4494905);
    v18 = local_8c;
    v19 = f32_fma(v15 * (v14 * as_f32((uint32_t)v16)), *(float_u *)(a3 + ((uint64_t)(uint8_t)v17 << 2) + 468), as_f32((uint32_t)v1));
    a2->f0x8_32 = 2;
    a2->f0x0_f32 = f32_max_x86(0.0f, v19);
    a2->f0xc_32 = v18;
    return;
}

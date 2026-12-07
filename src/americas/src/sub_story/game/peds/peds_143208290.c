#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143208290.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"

void sub_143208290(void *a1, struct s_1405f74a0_2 *a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2;
    float v3, v5;
    uint128_t v4, v6;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    v2 = a6;
    sub_1405f74a0(&local_68, &local_bc, a2, a3, a4, 0, v2);
    sub_1405f74a0(&local_88, &local_c0, a2, a3, v1, 1, v2);
    v3 = as_f32(local_bc);
    v4 = local_68;
    v5 = v3 + as_f32(local_c0);
    local_a8 = local_88;
    local_b8 = v4;
    v6 = (uint32_t)-(int32_t)(0.0f < v5) & as_u32(v3 / v5);
    local_98 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    sub_145180510(&local_78, &local_98, &local_a8, &local_b8);
    *(uint128_t *)a1 = local_78;
    return;
}

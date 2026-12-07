#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144446180.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

struct s_1451f5450_0 *sub_144446180(struct s_1451f5450_0 *a1)
{
    sub_145163c40(a1);
    sub_1444461a0(a1);
    return a1;
}

void sub_1444461a0(void *a1)
{
    *(v256_u *)(a1 + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 256) = v256(0, 0, 0, 0);
    return;
}

struct s_14517cb20_0 *sub_1444461c0(struct s_14517cb20_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint16_t a6, uint16_t a7)
{
    uint16_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a7;
    v2 = a6;
    local_18 = *(uint128_t *)a5;
    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    sub_14517cb20(a1, &local_48, &local_38, &local_28, &local_18, v2, v1);
    sub_1444461a0(a1);
    return a1;
}

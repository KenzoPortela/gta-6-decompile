#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145894580.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"

void sub_145894580(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint128_t local_28;

    sub_1458945c0(a1, &local_28);
    *(uint128_t *)(a2 + 16) = local_28;
    sub_145894640(a1, a2); return;
}

void sub_1458945c0(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_30;
    uint128_t local_28;

    sub_144debac0(&local_30, sub_144d9e2f0(a1, 0x1166164));
    v1 = (struct s_145075d90_0 *)local_30;
    local_28 = 0;
    sub_145894610(v1, a2, &local_28);
    return;
}

void sub_145894610(struct s_145075d90_0 *a1, void *a2, void *a3)
{
    *(uint128_t *)a2 = *(uint128_t *)((uint8_t)sub_145075d90(a1) == 0 ? (uint64_t)a3 : (uint64_t)a1 + 16);
    return;
}

void sub_145894640(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_145075df0_0 *v1;
    uint64_t local_30;
    uint128_t local_28;

    sub_144debac0(&local_30, sub_144d9e2f0(a1, 0x77dd4010));
    v1 = (struct s_145075df0_0 *)local_30;
    local_28 = u128(0x3f80000000000000, 0x0);
    sub_145894690(v1, a2, &local_28);
    return;
}

void sub_145894690(struct s_145075df0_0 *a1, void *a2, void *a3)
{
    *(uint128_t *)a2 = *(uint128_t *)((uint8_t)sub_145075df0(a1) == 0 ? (uint64_t)a3 : (uint64_t)a1 + 16);
    return;
}

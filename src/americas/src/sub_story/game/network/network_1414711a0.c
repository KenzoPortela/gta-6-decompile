#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414711a0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/script/script_14089b710.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1414711a0(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_14089b740_0 *v1;
    uint64_t local_30;
    uint128_t local_28;

    sub_140092750(&local_30, sub_144d9e2f0(a1, 0xbfa262c6));
    v1 = (struct s_14089b740_0 *)local_30;
    local_28 = 0;
    sub_1414711f0(v1, a2, &local_28);
    return;
}

void sub_1414711f0(struct s_14089b740_0 *a1, void *a2, void *a3)
{
    *(uint128_t *)a2 = *(uint128_t *)((uint8_t)sub_14089b740(a1) == 0 ? (uint64_t)a3 : (uint64_t)a1 + 16);
    return;
}

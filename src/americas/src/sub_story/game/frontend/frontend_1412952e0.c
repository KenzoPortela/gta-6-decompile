#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412952e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_141295390.h"
#include "americas/src/sub_story/game/frontend/frontend_1412953a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

int16_t sub_1412952e0(void *a1, uint64_t a2, struct s_1412953a0_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_144f65500_0 *v2;
    uint128_t v3;
    uint128_t local_548;
    uint128_t local_538;
    uint8_t local_528[1264];

    v1 = a5;
    sub_1451ae520(local_528);
    v2 = (struct s_144f65500_0 *)sub_144febb80(local_528);
    v3 = *(uint128_t *)a1;
    local_548 = *(uint128_t *)(a1 + 16);
    local_538 = v3;
    sub_1451ae4b0(v2, &local_538, &local_548);
    sub_144f65500(v2, a2, 1, 0);
    ((void (*)(FD_ANYARGS))sub_141295390)(local_528, a3, 1, 0);
    return sub_14141abe0(local_528, a4, 0xffffffffffffffff, v1);
}

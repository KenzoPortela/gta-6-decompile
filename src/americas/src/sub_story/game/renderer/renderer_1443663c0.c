#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443663c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/physics/physics_1421254d0.h"
#include "americas/src/sub_story/game/network/network_14585df60.h"

uint64_t sub_1443663c0(uint32_t a1, void *a2)
{
    struct s_1421254d0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1421254d0_0 *)sub_14585df60(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_18 = *(uint128_t *)a2;
        v1 = (struct s_1421254d0_0 *)sub_1421254d0(v1, &local_18);
    }
    return (uint64_t)v1;
}

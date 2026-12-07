#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a1fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14409b610.h"
#include "americas/src/sub_story/game/physics/physics_14409b8e0.h"

int32_t sub_1440a1fc0(void *a1, struct s_1440a1fc0_1 *a2)
{
    uint32_t v1, v3;
    struct s_1440a1fc0_32 *v2;
    uint64_t v4;
    uint128_t local_20;

    v1 = a2->f0x4_32;
    if (!((v1 >> 12) & 1)) {
        return (uint64_t)v1;
    }
    v2 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    while (v2->f0x0_32 != 0xd8cbe729) {
        v3 = v2->f0x4_32;
        if (v3 <= 8191) {
            return (uint64_t)v3;
        }
        v2 = (void *)v2 + ((uint64_t)(v3 >> 13) << 2) + 8;
    }
    v4 = sub_14409b8e0(&local_20, v2);
    *(uint128_u *)(a1 + 24) = local_20;
    return v4;
}

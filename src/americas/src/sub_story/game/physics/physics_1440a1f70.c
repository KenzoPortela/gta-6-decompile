#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a1f70.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/physics/physics_14409ba30.h"

uint64_t sub_1440a1f70(void *a1, void *a2)
{
    struct s_1440a1f70_32 *v1;
    uint128_t local_20;

    v1 = (struct s_1440a1f70_32 *)sub_14044fe00(a2, "Guid", 0);
    if (v1 != NULL) {
        v1 = (struct s_1440a1f70_32 *)sub_14409ba30(&local_20, v1->f0x50_64, v1->f0x58_32);
        *(uint128_u *)(a1 + 24) = local_20;
    }
    return (uint64_t)v1;
}

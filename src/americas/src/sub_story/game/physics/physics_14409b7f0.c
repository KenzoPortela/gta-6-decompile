#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409b7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/physics/physics_14405be90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/physics/physics_144fcb220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b550.h"

void sub_14409b7f0(struct s_145b3b550_1 *a1, struct s_144fcb220_0 *a2)
{
    struct s_14409b7f0_33 *v1, *v2;
    uint8_t local_118[264];

    sub_144fcb220(a2, local_118, 256, 0);
    v1 = (struct s_14409b7f0_33 *)sub_144f97130(104);
    if (v1 != NULL) {
        v1->f0x18_16 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x1a_16 = 0;
        }
        v1->f0x20_32 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 68) = v256(0, 0, 0, 0);
        v1->f0x18_8 = 1;
        sub_144fb5b70(v1, "Guid", 1);
        v2 = v1;
    } else {
        v2 = NULL;
    }
    sub_14405c3f0(v2, local_118);
    sub_145b3b550(v1, a1);
    return;
}

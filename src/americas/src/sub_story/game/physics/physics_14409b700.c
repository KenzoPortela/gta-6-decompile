#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409b700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/physics/physics_14409b7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/physics/physics_144fcb220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14409b700(struct s_14409b700_0 *a1, struct s_144fb5b20_1 *a2)
{
    struct s_14409b700_33 *v1;
    uint64_t v2, v4, v5;
    struct s_144fcb220_0 *v3;

    v1 = (struct s_14409b700_33 *)sub_144f97130(104);
    if (v1 != NULL) {
        v1->f0x19_8 = 0;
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
        sub_144fb5b70(v1, "Items", 1);
    }
    v2 = a1->f0x18_64;
    v3 = (struct s_144fcb220_0 *)(v2 != 1 ? v2 + (uint64_t)a1 + 24 : 0);
    v4 = (uint64_t)a1->f0x14_32 & 0x7fffffff;
    if (v4 != 0) {
        v5 = v4 << 4;
        do {
            sub_14409b7f0(v1, v3);
            v3 = (void *)v3 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    sub_144fb5b20(v1, a2); return;
}

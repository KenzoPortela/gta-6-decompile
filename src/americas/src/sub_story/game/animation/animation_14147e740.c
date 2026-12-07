#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14147e740.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"

uint64_t sub_14147e740(struct s_14147e740_0 *a1, uint32_t a2)
{
    uint16_t v1;

    if (a1->f0x164_32 > a2) {
        v1 = *(uint16_u *)(a1->f0x168_64 + (uint64_t)a2 * 12 + 8);
        if (v1 != 0xffff) {
            return *(uint64_u *)(*(uint64_u *)&g_14800a288 + ((uint64_t)*(uint16_u *)(a1->f0x88_64 + ((uint64_t)v1 << 1)) << 3));
        }
    }
    return 0;
}

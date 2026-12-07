#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034fac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"

int8_t sub_14034fac0(struct s_14034fac0_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x214_8;
    if ((v1 & 0x40) == 0) {
        a1->f0x1bc_32 = *(uint32_u *)&g_14abbef40;
    }
    v2 = v1 | 0x40;
    a1->f0x214_8 = v2;
    return v2;
}

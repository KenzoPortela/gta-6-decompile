#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d33fb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

uint128_t sub_142d33fb0(uint128_t a1, struct s_142d33fb0_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f8000000000f000;
        *(uint64_u *)((void *)a2 + 8) = 0;
        a2->f0x10_32 = 0;
        a1 = 0x3f8000000000f000;
    }
    return a1;
}

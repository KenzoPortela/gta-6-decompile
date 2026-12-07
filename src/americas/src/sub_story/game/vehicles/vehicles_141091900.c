#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091900.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"

uint64_t sub_141091900(struct s_141091900_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x20_32 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x8_64 = (uint64_t)sub_140004380;
    a1->f0x24_16 = 0;
    a1->f0x26_8 = 0;
    return (uint64_t)sub_140004380;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143313130.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_143313130(uint64_t a1, struct s_143313130_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_28[12];
    uint8_t local_1c[12];

    v1 = a2->f0x18_8;
    v2 = (int8_t)v1 > -1 ? (v1 < 64 ? (uint32_t)0xc748608f : 0x84c98ecb) : 0xa6528e58;
    sub_1401807d0(local_1c, v2, a2->f0x10_32, 0);
    sub_141795010(local_1c, 1);
    sub_1401807d0(local_28, v2, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141795010)(local_28, 1, 0, 0);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec90.h"

uint128_t sub_14281ecf0(uint128_t a1, struct s_14281ecf0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->f0x30_32 = 0;
        a2->f0x54_32 = 0;
        a2->f0x70_32 = 0;
        a2->f0x8c_32 = 0;
        a2->f0xc8_32 = 0;
        a2->f0xd4_32 = 0;
        a2->f0xe0_32 = 0;
        *(v256_u *)((void *)a2 + 160) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144488ba0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

int16_t sub_144488ba0(struct s_144488ba0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)a2 = a1->f0x18_64;
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x0_16 = a1->f0x0_16 - 1;
    v1 = ((uint64_t)a2 - a1->f0x8_64) >> 14;
    v2 = sub_144da2350(v1);
    v3 = a1->f0x10_64 + ((uint64_t)(uint16_t)v2 << 1);
    *(uint16_u *)v3 = *(uint16_u *)v3 & 0xfffe;
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d3f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_1412d3f90(struct s_1412d3f90_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    return sub_1412d3fb0((void *)a1 + (uint64_t)v1 * 24 + 8, a2, a3, a4, a5);
}

struct s_1412d3fb0_0 *sub_1412d3fb0(struct s_1412d3fb0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x0_32 = 0;
    a1->f0x8_64 = a3;
    a1->f0x10_32 = a2;
    a1->f0x14_8 = a4;
    a1->f0x15_8 = v1;
    a1->f0x16_8 = 1;
    return a1;
}

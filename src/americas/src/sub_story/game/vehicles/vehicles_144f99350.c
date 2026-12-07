#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99350.h"

struct s_144f99350_0 *sub_144f99350(struct s_144f99350_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_8 = a4;
    a1->f0x14_32 = v3;
    a1->f0x18_8 = v1;
    a1->f0x20_64 = v2;
    return a1;
}

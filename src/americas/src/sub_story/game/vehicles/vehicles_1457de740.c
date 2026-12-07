#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de740.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d1980.h"

void sub_1457de740(struct s_1457de740_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;

    v1 = a1->f0x3e_16;
    *(uint8_t *)(a1->f0x0_64 + (a2 + ((uint32_t)v1 << 1) + (uint32_t)((uint64_t)v1 * 9 + (uint64_t)v1 * 18) - a1->f0x3c_16)) = a3;
    return;
}

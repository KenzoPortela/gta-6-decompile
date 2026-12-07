#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0ad0.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d1980.h"

void sub_1457e0ad0(struct s_1457e0ad0_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x0_64 + ((uint32_t)(a2 + (uint64_t)a1->f0x3e_16 * 40) - a1->f0x3c_16)) = a3;
    return;
}

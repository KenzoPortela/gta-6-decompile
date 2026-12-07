#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_142db6900(uint32_t a1, uint32_t a2)
{
    uint16_t local_e;
    uint8_t local_c[4];

    if ((uint8_t)sub_144da28f0(a1) != 0) {
        local_e = 0;
        sub_1419cfa60(local_c, 0, a2, 0, &local_e);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f6bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"

float sub_1406f6bc0(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 != a1) {
        if ((uint8_t)sub_144db7780(a1, v1) == 0) {
            return sub_1452da5b0(a1, v1);
        }
    }
    return 0.0f;
}

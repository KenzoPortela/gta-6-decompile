#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14286ca60.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"

int32_t sub_14286ca60(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 != 0) {
        v1 = a2 + a1;
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return sub_1401a7910(v1);
        }
    }
    return 0;
}

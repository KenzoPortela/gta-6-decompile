#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aaebb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126940.h"

int32_t sub_144aaebb0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1407957a0(a1);
    if (v1 == 255) {
        return 0;
    }
    return sub_143126940(v1);
}

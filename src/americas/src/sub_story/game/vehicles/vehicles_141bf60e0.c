#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf60e0.h"

int8_t sub_141bf60e0(uint64_t a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1 - 100;
    if (v1 < 100) {
        v2 = 0;
    } else if ((uint32_t)(a1 - 200) > 99) {
        if ((uint32_t)(a1 - 300) < 100) {
            v2 = 2;
        } else if ((uint32_t)(a1 - 400) < 100) {
            v2 = 3;
        } else {
            v2 = (((uint32_t)a1 - 500 < 100) - 1) | 4;
        }
    } else {
        v2 = 1;
    }
    return v2;
}

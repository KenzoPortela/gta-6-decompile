#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060c7a0.h"

int8_t sub_14060c7a0(uint64_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    v2 = a1 - 127;
    if (v2 > 55 || !(((uint64_t)0x800000000007f7 >> ((uint64_t)v2 & 0x3f)) & 1)) {
        if ((uint32_t)a1 != 403 && (uint32_t)a1 != 452) {
            v1 = 0;
        }
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453eb190.h"

int8_t sub_1453eb190(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (((uint8_t)(a1 >> 9) & !((a2 >> 9) & 1)) != 0) {
        return v1;
    }
    if ((((int8_t)a1 < 0) & ((int8_t)a2 > -1)) != 0) {
        return v1;
    }
    if (__builtin_expect(!!(((uint8_t)a1 & 4) == 0 || !((a2 >> 17) & 1)), 0)) {
        v1 = 0;
    }
    return v1;
}

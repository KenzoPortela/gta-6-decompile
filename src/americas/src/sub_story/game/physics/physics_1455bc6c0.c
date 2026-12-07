#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc6c0.h"

int8_t sub_1455bc6c0(uint8_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 != 3), 0)) {
        if (a2 != 3) {
            v1 = (a2 & a1) != 0;
        }
    }
    return v1;
}

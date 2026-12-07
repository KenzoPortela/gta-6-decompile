#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b5150.h"

int8_t sub_1455b5150(uint8_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 1), 1)) {
        return a1 & 1;
    }
    if (a2 != 2) {
        return 0;
    }
    return 1;
}

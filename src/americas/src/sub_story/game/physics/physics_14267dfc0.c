#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267dfc0.h"

int8_t sub_14267dfc0(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(((uint8_t)(a1 >> 13) & a2) == 0), 0)) {
        return !((a1 >> 14) & 1) | a2;
    }
    return 0;
}

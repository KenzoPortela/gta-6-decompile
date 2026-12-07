#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bbc30.h"

int8_t sub_1455bbc30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(((a3 != -1) & ((a2 & a1) == 0)) == 0), 0)) {
        return (a2 & 0x46) == 2;
    }
    return 0;
}

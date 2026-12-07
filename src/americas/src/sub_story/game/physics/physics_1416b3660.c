#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b3660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1416b3660(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1 - 8;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    return v1;
}

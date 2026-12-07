#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9e70.h"

uint64_t sub_1455b9e70(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 3), 0)) {
        return 0x1ac071cc;
    }
    return *(uint32_u *)*(uint64_u *)(g_1463cfbc0 + ((uint64_t)a1 << 3));
}

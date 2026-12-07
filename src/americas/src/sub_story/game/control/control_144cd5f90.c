#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144cd5f90.h"

int32_t sub_144cd5f90(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 > 12), 0)) {
        return 0;
    }
    return *(uint32_u *)(g_146723810 + (uint64_t)a1 * 40 + ((uint64_t)a2 << 2) + 4);
}

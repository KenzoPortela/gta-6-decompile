#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bba290.h"

int32_t sub_140bba290(uint32_t a1, void *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 >= a1), 0)) {
        return 0;
    }
    return *(uint32_u *)(a2 + (uint64_t)a3 * 36);
}

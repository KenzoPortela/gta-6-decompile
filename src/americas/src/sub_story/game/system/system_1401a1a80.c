#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401a1a80.h"

uint64_t sub_1401a1a80(uint32_t a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 > a3), 0)) {
        return *(uint64_u *)(a2 + ((uint64_t)a3 << 3));
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9e70.h"

int32_t sub_145ec9e70(uint32_t a1, void *a2)
{
    if (__builtin_expect(!!(a1 == 2), 0)) {
        *(uint64_u *)a2 = 0x6200000061;
        *(uint64_u *)(a2 + 8) = 0x6400000063;
        return 4;
    }
    *(uint32_u *)a2 = *(uint32_u *)(g_146351dd0 + ((uint64_t)a1 << 2));
    return 1;
}

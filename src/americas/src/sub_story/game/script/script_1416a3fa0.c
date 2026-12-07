#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a3fa0.h"

void sub_1416a3fa0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416a3fb0(a2); return;
}

void *sub_1416a3fb0(void *a1)
{
    *(uint32_u *)a1 = 0xbf800000;
    *(uint64_u *)(a1 + 16) = 0xbf800000bf800000;
    *(uint64_u *)(a1 + 24) = 0xbf800000bf800000;
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 48) = v256(0, 0, 0, 0);
    return a1;
}

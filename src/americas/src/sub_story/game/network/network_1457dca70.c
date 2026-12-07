#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457dca70.h"

void sub_1457dca70(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457dca80(a2); return;
}

void *sub_1457dca80(void *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0x3f3333333e4ccccd;
    return a1;
}

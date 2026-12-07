#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa54c0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"

uint64_t sub_140fa54c0(void *a1, struct s_140fa54c0_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140fa54d0)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_140fa54d0(struct s_140fa54d0_0 *a1, uint32_t a2)
{
    a1->f0x198_32 = a2;
    return;
}

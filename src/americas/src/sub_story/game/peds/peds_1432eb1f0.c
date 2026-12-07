#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432eb1f0.h"

void sub_1432eb1f0(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432eb210(a1) + 16);
    return;
}

void *sub_1432eb210(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x6d1b77b8)   != 0 ? a1 : NULL;
}

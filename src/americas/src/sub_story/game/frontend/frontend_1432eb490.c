#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb490.h"

void sub_1432eb490(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432eb4b0(a1) + 16);
    return;
}

void *sub_1432eb4b0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x145dcf84)   != 0 ? a1 : NULL;
}

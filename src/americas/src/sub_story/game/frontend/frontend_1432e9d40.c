#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e9d40.h"

void *sub_1432e9d40(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xc679db7e)   != 0 ? a1 : NULL;
}

void sub_1432e9d70(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432e9d40(a1) + 24);
    return;
}

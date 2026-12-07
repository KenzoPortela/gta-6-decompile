#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9c40.h"

void sub_1432e9c40(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432e9c60(a1) + 16);
    return;
}

void *sub_1432e9c60(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xcab2f42a)   != 0 ? a1 : NULL;
}

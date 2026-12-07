#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9120.h"

void sub_1432e9120(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432e9140(a1) + 16);
    return;
}

void *sub_1432e9140(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xf0dfae6e)   != 0 ? a1 : NULL;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8f40.h"

void sub_1432e8f40(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432e8f60(a1) + 16);
    return;
}

void *sub_1432e8f60(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xb1d1f6b7)   != 0 ? a1 : NULL;
}

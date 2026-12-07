#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9170.h"

void sub_1432e9170(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432e9190(a1) + 16);
    return;
}

void *sub_1432e9190(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x163950ca)   != 0 ? a1 : NULL;
}

void *sub_1432e91c0(void *a1)
{
    return (void *)(sub_1432e9190(a1) + 24);
}

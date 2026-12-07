#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea340.h"

void sub_1432ea340(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432ea360(a1) + 20);
    return;
}

void *sub_1432ea360(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xf67067ef)   != 0 ? a1 : NULL;
}

void sub_1432ea390(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432ea360(a1) + 16);
    return;
}

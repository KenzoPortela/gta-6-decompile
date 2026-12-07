#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ad390.h"

void *sub_1456ad390(void *a1)
{
    return (void *)(sub_1456ad3b0(a1) + 16);
}

uint64_t sub_1456ad3b0(void *a1)
{
    return sub_1456ad3d0(a1) + 16;
}

uint64_t sub_1456ad3d0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xe098ccc3)   != 0 ? (uint64_t)a1 : 0;
}

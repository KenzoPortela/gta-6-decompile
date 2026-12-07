#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140394910.h"

int32_t sub_140394910(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140394930(a1) + 20);
    return v1;
}

void *sub_140394930(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x3d0a65cc)   != 0 ? a1 : NULL;
}

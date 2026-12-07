#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140219170.h"

int32_t sub_140219170(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140219190(a1) + 20);
    return v1;
}

void *sub_140219190(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xb367a791)   != 0 ? a1 : NULL;
}

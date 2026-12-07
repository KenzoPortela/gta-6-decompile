#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145293110.h"

int32_t sub_145293110(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_145293130(a1) + 16);
    return v1;
}

void *sub_145293130(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x68cd1601)   != 0 ? a1 : NULL;
}

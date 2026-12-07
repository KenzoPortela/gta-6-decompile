#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074bcb0.h"

int32_t sub_14074bcb0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_14074bcd0(a1) + 20);
    return v1;
}

void *sub_14074bcd0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x45ca2bec)   != 0 ? a1 : NULL;
}

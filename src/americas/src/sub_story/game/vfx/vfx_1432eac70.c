#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1432eac70.h"

void sub_1432eac70(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432eac90(a1) + 16);
    return;
}

void *sub_1432eac90(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x27d9ec0e)   != 0 ? a1 : NULL;
}

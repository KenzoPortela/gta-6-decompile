#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432ebb80.h"

void sub_1432ebb80(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432ebba0(a1) + 16);
    return;
}

void *sub_1432ebba0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x45d17173)   != 0 ? a1 : NULL;
}

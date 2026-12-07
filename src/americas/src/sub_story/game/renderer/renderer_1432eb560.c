#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb560.h"

void sub_1432eb560(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432eb580(a1) + 16);
    return;
}

void *sub_1432eb580(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xa762148)   != 0 ? a1 : NULL;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432ebb00.h"

void sub_1432ebb00(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432ebb20(a1) + 16);
    return;
}

void *sub_1432ebb20(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xfb20cfcf)   != 0 ? a1 : NULL;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432eb930.h"

void *sub_1432eb930(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x624e7052)   != 0 ? a1 : NULL;
}

int32_t sub_1432eb960(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_1432eb930(a1) + 20);
    *(uint32_u *)a2 = v1;
    return v1;
}

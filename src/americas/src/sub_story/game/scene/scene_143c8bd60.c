#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_143c8bd60(void *a1, uint32_t a2, int32_t a3)
{
    *(uint32_u *)(a1 + ((int64_t)a3 << 2) + 0x10ca0) = a2;
    return sub_143c8bd80(a1, (uint32_t)a3);
}

int32_t sub_143c8bd80(void *a1, int32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 0x10ca8) = v1;
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406ee020.h"

int32_t sub_1406ee020(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1476b89b0;
    *(uint32_u *)((uint64_t)a1 + 0x22075c) = v1;
    return (uint32_t)64 << (((uint8_t)v1 + 1) & 0x1f);
}

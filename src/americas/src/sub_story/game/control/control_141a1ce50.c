#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1ce50.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"

void *sub_141a1ce50(uint32_t a1)
{
    int32_t v1;

    v1 = (uint32_t)sub_142a4c310(a1);
    return (void *)((uint64_t)(uint32_t)(~(v1 >> 31) & v1) * 176 + *(uint64_u *)&g_147bc67e8);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1431944a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/animation/animation_1431813b0.h"

void sub_1431944a0(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a208;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_148008460, 0x30cc63d7470aa196, 0xd9bcdf65, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_14800a208 = *(uint32_u *)&g_14800847c;
    return;
}

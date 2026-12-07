#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143193f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/animation/animation_143181370.h"

void sub_143193f10(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a20c;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_148008500, 0x4920a9f305927834, 0xbe177b1e, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_14800a20c = *(uint32_u *)&g_14800851c;
    return;
}

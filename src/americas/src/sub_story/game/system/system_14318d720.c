#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14318d720.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/system/system_141e88420.h"

void sub_14318d720(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a210;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1480087f8, 0x14e1785c0024a9c0, 0x43e73313, &local_8, 1, 24, 8, 193, v1);
    *(uint32_u *)&g_14800a210 = *(uint32_u *)&g_148008814;
    return;
}

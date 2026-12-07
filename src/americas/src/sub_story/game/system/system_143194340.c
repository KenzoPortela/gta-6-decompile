#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143194340.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/animation/animation_1431813a0.h"

void sub_143194340(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a204;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1480083c0, 0x9c1e1c5c90d30900, 0x3aef9f4d, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_14800a204 = *(uint32_u *)&g_1480083dc;
    return;
}

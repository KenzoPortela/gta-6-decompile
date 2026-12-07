#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2d940.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"

int8_t sub_143c2d940(void *a1, uint64_t a2, uint64_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_145254e00(&g_14aad3e50, &local_18, (a3 & 0xffffffffffff0000) | 1, 0);
}

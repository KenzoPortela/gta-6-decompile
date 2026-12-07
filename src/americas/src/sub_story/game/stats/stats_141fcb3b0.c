#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fcb3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/frontend/frontend_145431e00.h"

int8_t sub_141fcb3b0(void)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145431e00(&g_14875b5a8);
    v2 = *(uint32_u *)&g_14875b630;
    *(uint32_u *)&g_14875b630 = (uint8_t)v1 == 0 ? (v2 == 0 ? 0 : v2 - 1) : 2;
    *(uint8_t *)&g_14875b634 = *(uint8_t *)&g_14875b634 ^ 1;
    return v1;
}

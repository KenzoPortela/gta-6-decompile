#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ed74d0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"

void sub_145ed74d0(void)
{
    uint32_t v1, v2;

    *(v256_u *)&g_14840db48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840db58 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14840db78 = 0xffff000000000000;
    v1 = *(uint32_u *)&g_14840db40;
    *(v256_u *)&g_14840db80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840db90 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14840db40 = (v1 & 0x180) | 0xffff0000;
    *(uint128_u *)&g_14840dbb0 = 0;
    *(v256_u *)&g_14840dbc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840dbd8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14840dbf8 = 0xffff000000000000;
    v2 = *(uint32_u *)&g_14840dbc0 & 0x180;
    *(v256_u *)&g_14840dc00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840dc10 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14840dbc0 = v2 | 0xffff0000;
    *(uint128_u *)&g_14840dc30 = 0;
    return;
}

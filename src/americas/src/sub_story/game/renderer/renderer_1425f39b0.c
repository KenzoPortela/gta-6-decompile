#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f39b0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"

void sub_1425f39b0(void)
{
    *(uint8_t *)&g_14765a040 = *(uint8_t *)&g_14ab6cbd8;
    return;
}

void sub_1425f39c0(void)
{
    uint64_t v1;

    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 73296;
    *(uint8_t *)&g_14ab6cbd8 = *(uint8_t *)&g_14765a040;
    *(uint8_t *)(g_149188f14 + v1) = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f913e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"

void sub_141f913e0(void)
{
    if ((uint8_t)sub_145220e10() != 0) {
        *(uint32_u *)&g_147676878 = 1 - *(uint32_u *)&g_147676878;
    }
    return;
}

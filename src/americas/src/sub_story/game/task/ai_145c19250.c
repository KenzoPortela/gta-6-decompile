#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c19250.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_143742510.h"
#include "americas/src/sub_story/game/audio/audio_145513020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void sub_145c19250(void)
{
    *(uint64_u *)&g_148fc3268 = 0;
    *(uint128_u *)&g_148fc3258 = 0;
    *(uint32_u *)&g_148fc3268 = 1000;
    *(uint64_u *)&g_148fc51b0 = 1000;
    *(uint32_u *)&g_148fc7108 = 1;
    sub_145520620(&g_148fc3258, 6000);
    if (*(uint32_u *)&g_148fc3264 == 0) {
        return;
    }
    memset(*(uint64_u *)&g_148fc3258, 0, (uint64_t)*(uint32_u *)&g_148fc3260 << 2); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d3410.h"
#include "americas/src/sub_story/game/vfx/vfx_14026bb00.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_141a984e0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8170.h"
#include "americas/src/sub_story/game/frontend/frontend_142396e00.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_145765bc0.h"
#include "americas/src/sub_story/game/audio/audio_145820af0.h"

void sub_1459d3410(void)
{
    struct s_141503450_0 *v1;

    if (*(uint8_t *)&g_14aa55380 != 1) {
        return;
    }
    sub_1459d3470(*(uint32_u *)&g_14aa55378, *(uint32_u *)&g_14aa5537c);
    if (__builtin_expect(!!(*(int32_u *)&g_14aa55378 > 0), 0)) {
        sub_143c99400();
    } else {
        sub_144ec8b40();
        v1 = (struct s_141503450_0 *)sub_14026bb00();
        sub_141503450(v1, 7500);
    }
    *(uint8_t *)&g_14aa55380 = 0;
    return;
}

void sub_1459d3470(uint32_t a1, uint32_t a2)
{
    struct s_141a984e0_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_141a984e0_0 *)sub_14026bb00();
    sub_145820c20(v1, a1);
    if (__builtin_expect(!!(a1 != 0), 0)) {
        sub_142396e00(v1, a2); return;
    }
    return;
}

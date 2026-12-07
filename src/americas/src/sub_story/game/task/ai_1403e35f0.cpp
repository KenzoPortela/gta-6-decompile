#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e35f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_144fc22e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2340.h"
#include "americas/src/sub_story/game/stats/stats_14501d330.h"
#include "americas/src/sub_story/game/task/ai_14501d4d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/task/ai_145253d80.h"
#include "americas/src/sub_story/game/scene/scene_145253f20.h"

void sub_1403e35f0(struct s_1403e35f0_0 *a1)
{
    uint32_t v1, v2;

    sub_145253d10(a1, 0);
    sub_145253d80(a1);
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144fc22e0(v1) == 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf64_off1(3);
        sub_14501d4d0(a1);
        v2 = a1->f0x9c_32;
    } else {
        v2 = v1;
    }
    if ((uint8_t)sub_144fc2340(v2) == 0) {
        sub_1451f3530(a1);
    }
    sub_145253f20(((struct s_145253f20_0 *)(*(uint64_u *)&g_14a9b3db0)), a1); return;
}

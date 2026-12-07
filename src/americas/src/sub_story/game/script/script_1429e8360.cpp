#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e8360.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/frontend/frontend_14333fed0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1429e8360(struct s_1429e8360_0 *a1)
{
    struct s_14333fed0_1 *v1;

    ((struct class_1466fe010 *)((struct class_1466fe010 *)a1))->vf21();
    v1 = (struct s_14333fed0_1 *)a1->f0x60_64;
    if (v1 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 781, 0x5d216294); return;
    }
    sub_14333fed0(((struct s_140d668d0_0 *)(*(uint64_u *)&g_14aad4508)), v1); return;
}

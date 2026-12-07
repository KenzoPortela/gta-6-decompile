#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143476060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vfx/vfx_141983f80.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"
#include "americas/src/sub_story/game/network/network_141b66c70.h"
#include "americas/src/sub_story/game/stats/stats_141ca65a0.h"
#include "americas/src/sub_story/game/task/ai_143626190.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143476060(struct class_14640d590 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;

    ((struct class_146661d20 *)((struct class_146661d20 *)&a1->f0x310_64))->vf3(0);
    ((struct class_146661d20 *)((struct class_146661d20 *)&a1->f0x380_64))->vf3(0);
    ((struct class_146661d20 *)((struct class_146661d20 *)&a1->f0x348_64))->vf3(0);
    sub_141ca67a0(((struct s_140a8efa0_0 *)(((char *)((void *)a1)) + 1760)));
    sub_141983f80(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 1724)));
    a1->f0x380_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 924)));
    a1->f0x348_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 868)));
    a1->f0x310_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 812)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x258_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 600);
    }
    a1->f0x258_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x250_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 592);
    }
    a1->f0x250_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x248_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 584);
    }
    a1->f0x248_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x240_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 576);
    }
    a1->f0x240_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}

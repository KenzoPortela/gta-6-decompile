#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457e6650.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419738b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419738f0.h"
#include "americas/src/sub_story/game/task/ai_14235f370.h"
#include "americas/src/sub_story/game/task/ai_14235f3b0.h"
#include "americas/src/sub_story/game/script/script_1457e6750.h"
#include "americas/src/sub_story/game/script/script_1457e6770.h"
#include "americas/src/sub_story/game/script/script_1457e6790.h"
#include "americas/src/sub_story/game/script/script_1457e67b0.h"
#include "americas/src/sub_story/game/script/script_1457e67d0.h"
#include "americas/src/sub_story/game/script/script_1457e67f0.h"
#include "americas/src/sub_story/game/script/script_1457e6860.h"
#include "americas/src/sub_story/game/script/script_1457e68e0.h"

void sub_1457e6650(uint64_t a1, struct s_1457e6660_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457e6660(a2); return;
}

struct s_1457e6660_0 *sub_1457e6660(struct s_1457e6660_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1457e67f0(((char *)((void *)a1)) + 4);
    sub_1457e67d0(((char *)((void *)a1)) + 36);
    ((struct class_1461bff70 *)((struct class_1461bff70 *)((uint64_t)a1 + 88)))->ctor();
    ((struct class_1461bff80 *)((struct class_1461bff80 *)((uint64_t)a1 + 192)))->ctor();
    ((struct class_1461bff80 *)((struct class_1461bff80 *)((uint64_t)a1 + 272)))->ctor();
    ((struct class_1461bff60 *)((struct class_1461bff60 *)&a1->f0x160_64))->ctor();
    a1->f0x160_64 = (uint64_t)&g_1461c0758;
    sub_1407cc710(((char *)((void *)a1)) + 416);
    sub_1457e6750(((char *)((void *)a1)) + 424);
    sub_1457e68e0(((char *)((void *)a1)) + 440);
    sub_1410c1be0(((struct s_1400fbb80_33 *)(((char *)((void *)a1)) + 532)));
    sub_1410c1be0(((struct s_1400fbb80_33 *)(((char *)((void *)a1)) + 588)));
    sub_1457e6770(((char *)((void *)a1)) + 644);
    sub_1457e67b0(((struct s_140001830_35 *)(((char *)((void *)a1)) + 652)));
    sub_1457e6790(((struct s_140004550_1 *)(((char *)((void *)a1)) + 676)));
    *(uint128_u *)(((char *)((void *)a1)) + 688) = 0;
    a1->f0x2c0_64 = 0x3f800000;
    a1->f0x2c8_8 = 4;
    return a1;
}

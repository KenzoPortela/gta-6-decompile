#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040bf10.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

void sub_14040bf10(struct s_14040bf10_0 *a1, uint128_t a2)
{
    void *v1;

    v1 = (void *)a1 + 496;
    a1->f0x200_32 = 0x471c4000;
    sub_1411f2c10((void *)a1 + 528);
    a1->f0x280_8 = 0;
    a1->f0x298_64 = *(uint64_u *)&g_14a955128;
    a1->f0x288_64 = 0;
    a1->f0x2b0_32 = 0xbf800000;
    a1->f0x2a8_32 = 0;
    a1->f0x2c0_8 = 0;
    a1->f0x2d0_8 = 0;
    sub_14087ac80(v1, 1);
    sub_1411f2b40(v1, a2); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b896c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142b896c0(struct s_142b896c0_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_142b896c0_37 *v3;
    struct s_140dd76f0_0 *v5;
    uint8_t local_1858[12];
    uint8_t local_1848[5632];
    uint8_t local_248[548];

    __chkstk();
    sub_14053f620(local_1848);
    *(uint64_u *)local_248 = 1000;
    *(uint64_u *)&local_248[8] = 123;
    *(uint32_u *)&local_248[508] = 0x1ffff;
    *(uint64_u *)&local_248[512] = 0;
    *(uint64_u *)&local_248[520] = 0x100000000;
    *(uint32_u *)&local_248[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_248[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_248[536] = 0;
    }
    *(uint8_t *)&local_248[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_248[544] = 0;
    }
    *(uint8_t *)&local_248[532] = *(uint8_t *)&local_248[532] | 1;
    v3 = (struct s_142b896c0_37 *)sub_145105480(a1);
    v4 = v3->f0x8_64;
    if (v4 == 0) {
        v4 = *(uint64_u *)(v3->f0x0_64 + 16) + 8;
    }
    sub_140dd72b0(local_248, *(uint32_u *)v4);
    sub_14053f650(local_248, *(uint64_u *)sub_145105480(a1));
    sub_142b7aed0(local_248, 0);
    if (a1->f0x30_8 == 1) {
        *(uint8_t *)&local_248[533] = *(uint8_t *)&local_248[533] | 4;
    }
    v5 = (struct s_140dd76f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_1858[8] = 0xffffffff;
    sub_140dd76f0(v5, local_1848, local_1858, 0);
    *(uint64_u *)&local_248[8] = 123;
    sub_1404b6840(local_1848);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d50b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f670.h"
#include "americas/src/sub_story/game/peds/peds_14053f6d0.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143d50b30(struct s_143d50b30_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_18e8[64];
    uint64_t local_18a0;
    uint32_t local_1898;
    uint8_t local_1878[32];
    uint8_t local_1858[64];
    uint8_t local_1818[5512];
    uint8_t local_290[41];
    uint8_t local_258[548];

    __chkstk();
    sub_14053f620(((struct s_1404b6850_0 *)(local_1858)));
    *(uint64_u *)local_258 = 1000;
    *(uint64_u *)&local_258[8] = 123;
    *(uint32_u *)&local_258[508] = 0x1ffff;
    *(uint64_u *)&local_258[512] = 0;
    *(uint64_u *)&local_258[520] = 0x100000000;
    *(uint32_u *)&local_258[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_258[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_258[536] = 0;
    }
    *(uint8_t *)&local_258[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_258[544] = 0;
    }
    *(uint8_t *)&local_258[532] = *(uint8_t *)&local_258[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_258)), f32_max_x86(a1->f0x0_f32, a1->f0x4_f32));
    sub_14053f610(((struct s_14053f610_0 *)(local_258)), 9);
    v3 = ((char *)((void *)a1)) + 32;
    *(v256_u *)&local_18e8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_18e8[56] = 0;
    *(uint64_u *)&local_18e8[48] = a1->f0x10_64;
    if (a1->f0x28_64 != 0 && a1->f0x30_64 != 0) {
        ((void (*)(FD_ANYARGS))sub_14053f6d0)(local_1858, 9);
        sub_14053f670(((struct s_14053f670_0 *)(local_1818)), ((struct s_1404184a0_37 *)(v3)));
    }
    sub_14053f7f0(((struct s_1404b6850_0 *)(local_1858)), local_18e8);
    ((struct class_146334660 *)((struct class_146334660 *)local_1878))->ctor_3(((struct s_1404184a0_37 *)(v3)));
    local_18a0 = a1->f0x8_64;
    ((struct class_146334660 *)((struct class_146334660 *)&local_1898))->ctor_3(((struct s_1404184a0_37 *)(local_1878)));
    if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_290[40]) != 0) {
        sub_140638300(((struct s_1404b6850_0 *)(local_1858)));
    }
    *(uint8_t *)&local_290[34] = *(uint8_t *)&local_290[34] | 0x10;
    *(uint64_u *)&local_1818[5504] = local_18a0;
    sub_145105fd0(((struct s_1404184a0_37 *)(local_290)), ((struct s_1404184a0_37 *)(&local_1898)));
    local_1898 = 0xffffffff;
    sub_140dd7330(((struct s_1400016d0_33 *)(a1->f0x18_64)), ((struct s_1404b6850_0 *)(local_1858)), ((struct s_140014c20_0 *)(&local_18a0)), 0, 0);
    *(uint64_u *)&local_258[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1858)));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b80580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ecafa0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142b80580(struct s_142b80580_0 *a1, void *a2)
{
    struct s_142b80580_33 *v1;
    uint64_t v2, v3;
    v256_t v4;
    struct s_140dd76f0_0 *v5;
    uint8_t local_1868[12];
    uint8_t local_1858[5617];
    uint8_t local_258[548];

    __chkstk();
    v1 = (struct s_142b80580_33 *)a1->f0x228_64;
    if (v1 == NULL) {
        return;
    }
    sub_14053f620(local_1858);
    *(uint64_u *)local_258 = 1000;
    *(uint64_u *)&local_258[8] = 123;
    *(uint32_u *)&local_258[508] = 0x1ffff;
    *(uint64_u *)&local_258[512] = 0;
    *(uint64_u *)&local_258[520] = 0x100000000;
    *(uint32_u *)&local_258[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_258[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_258[536] = 0;
    }
    *(uint8_t *)&local_258[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_258[544] = 0;
    }
    *(uint8_t *)&local_258[532] = *(uint8_t *)&local_258[532] | 1;
    sub_140ecafa0(local_1858, a1);
    if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1858[5616]) != 0) {
        sub_140ecb010(local_1858);
    }
    *(uint8_t *)&local_1858[1712] = *(uint8_t *)&local_1858[1712] | 1;
    v4 = *(v256_u *)(a2 + 32);
    *(v256_u *)local_1858 = *(v256_u *)a2;
    *(v256_u *)&local_1858[32] = v4;
    *(uint8_t *)&local_1858[192] = *(uint8_t *)&local_1858[192] | 2;
    sub_140dd72b0(local_258, a1->f0x1f8_32);
    v5 = (struct s_140dd76f0_0 *)sub_145049640(v1->f0x9c_32);
    if (v5 == NULL) {
        if ((uint8_t)sub_140541530(v1, local_1858) == 0) goto L_b16;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, v1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v5 = (struct s_140dd76f0_0 *)sub_145049640(v1->f0x9c_32);
        if (v5 == NULL) goto L_b16;
    }
    *(uint32_u *)&local_1868[8] = 0xffffffff;
    sub_140dd76f0(v5, local_1858, local_1868, 0);
L_b16:
    *(uint64_u *)&local_258[8] = 123;
    sub_1404b6840(local_1858);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b31cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417fbb90.h"
#include "americas/src/sub_story/game/system/system_141d6c3b0.h"
#include "americas/src/sub_story/game/scene/scene_141d9a190.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145a5be20.h"

void sub_145b31cf0(void *a1)
{
    uint64_t v1;
    uint8_t local_30[32];

    if (*(uint32_u *)&g_148008d1c != 0) {
        sub_1431ae300();
    }
    ((struct class_14667d140 *)((struct class_14667d140 *)local_30))->ctor();
    *(uint8_t *)&local_30[19] = *(uint8_t *)&local_30[19] | 0x80;
    sub_145b31d70(a1);
    *(ptr_u *)local_30 = (void *)&g_14667d140;
    v1 = *(uint64_u *)&local_30[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696) = v1;
    return;
}

void sub_145b31d70(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b31dd0(((struct s_140107cf0_0 *)(local_a8)));
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148008d18;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_a8)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(local_90)));
    return;
}

void sub_145b31dd0(struct s_145b31dd0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146abd180;
    return;
}

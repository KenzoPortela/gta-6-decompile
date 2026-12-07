#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/system/system_141d6c3b0.h"
#include "americas/src/sub_story/game/scene/scene_141d9a190.h"
#include "americas/src/sub_story/game/network/network_14231a3b0.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/renderer/renderer_143176df0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145aa2720(void *a1)
{
    sub_145aa2730(a1); return;
}

void sub_145aa2730(void *a1)
{
    struct s_145aa2730_33 *v1;
    struct s_145aa2730_34 *v2;
    uint64_t v3;
    uint8_t local_30[32];

    v1 = ((struct s_14231a490_1 *)(*(ptr_u *)&g_149aa2718));
    if (v1 != NULL) {
        if (v1->f0x10_16 != 0) {
            sub_1431ad8b0();
            goto L_b2;
        }
        if (v1->f0x28_16 != 0) {
            sub_1431ad8b0();
            goto L_b2;
        }
    }
    v2 = ((struct s_14231a490_1 *)(*(ptr_u *)&g_149aa2720));
    if (v2 != NULL) {
        if (v2->f0x10_16 != 0) {
            sub_1431ad8b0();
        } else if (v2->f0x28_16 != 0) {
            sub_1431ad8b0();
        }
    }
L_b2:
    ((struct class_14667d140 *)((struct class_14667d140 *)local_30))->ctor();
    *(uint8_t *)&local_30[19] = *(uint8_t *)&local_30[19] | 0x80;
    sub_145aa27f0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a1);
    *(ptr_u *)local_30 = (void *)&g_14667d140;
    v3 = *(uint64_u *)&local_30[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696) = v3;
    return;
}

void sub_145aa27f0(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, ((void *)("meta")), sub_145aa2830(), ((uint64_t)(&g_149aa2718)));
    return;
}

struct class_14659e650 *sub_145aa2830(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abcc10));
}

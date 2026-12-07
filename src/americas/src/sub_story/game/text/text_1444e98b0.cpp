#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444e98b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/physics/physics_143162c20.h"
#include "americas/src/sub_story/game/animation/animation_144b5e520.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1444e98b0(struct s_1444e98b0_0 *a1, struct s_1444e98b0_1 *a2)
{
    uint64_t v1, v2, v7;
    struct s_1444e98b0_33 *v3;
    uint32_t v4, v5, v8;
    struct s_1444e98b0_36 *v6;
    struct s_1450cb0e0_0 *v9;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[16];
    uint8_t local_30[16];

    if (a2 == NULL) {
        return 0;
    }
    local_58 = *(uint128_u *)(((char *)((void *)a2)) + 8);
    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_80))->ctor_3(((struct s_140007b80_0 *)(&local_58)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_80[8]) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_80))) == 0) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444e98b0_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_98)));
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_88 = 0;
    }
    sub_1400f2130(&local_88, ((void *)(a2->f0x20_64)));
    v4 = a2->f0x18_32;
    v5 = a2->f0x28_32;
    *(uint32_u *)local_30 = a2->f0x2c_32;
    *(uint32_u *)&local_30[12] = 5;
    *(uint64_u *)&local_30[4] = 0x23f000000;
    *(uint32_u *)local_40 = a2->f0x1c_32;
    *(uint32_u *)&local_40[12] = 5;
    *(uint64_u *)&local_40[4] = 0x23f000000;
    v6 = (struct s_1444e98b0_36 *)sub_144b6ab60(v3->f0x9c_32, *(uint64_u *)&local_80[8], v4, &local_88, ((uint64_t)(local_40)), ((uint64_t)(local_30)), v5);
    *(ptr_u *)local_98 = v6;
    if (v6 == NULL) {
        return 0;
    }
    sub_1450caf90(v6, local_98);
    if (*(uint64_u *)local_98 == 0) {
        return 0;
    }
    v7 = v6->f0x2b8_64;
    sub_144b6afb0(((struct class_1466dcaa0 *)(v6)), a2->f0x30_32);
    sub_140d76300(((struct class_1466dcaa0 *)(v6)), a2->f0x34_32);
    if ((v6->f0xd0_32 & 0x7ff) == 233) {
        v8 = a2->f0x38_32;
        if (v8 != 0) {
            v6->f0x8ec_32 = v8;
        }
    }
    local_68 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), v6, 46, 0.0, 0, 0, 0, 0, 0);
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_98));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_98);
    }
    return v7;
}

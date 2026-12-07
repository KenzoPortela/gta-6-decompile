#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14433e110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_1416d2380.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/peds/peds_14213e740.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14433e110(struct s_14213e740_1 *a1, struct s_14433e110_1 *a2)
{
    struct s_14433e110_34 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v18, v20;
    bool v6, v21;
    uint32_t v7, v13, v14, v15, v17, v19;
    void *v9, *v10;
    struct class_146216120 *v11;
    struct s_14433e110_37 *v12;
    uint128_t v22;
    uint8_t local_70[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(((struct class_1466d3ea0 *)(v10)), a1, 0x4201);
            v11 = (struct class_146216120 *)sub_140871a00();
            if (v11 == NULL) {
                sub_1416d2380(((struct class_1463fa7c0 *)(v10)));
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v16 = v12->f0x20_64;
                v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v18 = v15 & 0x1ffff;
                v19 = v15 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | v19;
                    v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, (v16 & 0xffffffff00000000) + v18 + 0x100000000);
                    v21 = v16 == v20;
                    if (v16 != v20) {
                        v16 = v21 ? v16 : v20;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v12, v10); return;
            }
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v22 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v22;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v11))->ctor(1, ((struct s_1400016d0_33 *)(v10)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a2->f0x9c_32, v11);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

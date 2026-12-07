#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be3f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/camera/camera_141b93070.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144be3f70(void *a1)
{
    struct s_144be3f70_33 *v1;
    struct s_144be3f70_34 *v2;
    uint32_t v3;
    uint64_t v4, v7;
    struct s_144be3f70_35 *v5;
    int32_t v6;
    struct class_146517ad0 *v8;
    struct class_146216120 *v9;
    uint128_t v10;
    uint128_t local_78;
    uint8_t local_68[60];

    local_78 = *(uint128_u *)a1;
    v1 = (struct s_144be3f70_33 *)sub_140445600(&local_78);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144be3f70_34 *)sub_144fdec90(((struct s_14012eab0_0 *)(v1->f0x38_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 38) & 0x10) != 0 || (*(uint8_t *)(v4 + 178) & 0x10) != 0) {
            return;
        }
    }
    v5 = (struct s_144be3f70_35 *)sub_144da10f0(v3);
    if (v5 == NULL) {
        return;
    }
    if ((v5->f0x3c0_8 & 0x20) != 0) {
        v6 = v5->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0x50000) break;
                v7 = v7 + 1;
                if ((uint64_t)v6 == v7) goto L_b7;
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 5) != 0) {
                return;
            }
        }
    }
L_b7:
    if ((uint8_t)sub_14506d5a0(v3) == 0) {
        return;
    }
    v8 = (struct class_146517ad0 *)sub_141b93070(v1);
    v9 = (struct class_146216120 *)sub_140871a00();
    if (v9 == NULL) {
        if (v8 != NULL) {
            v8->vt->vf0_deleting_dtor(v8, 1); return;
        }
    } else {
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v10 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_68[32] = v10;
        *(ptr_u *)local_68 = local_68;
        *(uint32_u *)&local_68[8] = 0;
        *(uint32_u *)&local_68[24] = 0;
        *(uint8_t *)&local_68[28] = 0;
        *(uint64_u *)&local_68[16] = 0xffffffff00000000;
        *(uint32_u *)&local_68[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
        ((struct class_146216120 *)(v9))->ctor(3, ((struct s_1400016d0_33 *)(v8)), 0, 405, ((uint64_t)(local_68)), 0, 0, 0);
        sub_140871790(v2->f0x9c_32, v9);
    }
    return;
}

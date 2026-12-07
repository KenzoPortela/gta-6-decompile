#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141298720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_142125850.h"
#include "americas/src/sub_story/game/physics/physics_144441f90.h"
#include "americas/src/sub_story/game/physics/physics_144441fa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466228f0::sub_141298720(struct s_14002cd70_0 *a2, uint64_t a3)
{
    struct class_1466228f0 *self = this;
    uint64_t v1, v12, v21, v23;
    struct s_141298720_34 *v2, *v22;
    uint16_t v3, v14, v17, v18, v19, v20;
    uint8_t v4, v6, v7, v10;
    struct s_141298720_36 *v5;
    struct s_141298720_37 *v8;
    struct s_141298720_38 *v9;
    bool v11, v16;
    struct s_141298720_39 *v13;
    void *v15;
    uint8_t local_50[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v1 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_50 = 0;
        v3 = v2->f0x13a4_16;
        *(uint8_t *)&local_50[8] = v3 == 0;
        if (v3 != 0) {
            v4 = 1;
        } else {
            *(ptr_u *)local_50 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v4 = 0;
        }
    } else {
        *(uint64_u *)local_50 = 0;
        *(uint8_t *)&local_50[8] = 0;
        v4 = 1;
    }
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_1455db994();
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v7 = v8->f0x8_8;
    }
    if (*(uint16_u *)v1 == 0) {
        if (v7 == 0) {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v7 = v9->f0x8_8;
        }
        v10 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    } else {
        v10 = 0;
    }
    if (v7 == 0) {
        sub_1455db994();
    }
    v11 = v10 == 0;
    if (v11) {
        v12 = 0;
        v13 = NULL;
    } else {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v14 = *(uint16_u *)v12;
        *(uint16_u *)v12 = (uint32_t)v14 + 1;
        if (v14 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v13 = (struct s_141298720_39 *)&g_14aad4568;
        } else {
            v13 = (struct s_141298720_39 *)&g_14aad4568;
        }
    }
    sub_144441f90(a2, a3);
    if ((a2->f0x1c_8 & 8) == 0) {
        v15 = ((char *)((void *)self)) + 128;
        v16 = (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) | *(uint16_u *)v1) == 0;
        if (!v16) {
            sub_140004b40(((struct s_140004b40_0 *)(v15)));
        }
        v17 = self->f0x78_16;
        self->f0x78_16 = v17 + 1;
        *(ptr_u *)(self->f0x70_64 + ((uint64_t)v17 << 3)) = a2;
        a2->f0x138_16 = v17;
        sub_144441fa0();
        if (!v16) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v15)));
        }
    }
    v18 = atomic_add16((uint64_t)&self->f0x1a_16, 1);
    v19 = atomic_add16((uint64_t)&self->f0x18_16, 0xffff);
    sub_142125850(((struct s_1400065c0_32 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14069d190_33 *)(a2)));
    if (!v11) {
        v20 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v20 - 1;
        if (v20 == 1) {
            v21 = v13->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v22 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v22->f0x1440_8 = 1;
                v23 = sub_1400063f0();
                v22->f0x1438_64 = v23;
            } else {
                v23 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v23 != v21) {
                sub_1402c59f0(v13);
            }
        }
    }
    if (v4 == 0) {
        sub_14098cf70(local_50);
    }
    return;
}

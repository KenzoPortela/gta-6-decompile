#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

void sub_1454352a0(struct s_1454352a0_0 *a1)
{
    uint64_t v1, v12, v17, v19;
    uint8_t v2, v6, v8, v9, v15;
    struct s_1454352a0_34 *v3, *v18;
    uint16_t v4, v13, v16;
    struct s_1454352a0_36 *v5;
    struct s_1454352a0_38 *v7;
    struct s_1454352a0_39 *v10;
    bool v11;
    struct s_1454352a0_37 *v14;
    uint8_t local_50[9];
    uint8_t local_3c[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v1 != 0) {
        *(uint64_u *)local_50 = 0;
        *(uint8_t *)&local_50[8] = 0;
        v2 = 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_50 = 0;
        v4 = v3->f0x13a4_16;
        *(uint8_t *)&local_50[8] = v4 == 0;
        if (v4 != 0) {
            v2 = 1;
        } else {
            *(ptr_u *)local_50 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v2 = 0;
        }
    }
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    if (v6 == 0) {
        sub_1455db994();
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = v7->f0x8_8;
    } else {
        v8 = v6;
    }
    if (*(uint16_u *)v1 != 0) {
        v9 = 0;
    } else {
        if (v8 == 0) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = v10->f0x8_8;
        }
        v9 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    }
    if (v8 == 0) {
        sub_1455db994();
    }
    v11 = v9 != 0;
    if (v11) {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v13 = *(uint16_u *)v12;
        *(uint16_u *)v12 = (uint32_t)v13 + 1;
        if (v13 != 0) {
            v14 = (struct s_1454352a0_37 *)&g_14aad4568;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v14 = (struct s_1454352a0_37 *)&g_14aad4568;
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        }
    } else {
        v14 = NULL;
        v12 = 0;
    }
    v15 = a1->f0x1c_8;
    *(uint8_t *)local_3c = 2;
    *(uint64_u *)&local_3c[4] = 0;
    sub_1454357e0(a1, 1, ((struct s_1454357e0_2 *)(local_3c)));
    if ((v15 & 8) == 0 && a1->f0x156_8 == 1) {
        *(uint8_t *)local_3c = 7;
        sub_1414b2d80(a1, local_3c, 0);
    }
    if (a1->f0x10_32 != 0) {
        sub_14098cf30(a1, (__clobbered_rdx & 0xffffffffffffff00) | 3, 0, 0, 0);
        sub_1454355a0(a1, 0);
        a1->f0x1a_8 = a1->f0x1a_8 & 0xf7;
        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_14098d0c0(a1);
    }
    a1->f0x1e_8 = a1->f0x1e_8 & 0xe1;
    if (v11) {
        v16 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v16 - 1;
        if (v16 == 1) {
            v17 = v14->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v18 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v18->f0x1440_8 = 1;
                v19 = sub_1400063f0();
                v18->f0x1438_64 = v19;
            } else {
                v19 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v19 != v17) {
                sub_1402c59f0(v14);
            }
        }
    }
    if (v2 == 0) {
        sub_14098cf70(local_50);
    }
    return;
}

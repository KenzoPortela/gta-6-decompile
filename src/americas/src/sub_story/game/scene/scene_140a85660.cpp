#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a85660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140a858e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

void sub_140a85660(void *a1, struct s_140a858e0_2 *a2)
{
    uint64_t v1, v11, v13, v15, v17;
    uint8_t v2, v6, v8, v9;
    struct s_140a85660_34 *v3, *v16;
    bool v4;
    struct s_140a85660_36 *v5;
    struct s_140a85660_37 *v7;
    struct s_140a85660_38 *v10;
    uint16_t v12, v14;
    uint8_t local_38[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v1 != 0) {
        *(uint64_u *)local_38 = 0;
        *(uint8_t *)&local_38[8] = 0;
        v2 = 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_38 = 0;
        v4 = v3->f0x13a4_16 == 0;
        *(uint8_t *)&local_38[8] = v4;
        if (v4) {
            *(ptr_u *)local_38 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v2 = 0;
        } else {
            v2 = 1;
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
    if (v9 == 0) {
        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140a858e0(a1, a2, 2);
    } else {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v12 = *(uint16_u *)v11;
        *(uint16_u *)v11 = (uint32_t)v12 + 1;
        if (v12 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        }
        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140a858e0(a1, a2, 2);
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v14 = *(uint16_u *)v13;
        *(uint16_u *)v13 = v14 - 1;
        if (v14 == 1) {
            v15 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v16 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v16->f0x1440_8 = 1;
                v17 = sub_1400063f0();
                v16->f0x1438_64 = v17;
            } else {
                v17 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v17 != v15) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
            }
        }
    }
    if (v2 == 0) {
        sub_14098cf70(local_38);
    }
    return;
}

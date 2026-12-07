#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fff520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/audio/audio_14013ef90.h"
#include "americas/src/sub_story/game/system/system_14013efb0.h"
#include "americas/src/sub_story/game/task/ai_1402ec470.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/peds/peds_1451adfa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144fff520(struct s_144fff520_0 *a1, uint8_t a2)
{
    uint16_t v1, v9, v16;
    struct s_144fff520_34 *v2;
    struct s_144fff520_35 *v3, *v21;
    struct s_144fff520_37 *v4;
    uint64_t v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v19, v20, v24, v27;
    struct s_144fff520_38 *v6, *v18;
    uint32_t v22, v25;
    struct s_1402ec470_0 *v23;
    struct s_14013efb0_0 *v26;
    uint8_t local_48[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147676762;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = (struct s_144fff520_35 *)a1->f0x10_64;
    v4 = *(ptr_u *)(v3->f0x0_64 + 104);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x28_64;
    }
    v6 = (struct s_144fff520_38 *)v2->f0x12a8_64;
    if (v1 != 0) {
        v7 = (uint32_t)v1 >> 2;
        v8 = (uint64_t)v6 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v5) {
            *(uint64_u *)v8 = v5;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v6, v1, 0);
            *(uint16_u *)((void *)v6 + (v7 << 1) + 0x6200) = 0;
            v3 = (struct s_144fff520_35 *)a1->f0x10_64;
        }
    }
    if (v3->f0x48_64 == 0) {
        v9 = *(uint16_u *)&g_147676760;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_14876fea8;
            v11 = (uint32_t)v9 >> 2;
            v12 = (uint64_t)v6 + (v11 << 3) + 64;
            if (*(uint64_u *)v12 != v10) {
                *(uint64_u *)v12 = v10;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
                sub_144d9dcb0(v6, v9, 0);
                v13 = (uint64_t)v6 + (v11 << 1) + 0x6200;
                *(uint16_u *)v13 = 0;
            }
        }
    } else {
        v14 = *(uint32_u *)(v3->f0x0_64 + 8);
        v15 = sub_14013ef90(a1->f0x18_32, a1->f0x1c_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = (uint32_t)v15;
        }
        v16 = *(uint16_u *)&g_147676760;
        if (v16 != 0) {
            v17 = v14 << 2;
            v18 = (struct s_144fff520_38 *)v2->f0x12a8_64;
            v19 = (uint32_t)v16 >> 2;
            sub_144d9dcc0(v18, v16, (uint32_t)v15 * v17 + *(uint64_u *)(a1->f0x10_64 + 72), v17, 4, 0);
            sub_144d9dcb0(v18, v16, 0);
            v20 = (uint64_t)v18 + (v19 << 1) + 0x6200;
            *(uint16_u *)v20 = 0;
        }
    }
    sub_144ebe530(*(uint16_u *)&g_147676764);
    v21 = (struct s_144fff520_35 *)a1->f0x10_64;
    if (v21->f0x58_64 == 0) {
        v22 = a1->f0x20_32;
        if (a2 == 0) {
            v23 = *(ptr_u *)&g_147676640;
        } else {
            v23 = *(ptr_u *)&g_1485626a8;
        }
        return sub_1451adfa0(v23, v22, 0);
    }
    v24 = a1->f0x18_32;
    v25 = a1->f0x1c_32;
    if (a2 == 0) {
        v26 = *(ptr_u *)&g_147676640;
        *(uint32_u *)local_48 = v25;
        v27 = 0;
    } else {
        v26 = *(ptr_u *)&g_1485626a8;
        *(uint32_u *)local_48 = v25;
        v27 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    return sub_14013efb0(v26, v21, v27, v24, *(uint64_u *)local_48);
}

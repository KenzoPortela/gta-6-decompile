#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c3200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435c3200(uint8_t a1)
{
    uint8_t v1, v8;
    struct s_1435c3200_38 *v2;
    struct s_1435c3200_35 *v3, *v6, *v7, *v12, *v18;
    void *v4;
    uint64_t v5, v13, v14, v17, v19, v20;
    struct s_1435c3200_40 *v9;
    struct s_1435c3200_41 *v10;
    uint16_t v11, v15;
    struct s_1435c3200_45 *v16;
    uint8_t local_2c[6];
    uint8_t local_26[6];

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a1 == 0) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = *(ptr_u *)(*(uint64_u *)&g_149589070 + 8);
        if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_26 = 0xffffffff;
            *(uint16_u *)&local_26[4] = 0xffff;
            sub_144dbce00(v3, 0, v2, local_26, 259);
        }
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 4776;
        v6 = *(ptr_u *)v5;
        sub_144fc6a50(v6, 1, &g_149589070, 1);
        sub_144fc69b0(v6, 0, 1, 0);
        v6->f0x1237c_8 = 1;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x40;
        v6->f0x121a4_8 = 1;
        sub_1450a5e80(v6, 1, 0, 0, 255);
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)v5;
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v7->f0x1237c_8 = 0;
            if (v8 == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)v5;
            }
        } else {
            v7 = *(ptr_u *)v5;
            v7->f0x1237c_8 = 0;
        }
        v9 = *(ptr_u *)&g_149589070;
        if (v9 != NULL) {
            v10 = (struct s_1435c3200_41 *)v9->f0x8_64;
            if ((uint16_t)((uint32_t)v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_2c[4] = v9->f0x1c_16;
                *(uint32_u *)local_2c = v9->f0x18_32;
                v7->f0x121a4_8 = 1;
                sub_144dbce00(v7, 1, v10, local_2c, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint16_u *)&g_1487a0176;
        if (v11 != 0) {
            v12 = *(ptr_u *)v5;
            v13 = *(uint64_u *)&g_1495890a0;
            v14 = (uint64_t)v12 + ((uint64_t)((uint32_t)v11 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v14 != v13) {
                *(uint64_u *)v14 = v13;
                v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)16 << ((uint8_t)v11 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(uint16_u *)&g_1487a0178;
        v16 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = v16->f0x28_64;
        }
        if (v15 != 0) {
            v18 = *(ptr_u *)v5;
            v19 = (uint32_t)v15 >> 2;
            v20 = (uint64_t)v18 + (v19 << 3) + 64;
            if (*(uint64_u *)v20 != v17) {
                *(uint64_u *)v20 = v17;
                v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
                sub_144d9dcb0(v18, v15, 0);
                *(uint16_u *)((void *)v18 + (v19 << 1) + 0x6200) = 0;
            }
        }
    }
    return;
}

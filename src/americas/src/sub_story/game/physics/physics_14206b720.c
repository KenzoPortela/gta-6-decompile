#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14206b720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dc60.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14206b720(void)
{
    struct s_144e6cf90_0 *v1;
    struct s_14206b720_33 *v2;
    struct s_14206b720_35 *v3;
    bool v4;
    struct s_14206b720_37 *v5, *v8, *v14, *v17, *v20;
    uint16_t v6, v12, v16, v19;
    uint64_t v7, v9, v10, v11, v13, v15, v18, v21;
    uint8_t local_26[6];

    v1 = *(ptr_u *)&g_14a21ffb0;
    v2 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = v2 == NULL;
    if (!v4) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = (struct s_14206b720_37 *)v3->f0x12a8_64;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_26 = 0xffffffff;
            *(uint16_u *)&local_26[4] = 0xffff;
            sub_144dbce00(v5, 0, v2, local_26, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14a49c320;
    if (v4) {
        v7 = 0;
    } else {
        v7 = v2->f0x28_64;
    }
    if (v6 != 0) {
        v8 = (struct s_14206b720_37 *)v3->f0x12a8_64;
        v9 = (uint32_t)v6 >> 2;
        v10 = (uint64_t)v8 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v7) {
            *(uint64_u *)v10 = v7;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v8, v6, 0);
            *(uint16_u *)((void *)v8 + (v9 << 1) + 0x6200) = 0;
        }
    }
    v11 = *(uint64_u *)&g_14a49c360;
    if (v11 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(uint64_u *)&g_14a49c360;
        }
        sub_144d9dc60(v3->f0x12a8_64, *(uint16_u *)&g_14a49c322, v11, (uint64_t)*(uint32_u *)&g_14a49c380 * 88, 88);
    }
    if (*(uint64_u *)&g_14a49c368 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint16_u *)&g_14a49c324;
        if (v12 != 0) {
            v13 = *(uint32_u *)&g_14a49c384;
            v14 = (struct s_14206b720_37 *)v3->f0x12a8_64;
            v15 = (uint32_t)v12 >> 2;
            sub_144d9dcc0(v14, v12, *(uint64_u *)&g_14a49c368, v13 * 9 + v13 * 18 + v13, 28, 0);
            sub_144d9dcb0(v14, v12, 0);
            *(uint16_u *)((void *)v14 + (v15 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint64_u *)&g_14a49c370 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = *(uint16_u *)&g_14a49c326;
        if (v16 != 0) {
            v17 = (struct s_14206b720_37 *)v3->f0x12a8_64;
            v18 = (uint32_t)v16 >> 2;
            sub_144d9dcc0(v17, v16, *(uint64_u *)&g_14a49c370, (uint64_t)*(uint32_u *)&g_14a49c388 << 5, 32, 0);
            sub_144d9dcb0(v17, v16, 0);
            *(uint16_u *)((void *)v17 + (v18 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint64_u *)&g_14a49c378 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint16_u *)&g_14a49c328;
    if (v19 != 0) {
        v20 = (struct s_14206b720_37 *)v3->f0x12a8_64;
        v21 = (uint32_t)v19 >> 2;
        sub_144d9dcc0(v20, v19, *(uint64_u *)&g_14a49c378, (uint64_t)*(uint32_u *)&g_14a49c38c * 92, 92, 0);
        sub_144d9dcb0(v20, v19, 0);
        *(uint16_u *)((void *)v20 + (v21 << 1) + 0x6200) = 0;
    }
    return;
}

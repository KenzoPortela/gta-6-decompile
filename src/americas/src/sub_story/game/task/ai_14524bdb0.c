#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524bdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463ddb40__vf8(void)
{
    sub_144e565a0(0, 8191);
    sub_14524bdd0(); return;
}

void sub_14524bdd0(void)
{
    struct s_14524bdd0_33 *v1;
    uint16_t v2;
    bool v3, v5;
    uint64_t v4, v6, v8, v9, v11, v12, v13;
    struct s_14524bdd0_36 *v7;
    struct s_14524bdd0_38 *v10;

    v1 = *(ptr_u *)&g_1491ac9e0;
    v2 = *(uint16_u *)&g_147666700;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v1->f0x28_64;
    }
    v5 = v2 == 0;
    if (!v5) {
        v6 = (uint32_t)v2 >> 2;
        v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v8 = (uint64_t)v7 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v4) {
            *(uint64_u *)v8 = v4;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(v7, v2, 0);
            *(uint16_u *)((void *)v7 + (v6 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v9;
    }
    if (v3) {
        v11 = 0;
    } else {
        v11 = v1->f0x28_64;
    }
    if (!v5) {
        v12 = (uint32_t)v2 >> 2;
        v13 = (uint64_t)v10 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144e2f870(v10, v2, 0);
            *(uint16_u *)((void *)v10 + (v12 << 1) + 0x6200) = 0;
        }
    }
    return;
}

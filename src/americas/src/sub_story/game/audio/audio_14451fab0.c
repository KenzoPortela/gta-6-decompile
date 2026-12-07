#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451fab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14451fab0(struct s_14451fab0_0 *a1)
{
    struct s_14451fab0_33 *v1;
    struct s_14451fab0_34 *v2;
    struct s_14451fab0_35 *v3;
    struct s_14451fab0_37 *v4;
    uint8_t v5;
    uint32_t v6, v10, v11, v16;
    uint64_t v7, v8, v13, v14, v15;
    uint16_t v9;
    void *v12;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14451fab0_34 *)sub_144efb270(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14451fab0_35 *)sub_144efb2c0(v2->f0x13c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v4->f0x8_8 == 0;
    } else {
        v5 = 0;
    }
    v6 = a1->f0x8_32;
    v7 = v6 & 0x4000000;
    v8 = (v6 & 0x7fffff) + ((uint64_t)(v6 & 0x3800000) << 1);
    if (v5 != 0) {
        sub_1455db994();
    }
    v9 = v3->f0xf8_16;
    v10 = v8 + (v7 << 2);
    if (v9 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)v3->f0xf0_64;
        v13 = (uint32_t)v9 << 3;
        v14 = 0;
        v11 = 0;
        do {
            v15 = v14 + 8;
            v11 = v11 | *(uint32_u *)(*(uint64_u *)(v12 + v14) + 24);
            v14 = v15;
        } while (v13 != v14);
    }
    v16 = v11 & v10;
    return a1->f0x5_8 == 0 ? (uint32_t)(v16 != 0) : (uint32_t)(v16 == v10);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f2ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1420f2ea0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    struct s_1420f2ea0_34 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_1420f2ea0_35 *v8;
    struct s_1420f2ea0_36 *v9;

    if (a1 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab76980;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= (uint32_t)a2 ? v5 : ~v5 + v3;
        v4 = (struct s_1420f2ea0_34 *)(v7 < (uint32_t)a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != (uint32_t)a2) {
        return 0;
    }
    v8 = (struct s_1420f2ea0_35 *)v4->f0x8_64;
    if (v8 != NULL) {
        v9 = (struct s_1420f2ea0_36 *)sub_1406e5ea0(v8->f0xf0_64, v8->f0xf8_16, a1, 0);
        if (__builtin_expect(!!(v9 != NULL && (v9->f0x18_32 & (uint32_t)a3) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

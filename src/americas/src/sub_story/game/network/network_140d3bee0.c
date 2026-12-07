#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3bee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b4730.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140d3bee0(void)
{
    v256_t v1;
    struct s_1453f1950_0 *v2;
    void *v3;
    struct s_140d3bee0_40 *v4;
    struct s_140d3bee0_36 *v5;
    struct s_140d3bee0_37 *v6;
    uint32_t v7;
    struct s_140d3bee0_38 *v8;
    uint128_t v9;
    uint64_t v10;
    float v11;
    uint8_t local_78[61];

    if ((uint8_t)sub_1450b4730() == 0) {
        return;
    }
    if (*(uint8_t *)&g_149e6fc40 == 1) {
        v1 = *(v256_u *)&g_149e6f048;
        *(v256_u *)&g_149e6f048 = *(v256_u *)&g_149e6f028;
        *(v256_u *)&g_149e6f028 = v1;
    }
    *(uint8_t *)&g_149e6fc40 = 0;
    *(uint128_u *)&local_78[12] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint128_t *)&local_78[32] = 0;
    *(uint128_u *)&local_78[44] = 0;
    *(uint8_t *)&local_78[60] = 1;
    v2 = *(ptr_u *)&g_149e6eff8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_1453f1950(v2, *(uint64_u *)(*(uint64_u *)v3 + 4776));
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)&g_149e6fec0 = 0;
        v5 = *(ptr_u *)&g_149e6eff8;
        if (v4->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&g_149e6fec0 = 0;
        v5 = *(ptr_u *)&g_149e6eff8;
    }
    if ((uint8_t)sub_14524dab0(v5, local_78) == 0) {
        return;
    }
    v6 = (struct s_140d3bee0_37 *)v5->f0x0_64;
    v7 = ((uint32_t)v6->f0xc_16 & 0xfff) * v6->f0x8_32;
    *(uint32_u *)&local_78[12] = v7;
    *(uint32_u *)&local_78[8] = v7;
    v8 = *(ptr_u *)local_78;
    v9 = v8->f0x0_32;
    v10 = v8->f0x4_64;
    v11 = v8->f0xc_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(local_78);
    if (v11 > 0.0f) {
        *(uint8_t *)&g_149e6fec0 = 1;
        *(uint128_t *)&g_149e6feb0 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v9, 0, 1, 2, 4);
    }
    return;
}

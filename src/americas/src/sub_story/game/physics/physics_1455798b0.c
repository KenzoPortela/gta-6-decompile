#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455798b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/task/ai_141eea9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_1455798b0(void)
{
    uint8_t v1;
    struct s_1455798b0_35 *v2;
    struct s_1455798b0_36 *v3;
    uint32_t v4, v8, v11, v12;
    void *v5, *v7, *v10, *v14;
    struct s_1455798b0_37 *v6;
    uint64_t v9, v13;
    uint8_t local_68[61];

    v1 = *(uint8_t *)&g_14876e10c;
    *(uint32_u *)&g_14876e9bc = 0;
    if (v1 != 1 || *(uint8_t *)&g_14876e1d0 != 1 || *(uint8_t *)&g_14876e1c0 != 1) {
        return;
    }
    if ((uint8_t)sub_144fd8550(0) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f1950(*(uint64_u *)&g_14876e9b0, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    v2 = *(ptr_u *)&g_14876e9b0;
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint8_t *)&local_68[60] = 1;
    if ((uint8_t)sub_14524dab0(v2, local_68) == 0) {
        return;
    }
    v3 = (struct s_1455798b0_36 *)v2->f0x0_64;
    v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
    v5 = *(ptr_u *)&g_14876e9b0;
    *(uint32_u *)&local_68[12] = v4;
    *(uint32_u *)&local_68[8] = v4;
    v6 = *(ptr_u *)v5;
    if (v6->f0x8_32 == 0) {
        sub_144e8abd0(local_68);
        return;
    }
    v7 = *(ptr_u *)local_68;
    v8 = *(uint32_u *)&g_14a9437ac - 2;
    v9 = 0;
    do {
        v10 = v7 + (v9 << 3);
        if (*(uint32_u *)(v10 + 4) != v8) goto continue_b9;
        v11 = *(uint32_u *)v10;
        v12 = *(uint32_u *)&g_14876e9bc;
        if (v12 == *(uint32_u *)&g_14876e9b8) {
            sub_14571fe80(&g_14876e9b8, (v12 > 1 ? v12 >> 1 : 1) + v12);
            v13 = *(uint32_u *)&g_14876e9bc;
            v5 = *(ptr_u *)&g_14876e9b0;
        } else {
            v13 = v12;
        }
        v14 = *(ptr_u *)&g_14876e9c0;
        *(uint32_u *)&g_14876e9bc = v13 + 1;
        *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = v11;
        v6 = *(ptr_u *)v5;
    continue_b9:
        v9 = v9 + 1;
    } while (v9 < v6->f0x8_32);
    sub_144e8abd0(local_68);
    return;
}

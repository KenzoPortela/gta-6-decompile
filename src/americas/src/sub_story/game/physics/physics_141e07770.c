#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e07770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_14067e840.h"
#include "americas/src/sub_story/game/scene/scene_141d995e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14388a4d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/audio/audio_145bfdbd0.h"

void sub_141e07770(void)
{
    struct s_141e07770_33 *v1;
    uint32_t v2, v4, v9, v10, v12;
    uint64_t v3, v7, v13;
    struct s_141e07770_34 *v5, *v11;
    void *v6, *v14;
    struct s_141e07770_35 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145bfdbd0(&g_148fef1d0);
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001b3;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 435) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    while (v5->f0x94_32 != -1) {
        sub_141d995e0(&g_148fef1d0, v5);
        v8 = *(ptr_u *)&g_14abcd238;
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) {
                v5 = (void *)v8 + 96;
                break;
            }
            v11 = (struct s_141e07770_34 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                break;
            }
            v10 = v10 + 1;
        }
    }
    if (*(int32_u *)&g_148fef1b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fef1b0);
        if (*(uint32_u *)&g_148fef1b0 == -1) {
            *(uint64_u *)&g_148fef190 = 0;
            *(uint32_u *)&g_148fef198 = 0;
            *(uint128_u *)&g_148fef1a0 = 0;
            atexit(sub_14388ac20);
            sub_1455db934(&g_148fef1b0);
        }
    }
    v12 = *(uint32_u *)&g_148fef214;
    *(uint32_u *)&g_148fef190 = 0x753de504;
    if (v12 == *(uint32_u *)&g_148fef210) {
        sub_145761eb0(&g_148fef210, (v12 > 1 ? v12 >> 1 : 1) + v12);
        v13 = *(uint32_u *)&g_148fef214;
    } else {
        v13 = v12;
    }
    v14 = *(ptr_u *)&g_148fef218;
    *(uint32_u *)&g_148fef214 = v13 + 1;
    *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = (void *)&g_148fef190;
    return;
}

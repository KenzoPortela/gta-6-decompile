#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc07f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/network/network_1412d87c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435377a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b2d740.h"

void sub_141dc07f0(void)
{
    void *v1, *v10;
    uint64_t v2, v5, v7, v11, v12;
    uint8_t v3;
    struct s_141dc07f0_36 *v4;
    uint32_t v6, v8;
    struct s_141dc07f0_37 *v9;
    uint8_t local_108[160];
    uint8_t local_68[64];

    *(uint128_u *)&local_108[8] = *(uint128_u *)&g_1499a6c70;
    *(ptr_u *)local_108 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4696;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_108[24] = *(uint64_u *)v2;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        *(uint64_u *)&local_108[24] = *(uint64_u *)v2;
    }
    v4 = *(ptr_u *)&g_14abcd238;
    v5 = *(uint64_u *)&local_108[16] & 0xffffffffffffef7f;
    *(ptr_u *)v2 = local_108;
    *(uint64_u *)&local_108[16] = v5 | 0x1000;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000002a4;
    v6 = v4->f0x4_32 + 1;
    v7 = 0xffffffffffffff40;
    for (;;) {
        v8 = v6 - 1;
        if (v6 == 1) {
            v9 = (void *)v4 + 96;
            break;
        }
        v10 = (void *)v4->f0x8_64;
        v11 = v7 + 192;
        if (*(uint32_u *)(v10 + v7 + 336) == 676) {
            v9 = v10 + v11;
            break;
        }
        v6 = v8;
        v7 = v11;
    }
    sub_1403c9020(local_68);
    if (v9->f0x94_32 != -1) {
        sub_145b2d740(v9);
    }
    sub_1435377a0();
    *(ptr_u *)local_108 = (void *)&g_14667d140;
    v12 = *(uint64_u *)&local_108[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v12;
    return;
}

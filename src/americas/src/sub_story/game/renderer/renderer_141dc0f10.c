#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc0f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a89c10.h"

void sub_141dc0f10(void *a1)
{
    void *v1, *v3, *v4, *v11;
    uint64_t v2, v8, v12, v13;
    uint8_t v5;
    struct s_141dc0f10_38 *v6;
    uint32_t v7, v9;
    struct s_141dc0f10_39 *v10;
    uint8_t local_118[160];
    uint8_t local_78[64];

    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = v1 + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_118[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_118 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_118[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_118[24] = v4;
    }
    v6 = *(ptr_u *)&g_14abcd238;
    *(uint8_t *)&local_118[20] = *(uint8_t *)&local_118[20] | 2;
    *(ptr_u *)v2 = local_118;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff00000072;
    v7 = v6->f0x4_32 + 1;
    v8 = 0xffffffffffffff40;
    for (;;) {
        v9 = v7 - 1;
        if (v7 == 1) {
            v10 = (void *)v6 + 96;
            break;
        }
        v11 = (void *)v6->f0x8_64;
        v12 = v8 + 192;
        if (*(uint32_u *)(v11 + v8 + 336) == 114) {
            v10 = v11 + v12;
            break;
        }
        v7 = v9;
        v8 = v12;
    }
    sub_1403c9020(local_78);
    if (v10->f0x94_32 != -1) {
        sub_145a89c10(v10, a1 + 8, a1);
    }
    *(ptr_u *)local_118 = (void *)&g_14667d140;
    v13 = *(uint64_u *)&local_118[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v13;
    return;
}

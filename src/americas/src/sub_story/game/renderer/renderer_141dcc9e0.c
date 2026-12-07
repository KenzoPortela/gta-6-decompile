#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a55c00.h"

void sub_141dcc9e0(void)
{
    struct s_141dcc9e0_33 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v9, v14;
    struct s_141dcc9e0_34 *v5;
    void *v6, *v8, *v10, *v11;
    uint8_t v12;
    struct s_144079490_0 *v13;
    uint8_t local_e8[128];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff0000029a;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 666) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 == -1) {
        return;
    }
    v8 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        v10 = v8 + 104;
        v11 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v11 = v10;
    } else {
        sub_1455db994();
        v10 = *(ptr_u *)v9;
        v11 = v10;
    }
    *(uint128_u *)&local_e8[8] = *(uint128_u *)(v10 + 8);
    *(ptr_u *)local_e8 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_e8[24] = *(uint64_u *)v9;
        if (v12 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_e8[24] = v11;
    }
    v13 = *(ptr_u *)&g_14abcd240;
    *(uint8_t *)&local_e8[17] = *(uint8_t *)&local_e8[17] | 0x10;
    *(ptr_u *)v9 = local_e8;
    sub_145a55c00(v13, v5);
    *(ptr_u *)local_e8 = (void *)&g_14667d140;
    v14 = *(uint64_u *)&local_e8[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v9 = v14;
    return;
}

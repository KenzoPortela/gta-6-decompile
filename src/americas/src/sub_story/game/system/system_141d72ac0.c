#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d72ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/streaming/streaming_142549d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145a55360.h"
#include "americas/src/sub_story/game/system/system_145cb0030.h"
#include "americas/src/sub_story/game/system/system_145eb4450.h"

void sub_141d72ac0(void)
{
    void *v1, *v3, *v4, *v11, *v18, *v20;
    uint64_t v2, v8, v12, v17, v19, v22;
    uint8_t v5;
    struct s_141d72ac0_37 *v6;
    uint32_t v7, v9, v15, v21;
    struct s_141d72ac0_38 *v10;
    uint16_t v13, v14, v16;
    uint8_t local_108[160];
    uint8_t local_68[64];

    sub_145eb4450();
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
    *(uint128_u *)&local_108[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_108 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_108[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_108[24] = v4;
    }
    v6 = *(ptr_u *)&g_14abcd238;
    *(uint8_t *)&local_108[17] = *(uint8_t *)&local_108[17] | 0x10;
    *(ptr_u *)v2 = local_108;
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
    *(uint64_u *)&local_68[16] = 0xffffffff0000004f;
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
        if (*(uint32_u *)(v11 + v8 + 336) == 79) {
            v10 = v11 + v12;
            break;
        }
        v7 = v9;
        v8 = v12;
    }
    sub_1403c9020(local_68);
    if (v10->f0x94_32 != -1) {
        sub_145a55360(*(uint64_u *)&g_14abcd240, v10);
    }
    v13 = *(uint16_u *)&g_147c26048;
    if (*(uint16_u *)&g_147c2605a < v13) {
        sub_145cb0030(v13, *(uint16_u *)&g_147c26058);
        v14 = *(uint16_u *)&g_147c26048;
    } else {
        v14 = v13;
    }
    if (v14 != 0) {
        v15 = *(uint16_u *)&g_147c26058;
        v16 = *(uint16_u *)&g_147c2605a;
        v17 = 0;
        do {
            v18 = *(ptr_u *)&g_147c26040;
            if ((uint16_t)v15 == v16) {
                sub_145cb0030((uint64_t)v16 + 16, v16);
                v15 = *(uint16_u *)&g_147c26058;
                v14 = *(uint16_u *)&g_147c26048;
                v16 = *(uint16_u *)&g_147c2605a;
            }
            v19 = *(uint64_u *)(v18 + (v17 << 3));
            v20 = *(ptr_u *)&g_147c26050;
            v21 = v15 + 1;
            v17 = v17 + 1;
            *(uint16_u *)&g_147c26058 = v21;
            *(uint64_u *)(v20 + ((uint64_t)(uint16_t)v15 << 3)) = v19;
            v15 = v21;
        } while (v17 < v14);
    }
    qsort(*(uint64_u *)&g_147c26050, *(uint16_u *)&g_147c26058, 8, sub_142549d60);
    *(ptr_u *)local_108 = (void *)&g_14667d140;
    v22 = *(uint64_u *)&local_108[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v22;
    return;
}

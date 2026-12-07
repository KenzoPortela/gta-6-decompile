#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b784e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145b2e140.h"

uint64_t sub_143b784e0(void)
{
    struct s_143b784e0_33 *v1;
    uint32_t v2, v4, v17, v18;
    uint64_t v3, v7, v8, v10;
    struct s_143b784e0_34 *v5, *v19;
    void *v6, *v9, *v12;
    struct s_143b784e0_36 *v11;
    struct s_143b784e0_37 *v13;
    uint8_t v14;
    struct s_143b784e0_38 *v15;
    struct s_143b784e0_39 *v16;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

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
    *(uint64_u *)&local_58[16] = 0xffffffff0000007c;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 124) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_58,   &v8);
    if (v5->f0x94_32 == -1) {
        return v8;
    }
    v9 = (void *)*(uint64_t __seg_gs *)0x58;
    v10 = *(uint64_u *)v9 + 4176;
    v11 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v8 = ((uint64_t)v11 & 0xffffffffffffff00) | v11->f0x8_8;
    v12 = (void *)v5 + 148;
    do {
        if ((uint8_t)v8 == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v10 = 0x100000;
        sub_145b2e140(v5);
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v14 = v13->f0x8_8;
        if (v14 != 0) {
            v8 = ((uint64_t)v13 & 0xffffffffffffff00) | v14;
        } else {
            sub_1455db994();
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = ((uint64_t)v15 & 0xffffffffffffff00) | v15->f0x8_8;
        }
        v16 = *(ptr_u *)&g_14abcd238;
        *(uint64_u *)v10 = 0;
        v17 = v16->f0x4_32;
        v18 = *(uint32_u *)v12 + 1;
        for (;;) {
            if (v18 >= v17) {
                v5 = (void *)v16 + 96;
                break;
            }
            v19 = (struct s_143b784e0_34 *)(v16->f0x8_64 + (uint64_t)v18 * 192);
            if (v19->f0x90_32 == v5->f0x90_32) {
                v5 = v19;
                break;
            }
            v18 = v18 + 1;
        }
        v12 = (void *)v5 + 148;
    } while (v5->f0x94_32 != -1);
    return v8;
}

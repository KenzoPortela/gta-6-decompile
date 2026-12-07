#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e6c4d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14082f3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dacfe0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24210.h"

uint64_t sub_141e6c4d0(void)
{
    uint32_t v1;
    uint16_t v2, v14, v28;
    void *v3, *v4, *v8, *v12, *v13, *v16, *v20, *v22;
    uint64_t v5, v9, v10, v15, v17, v19, v21, v23, v24, v25, v26, v27, v29, v30;
    struct s_141e6c4d0_34 *v6;
    int16_t v7;
    struct s_141e6c4d0_33 *v11;
    struct s_141e6c4d0_32 *v18;
    uint64_t local_50d0;
    uint8_t local_50c8[28];
    uint8_t local_50a8[37];
    uint8_t local_5080[37];
    uint8_t local_5058[20480];

    __chkstk();
    *(uint64_u *)local_50c8 = 0;
    *(uint32_u *)&local_50c8[8] = 0;
    *(uint64_u *)&local_50c8[16] = 0;
    *(uint32_u *)&local_50c8[24] = 0;
    sub_141e6c7d0(local_50c8);
    v1 = *(uint32_u *)&g_1476765d4;
    local_50d0 = v1;
    if (v1 != 0) {
        v2 = *(uint16_u *)&local_50c8[8];
        v3 = *(ptr_u *)&g_1476765d8;
        v4 = *(ptr_u *)local_50c8;
        if (*(uint16_u *)&local_50c8[24] != 1024) {
            if (v2 != 1024) {
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(v3 + (v5 << 3));
                    v7 = v6->f0x2e_16;
                    v8 = v4 + ((uint64_t)(uint32_t)v7 << 6);
                    *(uint32_u *)(v8 + 24) = ((v6->f0xd0_32 & 2) << 23) | (((uint32_t)v6->f0x25_8 << 16) | v6->f0x28_16);
                    v9 = ((int32_t (*)(FD_ANYARGS))sub_144dacfe0)(v6->f0x24_8, (uint8_t)v7);
                    v5 = v5 + 1;
                    *(float_u *)(v8 + 60) = (float)(int64_t)(uint64_t)(uint32_t)v9;
                } while (local_50d0 != v5);
            } else {
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v3 + (v10 << 3));
                    v12 = v4 + ((uint64_t)(uint32_t)(int16_t)v11->f0x2e_16 << 6);
                    v13 = v12 + 24;
                    v11->f0x2c_16 = *(uint16_u *)v13;
                    v14 = v11->f0x28_16;
                    *(uint32_u *)v13 = ((v11->f0xd0_32 & 2) << 23) | (((uint32_t)v11->f0x25_8 << 16) | v14);
                    v15 = ((int32_t (*)(FD_ANYARGS))sub_144dacfe0)(v11->f0x24_8, (uint8_t)v14);
                    v10 = v10 + 1;
                    *(float_u *)(v12 + 60) = (float)(int64_t)(uint64_t)(uint32_t)v15;
                } while (local_50d0 != v10);
            }
        } else {
            v16 = *(ptr_u *)&local_50c8[16];
            v17 = 0;
            do {
                v18 = *(ptr_u *)(v3 + (v17 << 3));
                v19 = (uint32_t)(int16_t)v18->f0x2e_16;
                if (v2 == 1024) {
                    v18->f0x2c_16 = *(uint16_u *)(v4 + (v19 << 6) + 24);
                }
                v20 = v4 + (v19 << 6);
                *(uint32_u *)(v20 + 24) = ((v18->f0xd0_32 & 2) << 23) | (((uint32_t)v18->f0x25_8 << 16) | v18->f0x28_16);
                v21 = sub_144dacfe0(v18->f0x24_8);
                v17 = v17 + 1;
                *(float_u *)(v20 + 60) = (float)(int64_t)(uint64_t)(uint32_t)v21;
                v22 = v16 + v19 * 24;
                v18->f0x98_64 = *(uint64_u *)v22;
                v18->f0xa0_32 = *(uint32_u *)(v22 + 8);
                v18->f0xa4_32 = *(uint32_u *)(v22 + 12);
                v18->f0xa8_32 = *(uint32_u *)(v22 + 16);
            } while (local_50d0 != v17);
        }
    }
    memset(local_5058, 0, 0x5000);
    v23 = *(uint64_u *)&g_147676560;
    *(ptr_u *)local_5080 = local_5058;
    *(uint64_u *)&local_5080[8] = 0x5000;
    *(uint128_u *)&local_5080[16] = 0;
    *(uint64_u *)&local_5080[29] = 0;
    v24 = sub_140ad0ad0(5120, 4, 1, local_5080, 264, 0, 45, 0, v23);
    v25 = *(uint64_u *)&g_148d7a9d0;
    v26 = *(uint64_u *)local_50c8;
    *(uint64_u *)&g_147676560 = v24;
    *(uint64_u *)local_50a8 = v26;
    *(uint64_u *)&local_50a8[8] = 0x10000;
    *(uint128_u *)&local_50a8[16] = 0;
    *(uint64_u *)&local_50a8[29] = 0;
    v27 = sub_140ad0ad0(1024, 64, 1, local_50a8, 264, 0, 45, 0, v25);
    v28 = *(uint16_u *)&local_50c8[26];
    *(uint64_u *)&g_148d7a9d0 = v27;
    if (v28 != 0) {
        v29 = *(uint64_u *)&local_50c8[16];
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (*(uint16_u *)&local_50c8[10] != 0) {
        v30 = *(uint64_u *)local_50c8;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    return v27;
}

void sub_141e6c7d0(uint64_t a1)
{
    struct s_141e6c7d0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_141e6c7d0_33 *v5;
    void *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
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
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000136;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 310) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 != -1) {
        sub_145b24210(v5, a1); return;
    }
    return;
}

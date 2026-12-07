#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de64d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fab0.h"
#include "americas/src/sub_story/game/network/network_14591b6e0.h"
#include "americas/src/sub_story/game/network/network_145937510.h"
#include "americas/src/sub_story/game/network/network_145efcc00.h"

void sub_141de64d0(void)
{
    struct s_141de64d0_32 *v1;
    uint32_t v2, v4, v8, v11, v12, v13, v15, v16, v18, v22, v24, v26, v27, v29;
    uint64_t v3, v7, v17, v21;
    struct s_141de64d0_33 *v5, *v14;
    void *v6, *v10, *v20, *v23;
    struct s_141de64d0_34 *v9;
    struct s_141de64d0_35 *v19, *v28;
    struct s_141de64d0_36 *v25;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_145efcc00();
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
    *(uint64_u *)&local_68[16] = 0xffffffff00000114;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 276) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    v8 = v5->f0x94_32;
    if (v8 == -1) {
        v9 = *(ptr_u *)&g_14abcd238;
    } else {
        v10 = (void *)v5 + 148;
        v11 = v8;
        do {
            if (v5->f0xa1_8 == 0) {
                sub_145937510(*(uint64_u *)&g_14abcd240, v5, &g_149feefd0);
                v11 = *(uint32_u *)v10;
            }
            v9 = *(ptr_u *)&g_14abcd238;
            v12 = v9->f0x4_32;
            v13 = v11 + 1;
            for (;;) {
                if (v13 >= v12) {
                    v5 = (void *)v9 + 96;
                    break;
                }
                v14 = (struct s_141de64d0_33 *)(v9->f0x8_64 + (uint64_t)v13 * 192);
                if (v14->f0x90_32 == v5->f0x90_32) {
                    v5 = v14;
                    break;
                }
                v13 = v13 + 1;
            }
            v15 = v5->f0x94_32;
            v10 = (void *)v5 + 148;
            v11 = v15;
        } while (v11 != -1);
    }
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
    *(uint64_u *)&local_68[16] = 0xffffffff00000179;
    v16 = v9->f0x4_32 + 1;
    v17 = 0xffffffffffffff40;
    for (;;) {
        v18 = v16 - 1;
        if (v16 == 1) {
            v19 = (void *)v9 + 96;
            break;
        }
        v20 = (void *)v9->f0x8_64;
        v21 = v17 + 192;
        if (*(uint32_u *)(v20 + v17 + 336) == 377) {
            v19 = v20 + v21;
            break;
        }
        v16 = v18;
        v17 = v21;
    }
    sub_1403c9020(local_68);
    v22 = v19->f0x94_32;
    if (v22 == -1) {
        return;
    }
    v23 = (void *)v19 + 148;
    v24 = v22;
    do {
        if (v19->f0xa1_8 == 0) {
            sub_14591b6e0(*(uint64_u *)&g_14abcd240, v19);
            v24 = *(uint32_u *)v23;
        }
        v25 = *(ptr_u *)&g_14abcd238;
        v26 = v25->f0x4_32;
        v27 = v24 + 1;
        for (;;) {
            if (v27 >= v26) {
                v19 = (void *)v25 + 96;
                break;
            }
            v28 = (struct s_141de64d0_35 *)(v25->f0x8_64 + (uint64_t)v27 * 192);
            if (v28->f0x90_32 == v19->f0x90_32) {
                v19 = v28;
                break;
            }
            v27 = v27 + 1;
        }
        v29 = v19->f0x94_32;
        v23 = (void *)v19 + 148;
        v24 = v29;
    } while (v24 != -1);
    return;
}

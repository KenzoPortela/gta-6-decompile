#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a6b1b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/peds/peds_142070260.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4def0.h"

void sub_143a6b1b0(void)
{
    uint32_t v1, v2, v5, v11, v13, v19, v20, v22, v24;
    void *v3, *v15;
    uint64_t v4, v6, v9, v12, v16, v23, v27, v28;
    struct s_143a6b1b0_32 *v7, *v8;
    struct s_143a6b1b0_33 *v10;
    struct s_143a6b1b0_34 *v14, *v21;
    struct s_144079490_0 *v17;
    struct s_143a6b1b0_35 *v18;
    struct s_143a6b1b0_36 *v25, *v26;
    uint8_t local_f8[128];
    uint8_t local_78[64];

    v1 = *(uint32_u *)&g_1491ad8c8;
    v2 = *(uint32_u *)&g_1491ad8d0;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = *(ptr_u *)&g_1491ad8c0;
        v4 = 0;
        v5 = v2;
        do {
            v6 = v4 << 3;
            v7 = *(ptr_u *)(v3 + v6);
            if (v7 == NULL) goto continue_b8;
            do {
                v8 = (struct s_143a6b1b0_32 *)v7->f0x20_64;
                if (v7->f0x1a_16 == 0) goto continue_b6;
                v9 = v7->f0x10_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
                v5 = v5 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v3 = *(ptr_u *)&g_1491ad8c0;
        continue_b8:
            *(uint64_u *)(v3 + v6) = 0;
            v4 = v4 + 1;
        } while (v4 < v1 && v5 != 0);
    }
    v10 = *(ptr_u *)&g_14abcd238;
    *(uint32_u *)&g_1491ad8d0 = 0;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000001f4;
    v11 = v10->f0x4_32 + 1;
    v12 = 0xffffffffffffff40;
    for (;;) {
        v13 = v11 - 1;
        if (v11 == 1) {
            v14 = (void *)v10 + 96;
            break;
        }
        v15 = (void *)v10->f0x8_64;
        v16 = v12 + 192;
        if (*(uint32_u *)(v15 + v12 + 336) == 500) {
            v14 = v15 + v16;
            break;
        }
        v11 = v13;
        v12 = v16;
    }
    sub_1403c9020(local_78);
    if (v14->f0x94_32 == -1) {
        return;
    }
    do {
        v17 = *(ptr_u *)&g_14abcd240;
        *(uint8_t *)&local_f8[23] = 0;
        *(uint128_t *)local_f8 = 0;
        *(uint32_u *)&local_f8[16] = 0;
        sub_145a4def0(v17, v14, local_f8);
        sub_142070260(local_f8);
        v18 = *(ptr_u *)&g_14abcd238;
        v19 = v18->f0x4_32;
        v20 = v14->f0x94_32 + 1;
        for (;;) {
            if (v20 >= v19) {
                v14 = (void *)v18 + 96;
                break;
            }
            v21 = (struct s_143a6b1b0_34 *)(v18->f0x8_64 + (uint64_t)v20 * 192);
            if (v21->f0x90_32 == v14->f0x90_32) {
                v14 = v21;
                break;
            }
            v20 = v20 + 1;
        }
        v22 = *(uint32_u *)&local_f8[8];
        if (v22 != 0) {
            v23 = 0;
            v24 = v22;
            do {
                v25 = *(ptr_u *)(*(uint64_u *)local_f8 + (v23 << 3));
                if (v25 == NULL) goto continue_b30;
                do {
                    v26 = (struct s_143a6b1b0_36 *)v25->f0x20_64;
                    if (v25->f0x1a_16 == 0) goto continue_b28;
                    v27 = v25->f0x10_64;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                continue_b28:
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 40);
                    v25 = v26;
                } while (v25 != NULL);
                v24 = *(uint32_u *)&local_f8[8];
            continue_b30:
                v23 = v23 + 1;
            } while (v23 < v24);
        }
        v28 = *(uint64_u *)local_f8;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    } while (v14->f0x94_32 != -1);
    return;
}

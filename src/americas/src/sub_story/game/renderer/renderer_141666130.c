#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141666130.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/task/ai_143bb8170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/animation/animation_145937470.h"
#include "americas/src/sub_story/game/network/network_145efa930.h"
#include "americas/src/sub_story/game/task/ai_145efa940.h"
#include "americas/src/sub_story/game/task/ai_145efa950.h"
#include "americas/src/sub_story/game/task/ai_145efa970.h"

void sub_141666130(struct s_141666130_0 *a1)
{
    void *v1, *v12, *v14, *v17;
    uint16_t v2, v15;
    uint64_t v3, v4, v5, v9, v13, v16, v18, v25, v27, v28;
    struct s_141666130_32 *v6;
    uint32_t v7, v8, v10, v19, v22, v23, v24, v26;
    struct s_141666130_33 *v11;
    struct s_145efa970_0 *v20;
    struct s_141666130_34 *v21;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[20];
    uint8_t local_1d8[127];
    uint8_t local_158[128];
    uint8_t local_d8[64];

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_16;
    local_200 = (uint64_t)&a1->f0x8_64;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v1 + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)local_200;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v6 = *(ptr_u *)&g_14abcd238;
    v7 = a1->f0x0_32;
    sub_1401bd1f0(local_d8, 0, 0);
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[37] = 1;
    *(uint8_t *)&local_d8[41] = 1;
    *(uint64_u *)&local_d8[44] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[20] = 0xffffffff;
    *(uint32_u *)&local_d8[16] = v7;
    v8 = v6->f0x4_32 + 1;
    v9 = 0xffffffffffffff40;
    for (;;) {
        v10 = v8 - 1;
        if (v8 == 1) {
            v11 = (void *)v6 + 96;
            break;
        }
        v12 = (void *)v6->f0x8_64;
        v13 = v9 + 192;
        if (*(uint32_u *)(v12 + v9 + 336) == v7) {
            v11 = v12 + v13;
            break;
        }
        v8 = v10;
        v9 = v13;
    }
    sub_1403c9020(local_d8);
    if (v11->f0x94_32 == -1) {
        return;
    }
    v14 = (void *)v11 + 148;
    do {
        v15 = a1->f0x10_16;
        if (v15 == a1->f0x12_16) {
            sub_14582c260(local_200, (uint64_t)v15 + 16, v15);
            v16 = a1->f0x10_16;
        } else {
            v16 = v15;
        }
        v17 = (void *)a1->f0x8_64;
        v18 = (uint16_t)v16;
        a1->f0x10_16 = v16 + 1;
        v19 = a1->f0x4_32;
        if (v19 == 1) {
            sub_143bb82b0(local_1f0);
            *(uint8_t *)&local_1f0[8] = *(uint8_t *)&local_1f0[8] & 0xfa;
            *(uint128_t *)local_1d8 = 0;
            *(uint32_u *)&local_1d8[123] = 0;
            *(uint32_u *)&local_1d8[120] = 0;
            *(uint64_u *)&local_1f0[12] = 0x100000001;
            sub_144e4cc20(local_158, "%s.%s", v11, "zmt");
            sub_141621ae0(local_1f0, &local_1f8, local_158, local_1d8);
            if (*(uint8_t *)&local_1d8[120] != 0) {
                *(uint64_u *)(v17 + (v18 << 3)) = *(uint64_u *)local_1d8;
                sub_1403243e0(local_1f8, local_1d8);
            }
        } else if (v19 == 0) {
            v20 = (struct s_145efa970_0 *)sub_144f97130(64);
            *(v256_u *)v20 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v20 + 32) = v256(0, 0, 0, 0);
            sub_145efa970(v20);
            sub_145efa930((void *)v20 + 40);
            sub_145efa950((void *)v20 + 44);
            sub_145efa940((void *)v20 + 56);
            *(ptr_u *)(v17 + (v18 << 3)) = v20;
            sub_145937470(*(uint64_u *)&g_14abcd240, v11, v20);
        }
        v21 = *(ptr_u *)&g_14abcd238;
        v22 = *(uint32_u *)v14;
        v23 = v21->f0x4_32;
        v24 = v22;
        v25 = (uint64_t)(v22 + 1) * 192 - 192;
        for (;;) {
            v26 = v24 + 1;
            if (v26 >= v23) {
                v11 = (void *)v21 + 96;
                break;
            }
            v27 = v21->f0x8_64;
            v28 = v25 + 192;
            if (*(uint32_u *)(v27 + v25 + 336) == v11->f0x90_32) {
                v11 = (struct s_141666130_33 *)(v27 + v28);
                break;
            }
            v24 = v26;
            v25 = v28;
        }
        v14 = (void *)v11 + 148;
    } while (v11->f0x94_32 != -1);
    return;
}

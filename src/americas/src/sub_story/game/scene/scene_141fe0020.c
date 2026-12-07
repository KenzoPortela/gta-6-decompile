#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe0020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

void sub_141fe0020(struct s_141fe0020_0 *a1)
{
    v256_t v1;
    uint32_t v2, v6, v10;
    uint64_t v3, v4, v8, v12, v14, v15, v16;
    void *v5, *v7, *v11;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_50[56];

    sub_1410c1be0(local_50);
    v1 = *(v256_u *)&local_50[24];
    *(v256_u *)((void *)a1 + 88) = *(v256_u *)local_50;
    *(v256_u *)((void *)a1 + 112) = v1;
    a1->f0x90_64 = 3;
    a1->f0xa4_32 = 0;
    a1->f0xa8_8 = 0;
    sub_145118560(a1);
    a1->f0x54_32 = 0x1ffff;
    v2 = a1->f0xb4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        v4 = 0;
        for (;;) {
            v5 = (void *)a1 + v4;
            *(uint64_u *)(v5 + 264) = 4;
            *(uint64_u *)(v5 + 224) = 4;
            v4 = v4 + 112;
            if (v3 == v4) break;
        }
    }
    a1->f0xb0_64 = 16;
    v6 = a1->f0x7c4_32;
    if (v6 != 0) {
        v7 = (void *)a1 + 2048;
        v8 = (uint64_t)v6 * 112;
        do {
            v9 = *(ptr_u *)v7;
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v7);
            }
            *(uint64_u *)v7 = 0;
            v7 = v7 + 112;
            v8 = v8 - 112;
        } while (v8 != 0);
    }
    a1->f0x7c0_64 = 48;
    v10 = a1->f0x1cd4_32;
    if (v10 != 0) {
        v11 = (void *)a1 + 7440;
        v12 = (uint64_t)v10 * 112;
        for (;;) {
            v13 = *(ptr_u *)v11;
            if (v13 != NULL) {
                sub_1450cb0e0(v13, v11);
            }
            *(uint64_u *)v11 = 0;
            v11 = v11 + 112;
            v14 = v12 - 112;
            if (v12 == 112) break;
            v12 = v14;
        }
    }
    a1->f0x1cd0_64 = 192;
    sub_140d03420((void *)a1 + 0x7530);
    sub_140d03420((void *)a1 + 0x7568);
    sub_140d03420((void *)a1 + 0x75a0);
    sub_140d03420((void *)a1 + 0x75d8);
    sub_140d03420((void *)a1 + 0x7610);
    sub_140d03420((void *)a1 + 0x7648);
    sub_140d03420((void *)a1 + 0x7680);
    sub_140d03420((void *)a1 + 0x76b8);
    sub_140d03420((void *)a1 + 0x76f0);
    sub_140d03420((void *)a1 + 0x7728);
    sub_140d03420((void *)a1 + 0x7760);
    sub_140d03420((void *)a1 + 0x7798);
    sub_140d03420((void *)a1 + 0x77d0);
    sub_140d03420((void *)a1 + 0x7808);
    sub_140d03420((void *)a1 + 0x7840);
    sub_140d03420((void *)a1 + 0x7878);
    sub_140d03420((void *)a1 + 0x78b0);
    sub_140d03420((void *)a1 + 0x78e8);
    sub_140d03420((void *)a1 + 0x7920);
    sub_140d03420((void *)a1 + 0x7958);
    a1->f0x70e0_64 = 0x960001ffff;
    a1->f0x70e8_32 = 0;
    a1->f0x74dc_64 = 8;
    a1->f0x7504_64 = 8;
    a1->f0x40_32 = 0;
    a1->f0x7a48_64 = 0;
    *(uint128_t *)((void *)a1 + 0x79e0) = 0;
    *(v256_u *)((void *)a1 + 0x7990) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x79a4) = v256(0, 0, 0, 0);
    v15 = a1->f0x7a00_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x7a00_64 = 0;
    a1->f0x7a08_32 = 0;
    v16 = a1->f0x7a10_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x7a10_64 = 0;
    a1->f0x7a18_32 = 0;
    a1->f0x7a40_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x7a60_32 = 0;
    a1->f0x7a50_32 = 0;
    a1->f0x7a54_8 = 0;
    a1->f0x7a58_64 = 0x7f7fffff;
    a1->f0x48_64 = 0;
    return;
}

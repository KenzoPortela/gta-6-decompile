#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141cd30a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cd30a0(struct s_141cd30a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141cd30a0_32 *v1, *v3, *v5;
    uint64_t v2, v4, v7, v11, v12, v14, v17, v18;
    void *v6, *v8;
    uint16_t v9, v15;
    uint32_t v10;
    struct s_141cd30a0_33 *v13;
    struct s_1403c9020_0 *v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_141cd30a0_32 *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 720;
    v3 = (struct s_141cd30a0_32 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v3;
        v6 = (void *)v1 + 586;
        v7 = v4 * 720;
        for (;;) {
            if (v5 != NULL) {
                memcpy(v5, v6 - 586, 552);
                v5->f0x228_32 = *(uint32_u *)(v6 - 34);
                v5->f0x230_64 = *(uint64_u *)(v6 - 26);
                v8 = v6 - 18;
                *(uint128_u *)((void *)v5 + 568) = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
                v5->f0x248_16 = 0;
                v9 = *(uint16_u *)(v6 - 2);
                v10 = v9 > 126 ? 127 : (uint32_t)v9;
                local_68 = v10;
                memcpy((void *)v5 + 586, v6, v10);
                *(uint8_t *)((void *)v5 + v10 + 586) = 0;
                v5->f0x248_16 = v10;
            }
            v5 = (void *)v5 + 720;
            v6 = v6 + 720;
            local_70 = (uint64_t)v6;
            v11 = v7 - 720;
            local_60 = v11;
            if (v7 == 720) break;
            v7 = v11;
        }
    }
    if (a3 != a2) {
        v12 = v4 * 720;
        v13 = (void *)v3 + v12;
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x0_32 = 0xffffffff;
                *(uint128_u *)((void *)v13 + 8) = 0;
                v13->f0x18_32 = 0;
                v13->f0x1c_8 = 255;
                v13->f0x20_64 = 0;
                v13->f0x28_8 = 0;
                *(v256_u *)((void *)v13 + 233) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 41) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 73) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 105) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 137) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 169) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 201) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 264) = v256(0, 0, 0, 0);
                v13->f0x128_8 = 0;
                *(v256_u *)((void *)v13 + 489) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 297) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 329) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 361) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 393) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 425) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 457) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 520) = v256(0, 0, 0, 0);
                sub_141cd3350((void *)v13 + 552);
            }
            v13 = (void *)v13 + 720;
            v14 = v14 - 720;
        } while (v14 != 0);
    }
    v15 = a1->f0xa_16;
    if (v15 != 0) {
        v16 = (void *)v1 + 568;
        v17 = (uint64_t)v15 * 720;
        for (;;) {
            sub_1403c9020(v16);
            v16 = (void *)v16 + 720;
            v18 = v17 - 720;
            if (v17 == 720) break;
            v17 = v18;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_141cd3350_0 *sub_141cd3350(struct s_141cd3350_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_8 = 0;
    a1->f0xc_32 = 0;
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    a1->f0x22_8 = 0;
    a1->f0x20_16 = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa6a00.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fa6a00(struct s_141fa6a00_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v16, v18, v22;
    void *v2, *v6, *v9, *v10, *v14, *v19;
    v256_t v11, v12, v13, v15;
    struct s_141fa6a00_32 *v17;
    uint16_t v20;
    struct s_1403c9020_0 *v21;
    uint32_t local_44;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 6) + (v1 << 7);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = v2 + 144;
        v7 = (v5 << 6) + (v5 << 7);
        v8 = 0;
        do {
            v9 = (void *)(v4 + v8);
            if (v9 != NULL) {
                v10 = v6 + v8;
                v11 = *(v256_u *)(v10 - 144);
                v12 = *(v256_u *)(v10 - 112);
                v13 = *(v256_u *)(v10 - 80);
                *(v256_u *)(v9 + 96) = *(v256_u *)(v10 - 48);
                *(v256_u *)(v9 + 64) = v13;
                *(v256_u *)(v9 + 32) = v12;
                *(v256_u *)v9 = v11;
                v14 = v10 - 16;
                *(uint128_u *)(v9 + 128) = *(uint128_u *)v14;
                *(uint128_u *)v14 = 0;
                v15 = *(v256_u *)v10;
                *(v256_u *)(v9 + 160) = *(v256_u *)(v10 + 16);
                *(v256_u *)(v9 + 144) = v15;
            }
            v8 = v8 + 192;
        } while (v7 != v8);
    }
    local_44 = a2;
    if (a3 != (uint32_t)a2) {
        v16 = (v5 << 6) + (v5 << 7);
        v17 = (struct s_141fa6a00_32 *)(v4 + v16 + 128);
        v18 = v3 - v16;
        do {
            v19 = (void *)v17 - 128;
            if ((uint64_t)v17 != 128) {
                sub_1401bd1f0(v17, 0, 0);
                v17->f0x10_64 = 0xffffffff000002aa;
                v17->f0x18_64 = 0;
                v17->f0x1d_64 = 0;
                v17->f0x25_32 = 1;
                v17->f0x29_8 = 1;
                v17->f0x2c_64 = 0;
                v17->f0x38_64 = 0;
                *(v256_u *)((void *)v17 - 32) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v17 - 64) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v17 - 96) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
            }
            v17 = (void *)v17 + 192;
            v18 = v18 - 192;
        } while (v18 != 0);
    }
    v20 = a1->f0xa_16;
    if (v20 != 0) {
        v21 = v2 + 128;
        v22 = (uint64_t)((uint32_t)v20 << 6) * 3;
        do {
            sub_1403c9020(v21);
            v21 = (void *)v21 + 192;
            v22 = v22 - 192;
        } while (v22 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

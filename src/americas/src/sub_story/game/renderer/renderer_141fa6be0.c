#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa6be0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/text/text_141bef5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fa6be0(struct s_141fa6be0_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_141bef5e0_0 *v1, *v3, *v31;
    uint64_t v2, v4, v5, v6, v26, v28, v32, v33;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v29;
    struct s_1401bd1f0_0 *v27;
    uint16_t v30;

    v1 = (struct s_141bef5e0_0 *)a1->f0x0_64;
    v2 = (int64_t)a2 * 176;
    v3 = (struct s_141bef5e0_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 176;
        v6 = 0;
        for (;;) {
            v7 = (void *)v3 + v6;
            if (v7 != NULL) {
                v8 = (void *)v1 + v6;
                *(uint128_u *)v7 = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
                v9 = v8 + 16;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)v9;
                v10 = v8 + 24;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                v11 = v8 + 32;
                *(uint64_u *)(v7 + 32) = *(uint64_u *)v11;
                v12 = v8 + 40;
                *(uint32_u *)(v7 + 40) = *(uint32_u *)v12;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v12 = 0;
                v13 = v8 + 48;
                *(uint64_u *)(v7 + 48) = *(uint64_u *)v13;
                v14 = v8 + 56;
                *(uint32_u *)(v7 + 56) = *(uint32_u *)v14;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v14 = 0;
                v15 = v8 + 64;
                *(uint64_u *)(v7 + 64) = *(uint64_u *)v15;
                v16 = v8 + 72;
                *(uint32_u *)(v7 + 72) = *(uint32_u *)v16;
                *(uint64_u *)v15 = 0;
                *(uint32_u *)v16 = 0;
                v17 = v8 + 80;
                *(uint64_u *)(v7 + 80) = *(uint64_u *)v17;
                v18 = v8 + 88;
                *(uint32_u *)(v7 + 88) = *(uint32_u *)v18;
                *(uint64_u *)v17 = 0;
                *(uint32_u *)v18 = 0;
                v19 = v8 + 96;
                *(uint64_u *)(v7 + 96) = *(uint64_u *)v19;
                v20 = v8 + 104;
                *(uint32_u *)(v7 + 104) = *(uint32_u *)v20;
                *(uint64_u *)v19 = 0;
                *(uint32_u *)v20 = 0;
                v21 = v8 + 112;
                *(uint64_u *)(v7 + 112) = *(uint64_u *)v21;
                v22 = v8 + 120;
                *(uint32_u *)(v7 + 120) = *(uint32_u *)v22;
                *(uint64_u *)v21 = 0;
                *(uint32_u *)v22 = 0;
                *(uint64_u *)(v7 + 128) = *(uint64_u *)(v8 + 128);
                v23 = v8 + 136;
                *(uint64_u *)(v7 + 136) = *(uint64_u *)v23;
                v24 = v8 + 144;
                *(uint32_u *)(v7 + 144) = *(uint32_u *)v24;
                *(uint64_u *)v23 = 0;
                *(uint32_u *)v24 = 0;
                v25 = v8 + 152;
                *(uint128_u *)(v7 + 152) = *(uint128_u *)v25;
                *(uint128_u *)v25 = 0;
                *(uint8_t *)(v7 + 168) = *(uint8_t *)(v8 + 168);
            }
            v6 = v6 + 176;
            if (v5 == v6) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v26 = v4 * 176;
        v27 = (void *)v3 + v26 + 152;
        v28 = v2 - v26;
        do {
            v29 = (void *)v27 - 152;
            if ((uint64_t)v27 != 152) {
                sub_1401bd1f0(v29, 0, 0);
                *(uint64_u *)((void *)v27 - 136) = 0;
                *(uint32_u *)((void *)v27 - 128) = 0;
                *(uint64_u *)((void *)v27 - 120) = 0;
                *(uint32_u *)((void *)v27 - 112) = 0;
                *(uint64_u *)((void *)v27 - 104) = 0;
                *(uint32_u *)((void *)v27 - 96) = 0;
                *(uint64_u *)((void *)v27 - 88) = 0;
                *(uint32_u *)((void *)v27 - 80) = 0;
                *(uint64_u *)((void *)v27 - 72) = 0;
                *(uint32_u *)((void *)v27 - 64) = 0;
                *(uint64_u *)((void *)v27 - 56) = 0;
                *(uint32_u *)((void *)v27 - 48) = 0;
                *(uint64_u *)((void *)v27 - 40) = 0;
                *(uint32_u *)((void *)v27 - 32) = 0;
                *(uint64_u *)((void *)v27 - 16) = 0;
                *(uint32_u *)((void *)v27 - 8) = 0;
                sub_1401bd1f0(v27, 0, 0);
            }
            v27 = (void *)v27 + 176;
            v28 = v28 - 176;
        } while (v28 != 0);
    }
    v30 = a1->f0xa_16;
    if (v30 != 0) {
        v31 = v1;
        v32 = (uint64_t)v30 * 176;
        for (;;) {
            sub_141bef5e0(v31);
            v31 = (void *)v31 + 176;
            v33 = v32 - 176;
            if (v32 == 176) break;
            v32 = v33;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

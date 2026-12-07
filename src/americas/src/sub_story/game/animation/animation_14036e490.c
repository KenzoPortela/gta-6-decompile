#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036e490.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

struct s_14036e490_2 *sub_14036e490(struct s_14036e490_0 *a1, uint16_t a2, struct s_14036e490_2 *a3)
{
    uint64_t v1, v9, v10, v13, v17, v18, v21, v25, v26, v29, v33, v34, v37;
    uint8_t v2;
    uint32_t v3;
    void *v4, *v7, *v8, *v11, *v12, *v15, *v16, *v19, *v20, *v23, *v24, *v27, *v28, *v31, *v32, *v35,
        *v36;
    struct s_14036e490_32 *v5;
    int32_t v6, v14, v22, v30;

    v1 = a1->f0x8_64 + ((uint64_t)a2 << 2);
    v2 = *(uint8_t *)v1;
    if (v2 == 255) {
        v3 = a1->f0x14_32;
        if (v3 == a1->f0x10_32) {
            return a3;
        }
        *(uint8_t *)v1 = v3;
        v4 = (void *)a1->f0x18_64;
        a1->f0x14_32 = v3 + 1;
        if (v4 == NULL) {
            return a3;
        }
        v5 = v4 + (uint64_t)v3 * 432;
        *(uint64_u *)((void *)v5 + 16) = a3->f0x10_64;
        *(uint128_t *)v5 = *(uint128_t *)a3;
        v6 = a3->f0x78_32;
        *(uint32_u *)((void *)v5 + 120) = v6;
        if (v6 != 0) {
            v7 = (void *)a3 + 24;
            v8 = (void *)v5 + 24;
            v9 = ((int64_t)v6 << 2) + ((int64_t)v6 << 3);
            v10 = 0;
            for (;;) {
                v11 = v7 + v10;
                v12 = v8 + v10;
                *(uint32_u *)(v12 + 8) = *(uint32_u *)(v11 + 8);
                *(uint64_u *)v12 = *(uint64_u *)v11;
                v10 = v10 + 12;
                if (v9 == v10) break;
            }
        }
        *(uint32_u *)((void *)v5 + 124) = a3->f0x7c_32;
        v13 = a3->f0x80_64;
        *(uint64_u *)((void *)v5 + 133) = a3->f0x85_64;
        *(uint64_u *)((void *)v5 + 128) = v13;
        *(uint128_t *)((void *)v5 + 144) = *(uint128_t *)((void *)a3 + 144);
        *(uint64_u *)((void *)v5 + 160) = a3->f0xa0_64;
        v14 = a3->f0x108_32;
        *(uint32_u *)((void *)v5 + 264) = v14;
        if (v14 != 0) {
            v15 = (void *)a3 + 168;
            v16 = (void *)v5 + 168;
            v17 = ((int64_t)v14 << 2) + ((int64_t)v14 << 3);
            v18 = 0;
            for (;;) {
                v19 = v15 + v18;
                v20 = v16 + v18;
                *(uint32_u *)(v20 + 8) = *(uint32_u *)(v19 + 8);
                *(uint64_u *)v20 = *(uint64_u *)v19;
                v18 = v18 + 12;
                if (v17 == v18) break;
            }
        }
    } else {
        v5 = (struct s_14036e490_32 *)(a1->f0x18_64 + (uint64_t)v2 * 432);
        *(uint64_u *)((void *)v5 + 16) = a3->f0x10_64;
        *(uint128_t *)v5 = *(uint128_t *)a3;
        if ((void *)v5 == a3) {
            *(uint32_u *)((void *)v5 + 124) = a3->f0x7c_32;
            v21 = a3->f0x85_64;
            *(uint64_u *)((void *)v5 + 128) = a3->f0x80_64;
            *(uint64_u *)((void *)v5 + 133) = v21;
            *(uint128_t *)((void *)v5 + 144) = *(uint128_t *)((void *)a3 + 144);
            *(uint64_u *)((void *)v5 + 160) = a3->f0xa0_64;
        } else {
            v22 = a3->f0x78_32;
            *(uint32_u *)((void *)v5 + 120) = v22;
            if (v22 != 0) {
                v23 = (void *)v5 + 24;
                v24 = (void *)a3 + 24;
                v25 = ((int64_t)v22 << 2) + ((int64_t)v22 << 3);
                v26 = 0;
                do {
                    v27 = v24 + v26;
                    v28 = v23 + v26;
                    *(uint32_u *)(v28 + 8) = *(uint32_u *)(v27 + 8);
                    *(uint64_u *)v28 = *(uint64_u *)v27;
                    v26 = v26 + 12;
                } while (v25 != v26);
            }
            *(uint32_u *)((void *)v5 + 124) = a3->f0x7c_32;
            v29 = a3->f0x80_64;
            *(uint64_u *)((void *)v5 + 133) = a3->f0x85_64;
            *(uint64_u *)((void *)v5 + 128) = v29;
            *(uint128_t *)((void *)v5 + 144) = *(uint128_t *)((void *)a3 + 144);
            *(uint64_u *)((void *)v5 + 160) = a3->f0xa0_64;
            v30 = a3->f0x108_32;
            *(uint32_u *)((void *)v5 + 264) = v30;
            if (v30 != 0) {
                v31 = (void *)v5 + 168;
                v32 = (void *)a3 + 168;
                v33 = ((int64_t)v30 << 2) + ((int64_t)v30 << 3);
                v34 = 0;
                do {
                    v35 = v32 + v34;
                    v36 = v31 + v34;
                    *(uint32_u *)(v36 + 8) = *(uint32_u *)(v35 + 8);
                    *(uint64_u *)v36 = *(uint64_u *)v35;
                    v34 = v34 + 12;
                } while (v33 != v34);
            }
        }
    }
    v5->f0x10c_32 = a3->f0x10c_32;
    v37 = a3->f0x115_64;
    v5->f0x110_64 = a3->f0x110_64;
    v5->f0x115_64 = v37;
    return memcpy((void *)v5 + 288, (void *)a3 + 288, 142);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14536ada0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14536ada0(struct s_14536ada0_0 *a1, struct s_14536ada0_1 *a2, int32_t a3)
{
    uint16_t v1, v4, v14;
    void *v2, *v3, *v7, *v10, *v11, *v12, *v15, *v19, *v25;
    uint64_t v5, v6, v8, v9, v13, v16, v17, v18, v22, v23, v24;
    int64_t v20, v21;
    int32_t v26, v27;
    uint32_t v28, v29;

    v1 = a1->f0x8_16;
    if (v1 <= a3) {
        v2 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v1 + 1;
        v3 = v2 + (uint64_t)v1 * 24;
        *(ptr_u *)v3 = a2;
        *(uint64_u *)(v3 + 8) = 0;
        *(uint16_u *)(v3 + 16) = 0;
    } else {
        if (v1 == a1->f0xa_16) {
            v4 = v1 + 16;
            a1->f0xa_16 = v4;
            if (v1 == 0xfff0) {
                v5 = 0;
            } else {
                v5 = sub_144d9c140(8, (uint64_t)((uint32_t)v4 << 3) * 3);
            }
            v6 = a3;
            if (a3 != 0) {
                v7 = (void *)a1->f0x0_64;
                v8 = (v6 << 3) + (v6 << 4);
                v9 = 0;
                do {
                    v10 = v7 + v9;
                    v11 = (void *)(v5 + v9);
                    *(uint64_u *)(v11 + 16) = *(uint64_u *)(v10 + 16);
                    *(uint128_u *)v11 = *(uint128_u *)v10;
                    v9 = v9 + 24;
                } while (v8 != v9);
            }
            v12 = (void *)(v5 + v6 * 24);
            *(uint128_u *)v12 = 0;
            *(uint64_u *)(v12 + 16) = 0;
            v13 = a1->f0x0_64;
            v14 = a1->f0x8_16;
            if (v6 != v14) {
                v15 = (void *)(v5 + 24);
                v16 = (uint64_t)((uint32_t)v14 << 3) * 3;
                v17 = (v6 << 3) + (v6 << 4);
                do {
                    v18 = v13 + v17;
                    v19 = v15 + v17;
                    *(uint64_u *)(v19 + 16) = *(uint64_u *)(v18 + 16);
                    *(uint128_u *)v19 = *(uint128_u *)v18;
                    v17 = v17 + 24;
                } while (v16 != v17);
                v13 = a1->f0x0_64;
            }
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x0_64 = v5;
            a1->f0x8_16 = a1->f0x8_16 + 1;
        } else {
            v20 = a3;
            v21 = v1;
            v22 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                v21 = v21 - 1;
                v23 = a1->f0x0_64 + v22;
                *(uint64_u *)(v23 + 16) = *(uint64_u *)(v23 - 8);
                *(uint128_u *)v23 = *(uint128_u *)(v23 - 24);
                v22 = v22 - 24;
            } while (v21 > v20);
            a1->f0x8_16 = a1->f0x8_16 + 1;
            v24 = a1->f0x0_64 + v20 * 24;
            *(uint128_u *)v24 = 0;
            *(uint64_u *)(v24 + 16) = 0;
            v5 = a1->f0x0_64;
        }
        v25 = (void *)(v5 + (uint64_t)(uint32_t)a3 * 24);
        *(ptr_u *)v25 = a2;
        *(uint64_u *)(v25 + 8) = 0;
        *(uint16_u *)(v25 + 16) = 0;
        v26 = a1->f0x8_16;
        v27 = a3 + 1;
        if (v27 < v26) {
            v28 = v27;
            do {
                *(uint16_u *)(*(uint64_u *)(v5 + (uint64_t)v28 * 24) + 40) = v28;
                v29 = v28 + 1;
                v28 = v29;
            } while ((uint32_t)v26 != v28);
        }
    }
    a2->f0x28_16 = a3;
    return;
}

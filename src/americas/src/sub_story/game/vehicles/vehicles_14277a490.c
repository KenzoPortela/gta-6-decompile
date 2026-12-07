#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14277a490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407317c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d40e0.h"

void sub_14277a490(struct s_14277a490_0 *a1, void *a2)
{
    void *v1, *v9, *v10, *v12, *v13, *v18, *v19, *v20, *v22;
    uint64_t v2, v8, v16;
    int64_t v3, v4, v6, v7, v17;
    uint128_t v5, v11, v14, v21, v23;
    int32_t v15;
    uint8_t local_90[115];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 121) {
        return;
    }
    v1 = a2 - 120;
    sub_1456d40e0(local_90, v1);
    v2 = ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 3) * -1229782938247303441;
    *(uint32_u *)v1 = a1->f0x0_32;
    v3 = v2 - 1;
    v4 = v3 >> 1;
    *(v256_u *)(a2 - 112) = *(v256_u *)((void *)a1 + 8);
    *(v256_u *)(a2 - 80) = *(v256_u *)((void *)a1 + 40);
    *(uint64_u *)(a2 - 48) = a1->f0x48_64;
    *(uint16_u *)(a2 - 40) = a1->f0x50_16;
    v5 = *(uint128_u *)((void *)a1 + 99);
    *(uint128_u *)(a2 - 32) = *(uint128_u *)((void *)a1 + 88);
    *(uint128_u *)(a2 - 21) = v5;
    if (v4 < 1) {
        v6 = 0;
    } else {
        v7 = 0;
        do {
            v8 = v7 << 1;
            v6 = v8 + 1;
            if (*(int32_u *)((void *)a1 + v7 * 240 + 328) >= *(int32_u *)((void *)a1 + v6 * 120 + 88)) {
                v6 = v8 + 2;
            }
            v9 = (void *)a1 + v6 * 120;
            v10 = (void *)a1 + v7 * 120;
            *(uint32_u *)v10 = *(uint32_u *)v9;
            *(v256_u *)(v10 + 8) = *(v256_u *)(v9 + 8);
            *(v256_u *)(v10 + 40) = *(v256_u *)(v9 + 40);
            *(uint16_u *)(v10 + 80) = *(uint16_u *)(v9 + 80);
            *(uint64_u *)(v10 + 72) = *(uint64_u *)(v9 + 72);
            v11 = *(uint128_u *)(v9 + 88);
            *(uint128_u *)(v10 + 99) = *(uint128_u *)(v9 + 99);
            *(uint128_u *)(v10 + 88) = v11;
            v7 = v6;
        } while (v7 < v4);
    }
    if (((uint8_t)v2 & 1) == 0 && v6 == v4) {
        v12 = (void *)a1 + v3 * 120;
        v13 = (void *)a1 + v4 * 120;
        *(uint32_u *)v13 = *(uint32_u *)v12;
        *(v256_u *)(v13 + 8) = *(v256_u *)(v12 + 8);
        *(v256_u *)(v13 + 40) = *(v256_u *)(v12 + 40);
        *(uint16_u *)(v13 + 80) = *(uint16_u *)(v12 + 80);
        *(uint64_u *)(v13 + 72) = *(uint64_u *)(v12 + 72);
        v14 = *(uint128_u *)(v12 + 88);
        *(uint128_u *)(v13 + 99) = *(uint128_u *)(v12 + 99);
        *(uint128_u *)(v13 + 88) = v14;
        v6 = v3;
    }
    if (v6 >= 1) {
        v15 = *(uint32_u *)&local_90[88];
        for (;;) {
            v16 = v6 - 1;
            v17 = v16 >> 1;
            v18 = (void *)a1 + v17 * 120;
            v19 = v18 + 88;
            if (*(int32_u *)v19 >= v15) break;
            v20 = (void *)a1 + v6 * 120;
            *(uint32_u *)v20 = *(uint32_u *)v18;
            *(v256_u *)(v20 + 8) = *(v256_u *)(v18 + 8);
            *(v256_u *)(v20 + 40) = *(v256_u *)(v18 + 40);
            *(uint16_u *)(v20 + 80) = *(uint16_u *)(v18 + 80);
            *(uint64_u *)(v20 + 72) = *(uint64_u *)(v18 + 72);
            v21 = *(uint128_u *)v19;
            *(uint128_u *)(v20 + 99) = *(uint128_u *)(v18 + 99);
            *(uint128_u *)(v20 + 88) = v21;
            if (v16 <= 1) {
                v6 = 0;
                break;
            }
            v6 = v17;
        }
    }
    v22 = (void *)a1 + v6 * 120;
    *(uint32_u *)v22 = *(uint32_u *)local_90;
    *(v256_u *)(v22 + 8) = *(v256_u *)&local_90[8];
    *(v256_u *)(v22 + 40) = *(v256_u *)&local_90[40];
    *(uint16_u *)(v22 + 80) = *(uint16_u *)&local_90[80];
    *(uint64_u *)(v22 + 72) = *(uint64_u *)&local_90[72];
    v23 = *(uint128_u *)&local_90[88];
    *(uint128_u *)(v22 + 99) = *(uint128_u *)&local_90[99];
    *(uint128_u *)(v22 + 88) = v23;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277b6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407317c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14277b6a0(struct s_14277b6a0_0 *a1, void *a2)
{
    void *v1, *v3, *v7, *v10, *v11, *v12, *v13, *v21, *v22, *v24, *v25, *v29, *v30, *v32;
    uint32_t v2;
    struct s_14277b6a0_33 *v4;
    uint8_t v5;
    uint64_t v6, v8, v19, v27;
    int64_t v9, v15, v17, v18, v20, v28;
    uint128_t v14, v16, v23, v26, v31, v33;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[75];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 121) {
        return;
    }
    v1 = a2 - 120;
    v2 = *(uint32_u *)v1;
    v3 = a2 - 112;
    *(uint32_u *)local_b8 = v2;
    v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_bc = v2;
    if (v4->f0x8_8 == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(v256_u *)&local_b8[8] = *(v256_u *)v3;
        if (v5 == 0) {
            sub_1455db994();
        }
        v6 = (uint64_t)local_90;
    } else {
        *(v256_u *)&local_b8[8] = *(v256_u *)v3;
        v6 = (uint64_t)local_90;
    }
    v7 = a2 - 80;
    v8 = ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 3) * -1229782938247303441;
    v9 = v8 - 1;
    *(v256_u *)v6 = *(v256_u *)v7;
    v10 = a2 - 40;
    *(uint16_u *)&local_90[40] = *(uint16_u *)v10;
    v11 = a2 - 48;
    *(uint64_u *)&local_90[32] = *(uint64_u *)v11;
    v12 = a2 - 32;
    v13 = a2 - 21;
    v14 = *(uint128_u *)v13;
    *(uint128_u *)&local_90[48] = *(uint128_u *)v12;
    *(uint128_u *)&local_90[59] = v14;
    *(uint32_u *)v1 = a1->f0x0_32;
    *(v256_u *)v3 = *(v256_u *)((void *)a1 + 8);
    v15 = v9 >> 1;
    *(v256_u *)v7 = *(v256_u *)((void *)a1 + 40);
    *(uint64_u *)v11 = a1->f0x48_64;
    *(uint16_u *)v10 = a1->f0x50_16;
    v16 = *(uint128_u *)((void *)a1 + 88);
    *(uint128_u *)v13 = *(uint128_u *)((void *)a1 + 99);
    *(uint128_u *)v12 = v16;
    if (v15 < 1) {
        v17 = 0;
    } else {
        v18 = 0;
        do {
            v19 = v18 << 1;
            v20 = v19 + 2;
            v17 = v19 + 1;
            if ((uint8_t)sub_140732fd0((void *)a1 + v20 * 120, (void *)a1 + v17 * 120) == 0) {
                v17 = v20;
            }
            v21 = (void *)a1 + v17 * 120;
            v22 = (void *)a1 + v18 * 120;
            *(uint32_u *)v22 = *(uint32_u *)v21;
            *(v256_u *)(v22 + 8) = *(v256_u *)(v21 + 8);
            *(v256_u *)(v22 + 40) = *(v256_u *)(v21 + 40);
            *(uint64_u *)(v22 + 72) = *(uint64_u *)(v21 + 72);
            *(uint16_u *)(v22 + 80) = *(uint16_u *)(v21 + 80);
            v23 = *(uint128_u *)(v21 + 99);
            *(uint128_u *)(v22 + 88) = *(uint128_u *)(v21 + 88);
            *(uint128_u *)(v22 + 99) = v23;
            v18 = v17;
        } while (v18 < v15);
    }
    if (((uint8_t)v8 & 1) == 0 && v17 == v15) {
        v24 = (void *)a1 + v9 * 120;
        v25 = (void *)a1 + v15 * 120;
        *(uint32_u *)v25 = *(uint32_u *)v24;
        *(v256_u *)(v25 + 8) = *(v256_u *)(v24 + 8);
        *(v256_u *)(v25 + 40) = *(v256_u *)(v24 + 40);
        *(uint16_u *)(v25 + 80) = *(uint16_u *)(v24 + 80);
        *(uint64_u *)(v25 + 72) = *(uint64_u *)(v24 + 72);
        v26 = *(uint128_u *)(v24 + 88);
        *(uint128_u *)(v25 + 99) = *(uint128_u *)(v24 + 99);
        *(uint128_u *)(v25 + 88) = v26;
        v17 = v9;
    }
    if (v17 >= 1) {
        for (;;) {
            v27 = v17 - 1;
            v28 = v27 >> 1;
            v29 = (void *)a1 + v28 * 120;
            if ((uint8_t)sub_140732fd0(v29, local_b8) == 0) break;
            v30 = (void *)a1 + v17 * 120;
            *(uint32_u *)v30 = *(uint32_u *)v29;
            *(v256_u *)(v30 + 8) = *(v256_u *)(v29 + 8);
            *(v256_u *)(v30 + 40) = *(v256_u *)(v29 + 40);
            *(uint16_u *)(v30 + 80) = *(uint16_u *)(v29 + 80);
            *(uint64_u *)(v30 + 72) = *(uint64_u *)(v29 + 72);
            v31 = *(uint128_u *)(v29 + 88);
            *(uint128_u *)(v30 + 99) = *(uint128_u *)(v29 + 99);
            *(uint128_u *)(v30 + 88) = v31;
            if (v27 <= 1) {
                v17 = 0;
                break;
            }
            v17 = v28;
        }
    }
    v32 = (void *)a1 + v17 * 120;
    *(uint32_u *)v32 = local_bc;
    *(v256_u *)(v32 + 8) = *(v256_u *)&local_b8[8];
    *(v256_u *)(v32 + 40) = *(v256_u *)v6;
    *(uint64_u *)(v32 + 72) = *(uint64_u *)&local_90[32];
    *(uint16_u *)(v32 + 80) = *(uint16_u *)&local_90[40];
    v33 = *(uint128_u *)&local_90[48];
    *(uint128_u *)(v32 + 99) = *(uint128_u *)&local_90[59];
    *(uint128_u *)(v32 + 88) = v33;
    return;
}

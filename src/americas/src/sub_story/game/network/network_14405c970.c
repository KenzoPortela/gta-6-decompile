#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14405c970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14405c970(void *a1, void *a2)
{
    void *v1, *v4, *v6, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v24, *v26, *v27;
    uint64_t v2, v3, v8, v13, v22, v25;
    uint8_t v5, v7;
    int64_t v9, v10, v11, v12, v15, v23;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
        return;
    }
    v1 = a2 - 24;
    v2 = *(uint64_u *)v1;
    v3 = *(uint64_u *)(a2 - 16);
    v4 = a2 - 8;
    v5 = *(uint8_t *)v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = a2 - 7;
    v7 = *(uint8_t *)v6;
    *(uint8_t *)v4 = *(uint8_t *)(a1 + 16);
    *(uint128_u *)v1 = *(uint128_u *)a1;
    v8 = ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 3) * -6148914691236517205;
    *(uint8_t *)v6 = *(uint8_t *)(a1 + 17);
    v9 = v8 - 1;
    v10 = v9 >> 1;
    if (v10 < 1) {
        v11 = 0;
    } else {
        v12 = 0;
        do {
            v13 = v12 << 1;
            v11 = v13 + 1;
            v14 = *(ptr_u *)(a1 + v11 * 24);
            if (v14 == NULL) {
                v14 = (void *)"value";
            }
            v15 = v13 + 2;
            v16 = *(ptr_u *)(a1 + v15 * 24);
            if (v16 == NULL) {
                v16 = (void *)"value";
            }
            if ((int32_t)strcmp(v16, v14) >= 0) {
                v11 = v15;
            }
            v17 = a1 + v11 * 24;
            v18 = a1 + v12 * 24;
            *(uint128_u *)v18 = *(uint128_u *)v17;
            *(uint8_t *)(v18 + 16) = *(uint8_t *)(v17 + 16);
            *(uint8_t *)(v18 + 17) = *(uint8_t *)(v17 + 17);
            v12 = v11;
        } while (v12 < v10);
    }
    if (((uint8_t)v8 & 1) == 0 && v11 == v10) {
        v19 = a1 + v9 * 24;
        v20 = a1 + v10 * 24;
        *(uint8_t *)(v20 + 16) = *(uint8_t *)(v19 + 16);
        *(uint128_u *)v20 = *(uint128_u *)v19;
        *(uint8_t *)(v20 + 17) = *(uint8_t *)(v19 + 17);
        v11 = v9;
    }
    if (v11 >= 1) {
        v21 = (void *)(v2 == 0 ? (uint64_t)"value" : v2);
        for (;;) {
            v22 = v11 - 1;
            v23 = v22 >> 1;
            v24 = a1 + ((v23 + (v22 & 0xfffffffffffffffe)) << 3);
            v25 = *(uint64_u *)v24;
            if ((int32_t)strcmp(v25 == 0 ? (uint64_t)"value" : v25, v21) > -1) break;
            v26 = a1 + v11 * 24;
            *(uint8_t *)(v26 + 16) = *(uint8_t *)(v24 + 16);
            *(uint128_u *)v26 = *(uint128_u *)v24;
            *(uint8_t *)(v26 + 17) = *(uint8_t *)(v24 + 17);
            if (v22 <= 1) {
                v11 = 0;
                break;
            }
            v11 = v23;
        }
    }
    v27 = a1 + v11 * 24;
    *(uint64_u *)v27 = v2;
    *(uint64_u *)(v27 + 8) = v3;
    *(uint8_t *)(v27 + 16) = v5;
    *(uint8_t *)(v27 + 17) = v7;
    return;
}

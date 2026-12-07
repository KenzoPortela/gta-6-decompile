#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427cbfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/peds/peds_1427cb890.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/scene/scene_145449de0.h"
#include "americas/src/sub_story/game/peds/peds_1455682b0.h"

void sub_1427cbfe0(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v8, v15, v22, v29, v36;
    void *v2, *v4, *v7, *v9, *v12, *v13, *v16, *v19, *v20, *v23, *v26, *v27, *v30, *v33, *v34, *v37, *v40,
        *v41;
    uint64_t v3, v6, v10, v11, v14, v17, v18, v21, v24, v25, v28, v31, v32, v35, v38, v39, v42;
    int64_t v5;
    uint8_t local_138[84];
    uint8_t local_d8[84];
    uint8_t local_80[88];

    if (a1 == 0) {
        return;
    }
    if (a2 > 22) {
        return;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || *(uint32_u *)v4 != a1) {
        return;
    }
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[32] = 0xfffffff;
    *(uint64_u *)&local_d8[48] = 0;
    *(uint32_u *)&local_d8[56] = 0;
    *(uint8_t *)&local_d8[40] = 1;
    *(uint64_u *)&local_d8[72] = 0;
    *(uint32_u *)&local_d8[80] = 0;
    *(uint8_t *)&local_d8[64] = 1;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1427cb890)(a1, a2, local_d8, 1)   != 0 && *(uint32_u *)local_d8 != 0) {
        sub_145449de0(local_80, local_d8);
        sub_143e4af40(local_80);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_138[32] = 0xfffffff;
        *(uint64_u *)&local_138[48] = 0;
        *(uint32_u *)&local_138[56] = 0;
        *(uint8_t *)&local_138[40] = 1;
        *(uint64_u *)&local_138[72] = 0;
        *(uint32_u *)&local_138[80] = 0;
        *(uint8_t *)&local_138[64] = 1;
        v7 = v4 + (uint64_t)a2 * 88;
        *(uint64_u *)(v7 + 104) = 0;
        sub_1455682b0(v7 + 112, &local_138[8]);
        *(uint128_u *)(v7 + 128) = *(uint128_u *)&local_138[24];
        *(uint8_t *)(v7 + 144) = *(uint8_t *)&local_138[40];
        v8 = *(uint16_u *)(v7 + 162);
        if (v8 != 0) {
            v9 = *(ptr_u *)(v7 + 152);
            v10 = (uint64_t)((uint32_t)v8 << 3) * 3;
            v11 = 0;
            do {
                v12 = v9 + v11;
                *(uint32_u *)(v12 + 12) = 0;
                v13 = v12 + 16;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v12 + 8) = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 24;
            } while (v10 != v11);
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        }
        *(uint64_u *)(v7 + 152) = *(uint64_u *)&local_138[48];
        *(uint32_u *)(v7 + 160) = *(uint32_u *)&local_138[56];
        *(uint64_u *)&local_138[48] = 0;
        *(uint32_u *)&local_138[56] = 0;
        *(uint8_t *)&local_138[40] = 1;
        *(uint8_t *)(v7 + 168) = *(uint8_t *)&local_138[64];
        v15 = *(uint16_u *)(v7 + 186);
        if (v15 != 0) {
            v16 = *(ptr_u *)(v7 + 176);
            v17 = (uint64_t)((uint32_t)v15 << 3) * 3;
            v18 = 0;
            do {
                v19 = v16 + v18;
                *(uint32_u *)(v19 + 12) = 0;
                v20 = v19 + 16;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(v19 + 8) = 0;
                *(uint64_u *)v20 = 0;
                v18 = v18 + 24;
            } while (v17 != v18);
            if (v16 != NULL) {
                sub_144d9c130(v16);
            }
        }
        *(uint64_u *)(v7 + 176) = *(uint64_u *)&local_138[72];
        *(uint32_u *)(v7 + 184) = *(uint32_u *)&local_138[80];
        *(uint64_u *)&local_138[72] = 0;
        *(uint32_u *)&local_138[80] = 0;
        *(uint8_t *)&local_138[64] = 1;
        v22 = *(uint16_u *)&local_138[58];
        if (v22 != 0) {
            v23 = *(ptr_u *)&local_138[48];
            v24 = (uint64_t)((uint32_t)v22 << 3) * 3;
            v25 = 0;
            do {
                v26 = v23 + v25;
                *(uint32_u *)(v26 + 12) = 0;
                v27 = v26 + 16;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v26 + 8) = 0;
                *(uint64_u *)v27 = 0;
                v25 = v25 + 24;
            } while (v24 != v25);
            if (v23 != NULL) {
                sub_144d9c130(v23);
            }
        }
        sub_14512ab80(&local_138[8]);
    }
    v29 = *(uint16_u *)&local_d8[82];
    if (v29 != 0) {
        v30 = *(ptr_u *)&local_d8[72];
        v31 = (uint64_t)((uint32_t)v29 << 3) * 3;
        v32 = 0;
        do {
            v33 = v30 + v32;
            *(uint32_u *)(v33 + 12) = 0;
            v34 = v33 + 16;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)(v33 + 8) = 0;
            *(uint64_u *)v34 = 0;
            v32 = v32 + 24;
        } while (v31 != v32);
        if (v30 != NULL) {
            sub_144d9c130(v30);
        }
    }
    v36 = *(uint16_u *)&local_d8[58];
    if (v36 == 0) {
        sub_14512ab80(&local_d8[8]);
        return;
    }
    v37 = *(ptr_u *)&local_d8[48];
    v38 = (uint64_t)((uint32_t)v36 << 3) * 3;
    v39 = 0;
    do {
        v40 = v37 + v39;
        *(uint32_u *)(v40 + 12) = 0;
        v41 = v40 + 16;
        v42 = *(uint64_u *)v41;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        *(uint32_u *)(v40 + 8) = 0;
        *(uint64_u *)v41 = 0;
        v39 = v39 + 24;
    } while (v38 != v39);
    if (v37 != NULL) {
        sub_144d9c130(v37);
    }
    sub_14512ab80(&local_d8[8]);
    return;
}

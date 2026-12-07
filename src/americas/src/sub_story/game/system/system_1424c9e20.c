#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1424c9e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

int8_t sub_1424c9e20(struct s_1424c9e20_0 *a1, void *a2, void *a3)
{
    bool v1, v2, v3;

    v1 = a2 == NULL;
    if (!v1) {
        *(uint128_t *)a2 = 0;
    }
    v2 = a3 == NULL;
    if (!v2) {
        *(uint128_t *)a3 = 0;
    }
    v3 = a1->f0x1e_16 == 0;
    if (v3) {
        return v3;
    }
    sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + 32));
    if (!v1) {
        *(uint128_t *)a2 = *(uint128_t *)a1->f0x0_64;
    }
    if (!v2) {
        *(uint128_t *)a3 = *(uint128_t *)(a1->f0x0_64 + 16);
    }
    return v3;
}

void sub_1424c9e90(struct s_1424c9e90_0 *a1)
{
    void *v1, *v11;
    uint64_t v2, v3, v4, v5, v12, v13, v14, v15;
    uint128_t v6, v7, v16, v17;
    v256_t v8, v18;
    uint32_t v9, v19;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v20;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[129];

    a1->f0xa8_16 = 0;
    a1->f0xb8_16 = 0;
    if (a1->f0x214_32 != 0) {
        v1 = (void *)a1 + 160;
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x218_64 + v2;
            v5 = sub_1424c9e20(v4 + 16, &local_e8, &local_f8);
            v6 = local_f8;
            v7 = local_e8;
            v8 = *(v256_u *)(v4 + 64);
            v9 = *(uint32_u *)(a1->f0x218_64 + v2 + 128);
            *(uint64_u *)&local_d8[8] = 0;
            *(v256_u *)&local_d8[16] = v8;
            *(uint128_t *)&local_d8[48] = v7;
            *(uint128_t *)&local_d8[64] = v6;
            *(uint64_u *)&local_d8[112] = 0;
            *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_d8[120] = v9;
            *(uint8_t *)&local_d8[128] = v5;
            sub_145eb36b0(v1, local_d8);
            v10 = *(ptr_u *)&local_d8[8];
            if (v10 != NULL) {
                sub_1452e2b10(v10, *(uint16_u *)local_d8);
            }
            v3 = v3 + 1;
            v2 = v2 + 144;
        } while (v3 < a1->f0x214_32);
    }
    if (a1->f0x224_32 == 0) {
        sub_140ab3370(a1, 1);
        return;
    }
    v11 = (void *)a1 + 176;
    v12 = 0;
    v13 = 0;
    do {
        v14 = a1->f0x228_64 + v12;
        v15 = sub_1424c9e20(v14 + 16, &local_e8, &local_f8);
        v16 = local_f8;
        v17 = local_e8;
        v18 = *(v256_u *)(v14 + 64);
        v19 = *(uint32_u *)(a1->f0x228_64 + v12 + 128);
        *(uint64_u *)&local_d8[8] = 0;
        *(v256_u *)&local_d8[16] = v18;
        *(uint128_t *)&local_d8[48] = v17;
        *(uint128_t *)&local_d8[64] = v16;
        *(uint64_u *)&local_d8[112] = 0;
        *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_d8[120] = v19;
        *(uint8_t *)&local_d8[128] = v15;
        sub_145eb36b0(v11, local_d8);
        v20 = *(ptr_u *)&local_d8[8];
        if (v20 != NULL) {
            sub_1452e2b10(v20, *(uint16_u *)local_d8);
        }
        v13 = v13 + 1;
        v12 = v12 + 144;
    } while (v13 < a1->f0x224_32);
    sub_140ab3370(a1, 1);
    return;
}

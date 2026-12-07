#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5260.h"

int32_t sub_14121e870(struct s_14121e870_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    int32_t v2;
    uint128_t local_18;

    if ((int32_t)a1->f0x15f0_32 < 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x15f4_32;
        local_18 = *(uint128_t *)a2;
        v1 = sub_14121e8c0(a1, (uint32_t)((v2 > 1 ? v2 : 1) - 1), &local_18, a3, a4);
    }
    return v1;
}

int8_t sub_14121e8c0(struct s_14121e8c0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint128_t v1, v9, v12;
    int32_t v2, v3, v4, v5, v6;
    uint64_t v7, v8, v11, v14;
    void *v10;
    uint32_t v13;
    uint8_t local_11c[4];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[112];

    if ((int32_t)a1->f0x15f0_32 < 1) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    *(uint16_u *)&local_d8[48] = 0;
    *(uint64_u *)&local_d8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_d8[60] = 0;
    *(uint8_t *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[40] = 35;
    *(uint128_t *)&local_d8[16] = 0;
    *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_d8 = v1;
    *(uint16_u *)&local_d8[33] = 0;
    *(uint32_u *)&local_d8[36] = a2;
    if ((uint8_t)sub_1451bc060(a1, local_d8, 0) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&local_d8[52];
    v3 = a1->f0x15f0_32;
    v4 = v2 + 2;
    v5 = v2 > 2 ? v2 : 2;
    v6 = v4 < v3 ? v4 : v3;
    if (v5 > v6) {
        return 0;
    }
    v7 = (uint32_t)(v5 - 2);
    v8 = (v7 << 5) + (v7 << 7);
    v9 = *(uint128_t *)((void *)a1 + 16 + v8 + 32);
    v10 = (void *)a1 + v8 + 208;
    v11 = ~v7 + (uint32_t)v6;
    do {
        v12 = *(uint128_t *)v10;
        v13 = a5;
        local_108 = v9;
        local_118 = v12;
        v14 = sub_1453e59d0(&local_f8, local_e8, &local_108, &local_118, a4, v13, local_11c);
        if ((uint8_t)v14 == 0) goto continue_b5;
        if ((v_fcmp_uge32x4(local_f8, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    continue_b5:
        v9 = v12;
        v10 = v10 + 160;
        v11 = v11 - 1;
    } while (v11 != 0);
    return 0;
}

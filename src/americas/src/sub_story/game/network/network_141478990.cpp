#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141478990.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

void sub_141478990(void *a1, struct s_141478990_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint8_t v1;
    void *v2, *v8;
    v256_t v3;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v9;
    uint8_t local_2b8[35];
    uint8_t local_288[169];
    uint8_t local_1d8[314];
    uint8_t local_98[18];

    ((struct class_14667b950 *)((struct class_14667b950 *)local_98))->ctor(0.0001f);
    v1 = *(uint8_t *)&local_98[17];
    *(uint64_u *)&local_288[128] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_288[136] = 0x7f7fffff7f7fffff;
    *(ptr_u *)&local_288[144] = a2;
    *(ptr_u *)&local_288[152] = local_98;
    *(uint64_u *)&local_288[160] = 0;
    *(uint8_t *)&local_288[168] = ((v1 | a2->f0x11_8) >> 2) & 1;
    v2 = ((char *)(a3)) + 32;
    v3 = *(v256_u *)v2;
    *(v256_u *)local_288 = *(v256_u *)a3;
    *(v256_u *)&local_288[32] = v3;
    v4 = *(uint128_t *)a1;
    *(uint64_u *)&local_288[64] = 0x3f800000;
    *(uint64_u *)&local_288[72] = 0;
    *(uint64_u *)&local_288[80] = 0x3f80000000000000;
    *(uint64_u *)&local_288[88] = 0;
    *(uint8_t *)&local_1d8[272] = 1;
    *(uint32_u *)&local_1d8[308] = 0;
    *(uint16_u *)&local_1d8[312] = 0;
    *(uint64_u *)&local_288[96] = 0;
    *(uint64_u *)&local_288[104] = 0x3f800000;
    *(uint128_t *)&local_288[112] = v4;
    sub_140299470(((struct s_140299470_0 *)(local_1d8)), ((struct s_140299470_1 *)(local_288)), 0, local_2b8);
    if (*(uint8_t *)&local_2b8[33] == 1) {
        sub_14029a730(((struct s_140299470_1 *)(local_288)), ((struct s_14002dec0_2 *)(local_2b8)), ((struct s_140299470_0 *)(local_1d8)));
    }
    if (*(uint8_t *)&local_2b8[32] != 1 || *(uint8_t *)&local_2b8[34] != 0) {
        return;
    }
    v5 = *(uint128_t *)local_288;
    v6 = *(uint128_t *)&local_288[32];
    v7 = *(uint128_t *)&local_288[16];
    v8 = (void *)a5;
    v9 = *(uint32_u *)&local_1d8[308];
    v10 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v12 = *(uint32_u *)&local_2b8[4];
    v13 = *(uint32_u *)local_2b8;
    v14 = *(uint32_u *)&local_2b8[8];
    v15 = v_fmul32x4(*(uint128_t *)&local_1d8[208], *(uint128_u *)&local_1d8[64]);
    if (v9 != 3) {
        if (v9 == 2) {
            v15 = v_fmuladd32x4(*(uint128_t *)&local_1d8[224], *(uint128_u *)&local_1d8[80], v15);
        }
    } else {
        v16 = v_fmuladd32x4(*(uint128_t *)&local_1d8[240], *(uint128_u *)&local_1d8[96], v15);
        v15 = v_fmuladd32x4(*(uint128_t *)&local_1d8[224], *(uint128_u *)&local_1d8[80], v16);
    }
    v17 = a2->f0x2c_32;
    v18 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))))), v15);
    v19 = (uint32_t)v18;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 48))));
    *(uint128_t *)v8 = *(uint128_t *)local_2b8;
    return;
}

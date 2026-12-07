#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

void sub_14213f190(struct s_14213f190_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v6, v21;
    struct s_14213f190_32 *v2;
    struct s_14213f190_33 *v3;
    uint8_t v4, v5, v10;
    uint16_t v7;
    struct s_14213f190_36 *v8;
    uint64_t v9;
    bool v11, v14;
    float v12, v13, v16;
    uint128_t v15, v17, v18, v19, v20, v22, v23, v24, v25, v26;
    uint8_t local_78[16];

    *(uint128_t *)a4 = *(uint128_t *)a3;
    v1 = a1->f0x9c_32;
    v2 = (struct s_14213f190_32 *)sub_144dd79f0(v1);
    v3 = (struct s_14213f190_33 *)v2->f0x13b0_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        v4 = 0;
    } else {
        v4 = (a1->f0xe8_32 & 0x380000) == 0x180000;
    }
    if (((v3 == NULL) | ((uint8_t)sub_144ed25d0(v1) ^ 1)) == 0) {
        v5 = (v3->f0x2030_8 & 2) >> 1;
    } else {
        v5 = 0;
    }
    v6 = v2->f0x14_32;
    v7 = v6 & 0x10;
    if (v5 == 0 && (v4 | (uint8_t)(v7 >> 4)) == 0) {
        return;
    }
    v8 = *(ptr_u *)(sub_144dd79f0(v1) + 4584);
    if (v8 == NULL || v8->f0x24a0_8 != 1) {
        return;
    }
    if (((uint8_t)v6 & 0x10) == 0) {
        sub_14022bfc0((void *)v8 + 9104, local_78);
        if (!(1.0f > *(float_u *)&local_78[12])) {
            return;
        }
    }
    v9 = sub_144da28f0(v1);
    v10 = v5 | (uint8_t)(v7 >> 4);
    v11 = (uint8_t)v9 != 0;
    if (v11) {
        v12 = 0.5f;
    } else {
        v12 = 1.5f;
    }
    if (v11) {
        v13 = 1.75f;
    } else {
        v13 = 2.5f;
    }
    v14 = v10 == 0;
    if (!v14) {
        v12 = 2.0f;
    }
    if (!v14) {
        v13 = 3.5f;
    }
    v15 = *(uint128_t *)a3;
    v16 = v8->f0x2810_f32;
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    if (v12 >= v16) {
        v22 = v21;
        v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)a2);
    } else {
        if (!(v13 > v16)) {
            return;
        }
        v24 = v21;
        v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)a2);
        v26 = (uint128_t)as_u32((v16 - v12) / (v13 - v12));
        v23 = v_fmuladd32x4(v_fsub32x4(v15, v25), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25);
    }
    *(uint128_t *)a4 = v23;
    return;
}

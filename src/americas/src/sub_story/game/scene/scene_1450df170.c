#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450df170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"

void sub_1450df170(struct s_1450df170_0 *a1, void *a2, struct s_1450df170_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v5, v6, v8, v12, v15, v16, v19;
    uint64_t v3;
    float v4, v29;
    void *v7, *v13, *v14, *v20, *v21;
    uint16_t v9, v17;
    bool v10;
    uint128_t v11, v18, v22, v23, v24, v25, v26, v27, v28;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a3->f0x4_32;
    local_f0 = a4;
    v2 = v1 & 0xf;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 3.4028235e38f;
    do {
        v5 = a3->f0x4_32;
        v6 = (v5 >> 4) & 0xfffff;
        v7 = *(ptr_u *)(a1->f0x80_64 + 16);
        v8 = v3 + v6;
        v9 = *(uint16_u *)(*(uint64_u *)(v7 + (v8 >> 13 << 4)) + ((uint64_t)(v8 & 0x1fff) << 1));
        v10 = ((uint8_t)a1->f0x10_32 & 1) == 0;
        if (v10) {
            v11 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v9 << 4));
        } else {
            v12 = (((uint32_t)v9 >> 1) * 0xc00d) >> 26;
            v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v12 << 4));
            if (v13 == NULL) {
                v11 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v9 << 4));
            } else {
                v14 = v13 + (uint64_t)(v9 + v12 * 0xfffff556) * 6;
                v11 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v14, *(uint16_u *)(v14 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
        }
        v15 = (uint32_t)v3 + 1;
        v16 = v15 % (v5 & 0xf) + v6;
        v17 = *(uint16_u *)(*(uint64_u *)(v7 + (v16 >> 13 << 4)) + ((uint64_t)(v16 & 0x1fff) << 1));
        if (v10) {
            v18 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v17 << 4));
        } else {
            v19 = (((uint32_t)v17 >> 1) * 0xc00d) >> 26;
            v20 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v19 << 4));
            if (v20 == NULL) {
                v18 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v17 << 4));
            } else {
                v21 = v20 + (uint64_t)(v17 + v19 * 0xfffff556) * 6;
                v18 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v21, *(uint16_u *)(v21 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
        }
        v22 = *(uint128_t *)a2;
        v23 = v_fsub32x4(v18, v11);
        local_c8 = v23;
        local_e8 = v22;
        local_d8 = v11;
        v24 = (uint32_t)sub_144e9cad0(&local_d8, &local_c8, &local_e8);
        v25 = v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v11);
        v26 = v_fsub32x4(v25, v22);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        if (v4 > v29) {
            *(uint128_t *)local_f0 = v25;
            v4 = v29;
        }
        v3 = v15;
    } while (v2 != v15);
    return;
}

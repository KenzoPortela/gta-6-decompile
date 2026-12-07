#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453f68b0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"

uint64_t sub_1453f68b0(void *a1, struct s_1453f68b0_1 *a2, uint32_t a3, struct s_1453f68b0_3 *a4)
{
    bool v1, v30;
    uint32_t v2, v4, v5, v9, v10, v11, v14, v17, v19, v20, v21, v24, v31, v32, v34, v36, v37;
    struct s_1453f68b0_32 *v3;
    void *v6, *v7, *v8, *v15, *v16, *v25, *v26;
    uint16_t v12, v22;
    uint128_t v13, v23, v27, v28;
    uint64_t v18, v33;
    float v29;
    struct s_1453f68b0_38 *v35;

    v1 = a4 == NULL;
    if (!v1) {
        a4->f0x0_64 = 0xffffffffffff;
        a4->f0x8_32 = 0;
    }
    v2 = a2->f0x0_32;
    if (v2 == -1) {
        return 0;
    }
    if (a2->f0x4_32 == 0xffff) {
        return 0;
    }
    v3 = (struct s_1453f68b0_32 *)sub_144f0eb80(v2, a3);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0 && v4 != *(uint32_u *)(v3->f0xe0_64 + 24)) {
        return 0;
    }
    v5 = a2->f0x4_32;
    if (v5 >= v3->f0xc4_32) {
        return 0;
    }
    v6 = *(ptr_u *)(*(uint64_u *)(v3->f0x98_64 + 16) + ((v5 / 372) << 4));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + (uint64_t)(v5 % 372) * 44;
    v8 = v7 + 4;
    v9 = *(uint32_u *)v8;
    v10 = v9 & 0xf;
    v11 = ((v9 >> 4) & 0xfffff) + (uint64_t)v10 - 1;
    v12 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x80_64 + 16) + (v11 >> 13 << 4)) + ((uint64_t)(v11 & 0x1fff) << 1));
    if ((v3->f0x10_8 & 1) == 0) {
        v13 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v12 << 4));
    } else {
        v14 = (((uint32_t)v12 >> 1) * 0xc00d) >> 26;
        v15 = *(ptr_u *)(*(uint64_u *)(v3->f0x70_64 + 16) + (v14 << 4));
        if (v15 == NULL) {
            v13 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v12 << 4));
        } else {
            v16 = v15 + (uint64_t)(v12 + v14 * 0xfffff556) * 6;
            v13 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v16, *(uint16_u *)(v16 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v3 + 96)), *(uint128_u *)v3->f0xe0_64);
        }
    }
    if (v10 == 0) {
        return (uint64_t)v7;
    }
    v17 = v9;
    v18 = 0;
    v19 = v10 - 1;
    for (;;) {
        v20 = (v17 >> 4) & 0xfffff;
        v21 = v18 + v20;
        v22 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x80_64 + 16) + (v21 >> 13 << 4)) + ((uint64_t)(v21 & 0x1fff) << 1));
        if ((v3->f0x10_8 & 1) == 0) {
            v23 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v22 << 4));
        } else {
            v24 = (((uint32_t)v22 >> 1) * 0xc00d) >> 26;
            v25 = *(ptr_u *)(*(uint64_u *)(v3->f0x70_64 + 16) + (v24 << 4));
            if (v25 == NULL) {
                v23 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v22 << 4));
            } else {
                v26 = v25 + (uint64_t)(v22 + v24 * 0xfffff556) * 6;
                v23 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v26, *(uint16_u *)(v26 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v3 + 96)), *(uint128_u *)v3->f0xe0_64);
            }
        }
        v27 = v_fsub32x4(v23, v13);
        v28 = v_fmul32x4(v_fsub32x4((uint128_t)*(uint64_u *)a1, v13), v_shuffle32x4(v27, v27, 1, 0, 6, 7));
        v29 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
        v30 = !(as_f32((uint32_t)v28) > v29);
        if (!v30) {
            v23 = v13;
        }
        v31 = v30 ? (uint32_t)v18 : v19;
        if (v1 || !(as_f32((uint32_t)v28) > v29)) {
            v13 = v23;
        } else {
            v32 = v20 + v19;
            v33 = *(uint64_u *)(*(uint64_u *)(v3->f0x88_64 + 16) + ((v32 / 1365) << 4)) + (uint64_t)(v32 % 1365) * 12;
            v34 = *(uint32_u *)v33;
            if (v34 != -1) {
                v35 = (struct s_1453f68b0_38 *)sub_144f0eb80(v34, a3);
                if (v35 != NULL) {
                    a4->f0x0_32 = *(uint32_u *)v33;
                    a4->f0x4_32 = *(uint16_u *)(v33 + 4);
                    a4->f0x8_32 = *(uint32_u *)(v35->f0xe0_64 + 24);
                }
            }
            v31 = v19;
        }
        if (as_f32((uint32_t)v28) > v29) break;
        v36 = *(uint32_u *)v8;
        v37 = (uint32_t)v18 + 1;
        if (v37 >= (v36 & 0xf)) {
            return (uint64_t)v7;
        }
        v17 = v36;
        v18 = v37;
        v19 = v31;
    }
    return 0;
}

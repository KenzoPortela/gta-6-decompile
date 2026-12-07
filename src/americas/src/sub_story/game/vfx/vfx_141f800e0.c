#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f800e0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

int32_t sub_141f800e0(struct s_141f800e0_0 *a1, struct s_141f800e0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v5, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35;
    uint64_t v2, v3, v4, v8, v9, v11;
    struct s_141f800e0_32 *v6;
    struct s_141f800e0_33 *v7;
    int16_t v10;
    void *v12, *v15;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;

    if (__builtin_expect(!!(a1->f0x9a_16 == 0), 0)) {
        v1 = 0;
        v2 = 0;
    } else {
        local_e0 = (uint64_t)a4;
        v3 = 0;
        v4 = 0;
        v2 = 0;
        v5 = 0;
        v1 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x70_64 + (v3 << 3));
            if (v6 == NULL) goto continue_b5;
            v7 = *(ptr_u *)a3;
            v8 = VCALL(v7, 130)(v7, (uint32_t)v3);
            v9 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 424) + 40) + ((uint32_t)((uint64_t)(uint16_t)v8 * 5) << 4);
            if ((*(uint8_t *)(v9 + 64) & 0x20) == 0) goto continue_b5;
            v10 = *(uint16_u *)(v9 + 72);
            if ((((uint32_t)1 << ((uint8_t)v10 & 0x1f)) & *(uint32_u *)(a3 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 8)) != 0) goto continue_b5;
            v11 = a1->f0x78_64 + v4;
            v12 = (void *)(v11 + 16);
            v13 = *(uint128_t *)v12;
            v14 = *(uint128_t *)v11;
            v15 = (void *)(v11 + 32);
            v16 = *(uint128_t *)v15;
            v17 = v_shuffle32x4(v14, v16, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
            v19 = a2->f0x0_32;
            v20 = a2->f0x4_32;
            v21 = a2->f0x8_32;
            v22 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v16, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
            v28 = v_select32x4(v_fcmp_olt32x4(0, v25), v_fmul32x4(v27, v22), u128(0x3f80000000000000, 0x3f800000));
            local_d8 = v28;
            VCALL(v6, 20)(v6, &local_d8, &local_c8, v27);
            v29 = v6->f0x2c_32;
            v30 = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), local_c8);
            v31 = (uint32_t)v30;
            v32 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)v15, v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)v12, v_fmuladd32x4(*(uint128_t *)v11, v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(v11 + 48))));
            v33 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)a2), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (((uint8_t)v2 & 1) != 0) {
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v5, v35)) != 0) goto continue_b5;
            }
            v2 = (v2 & 0xffffffffffffff00) | 1;
            v5 = v35;
            v1 = v32;
        continue_b5:
            v3 = v3 + 1;
            v4 = v4 + 64;
        } while (v3 < a1->f0x9a_16);
        a4 = (void *)local_e0;
    }
    *(uint128_t *)a4 = v1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

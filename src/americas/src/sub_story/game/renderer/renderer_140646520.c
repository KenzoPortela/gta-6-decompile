#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140646520.h"
#include "americas/src/sub_story/game/system/system_1438e2300.h"
#include "americas/src/sub_story/game/peds/peds_145031140.h"

int8_t sub_140646520(struct s_140646520_0 *a1, struct s_140646520_1 *a2)
{
    struct s_140646520_32 *v1;
    uint64_t v2, v33, v35, v38, v39, v40;
    void *v3, *v6, *v11, *v19, *v21, *v42;
    double v4, v5, v7, v8, v9, v10;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v20, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34,
        v41, v43, v44, v45, v46, v47, v48, v49;
    int16_t v22, v23;
    uint32_t v36;
    uint8_t v37;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = (struct s_140646520_32 *)a1->f0x0_64;
    v2 = v1->f0x88_64 + ((uint32_t)a1->f0x18_16 << 4);
    if ((*(uint8_t *)(v2 + 3) & 7) == 0) {
        v3 = (void *)v1->f0xb0_64;
        v4 = (double)v1->f0x90_f32;
        v5 = (double)v1->f0x94_f32;
        v6 = v3 + (uint64_t)*(uint16_u *)(v2 + 4) * 6;
        v7 = (double)v1->f0x98_f32;
        v8 = (double)v1->f0xa0_f32;
        v9 = (double)v1->f0xa4_f32;
        v10 = (double)v1->f0xa8_f32;
        v11 = (void *)a1->f0x8_64;
        v12 = *(uint128_t *)v11;
        v13 = *(uint128_t *)(v11 + 48);
        v14 = *(uint128_t *)(v11 + 16);
        v15 = *(uint128_t *)(v11 + 32);
        v16 = (uint128_t)as_u32((float)f64_fma(v4, (double)(int32_t)*(int16_u *)v6, v8));
        v17 = (uint128_t)as_u32((float)f64_fma(v5, (double)(int32_t)*(int16_u *)(v6 + 2), v9));
        v18 = (uint128_t)as_u32((float)f64_fma(v7, (double)(int32_t)*(int16_u *)(v6 + 4), v10));
        v19 = v3 + (uint64_t)*(uint16_u *)(v2 + 6) * 6;
        v20 = v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13)));
        v21 = v3 + (uint64_t)*(uint16_u *)(v2 + 8) * 6;
        v22 = *(uint16_u *)v21;
        v23 = *(uint16_u *)(v21 + 2);
        v24 = (uint128_t)as_u32((float)f64_fma(v4, (double)(int32_t)*(int16_u *)v19, v8));
        v25 = (uint128_t)as_u32((float)f64_fma(v5, (double)(int32_t)*(int16_u *)(v19 + 2), v9));
        v26 = (uint128_t)as_u32((float)f64_fma(v7, (double)(int32_t)*(int16_u *)(v19 + 4), v10));
        v27 = v_fmuladd32x4(v15, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v13)));
        v28 = (uint128_t)as_u32((float)f64_fma(v4, (double)(int32_t)v22, v8));
        v29 = (uint128_t)as_u32((float)f64_fma(v7, (double)(int32_t)*(int16_u *)(v21 + 4), v10));
        v30 = (uint128_t)as_u32((float)f64_fma(v5, (double)(int32_t)v23, v9));
        v31 = v_fmuladd32x4(v15, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13)));
        v32 = v_fmax_x86_32x4(v_fmax_x86_32x4(v20, v27), v31);
        v33 = ((void * (*)(FD_ANYARGS))sub_145031140)(0, (uint8_t)v22, (uint8_t)v23);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v20, v27), v31), *(uint128_u *)(v33 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v33, v32)) & 3) == 0) {
            v34 = v_eq32x4(v32, v32);
            local_d8 = v34;
            local_c8 = v20;
            sub_1438e2340(a2, &local_c8, &local_d8);
            local_f8 = v34;
            local_e8 = v27;
            sub_1438e2340(a2, &local_e8, &local_f8);
            local_118 = v34;
            local_108 = v31;
            sub_1438e2340(a2, &local_108, &local_118);
            *(uint32_u *)local_b8 = 0;
            *(uint32_u *)&local_b8[12] = 0xffffffff;
            *(uint64_u *)&local_b8[4] = 0xffff000200010000;
            ((__regs_t (*)(FD_ANYARGS))sub_1438e24f0)(a1, a2, local_b8,   &v35);
            if ((uint8_t)v35 == 0) {
                v36 = a2->f0x4_32;
                v37 = 1;
                if (v36 == 0) {
                    return v37;
                }
                v38 = (uint64_t)v36 << 4;
                v39 = 0;
                do {
                    v40 = (uint64_t)a2 + v39 + 16;
                    v41 = *(uint128_t *)v40;
                    v42 = (void *)a1->f0x8_64;
                    v43 = *(uint128_t *)(v42 + 16);
                    v44 = *(uint128_t *)(v42 + 32);
                    v45 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
                    v46 = v_fsub32x4(v_shuffle32x4(v41, v_fsub32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), 0, 1, 7, 3), *(uint128_u *)(v42 + 48));
                    v47 = *(uint128_t *)v42;
                    v48 = v_shuffle32x4(v47, v44, 0, 4, 1, 5);
                    v49 = (uint32_t)v46;
                    *(uint128_t *)v40 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v47, v44, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v48, v45, 2, 6, 3, 7), v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v45, 0, 4, 1, 5), v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
                    v39 = v39 + 16;
                } while (v38 != v39);
                return v37;
            }
        }
    }
    a2->f0x4_32 = 0;
    a2->f0x1914_32 = 0;
    return 0;
}

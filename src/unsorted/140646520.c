#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140646520.h"
#include "unsorted/1438e2300.h"
#include "unsorted/145031140.h"

int8_t sub_140646520(struct s_140646520_0 *a1, struct s_140646520_1 *a2)
{
    struct s_140646520_32 *v1;
    uint64_t v2, v31, v33, v36, v37;
    void *v3, *v6, *v11, *v19, *v21, *v39;
    double v4, v5, v7, v8, v9, v10;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32,
        v38, v40, v41, v42, v43, v44, v45, v46;
    uint32_t v34;
    uint8_t v35;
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
        v22 = (uint128_t)as_u32((float)f64_fma(v4, (double)(int32_t)*(int16_u *)v19, v8));
        v23 = (uint128_t)as_u32((float)f64_fma(v5, (double)(int32_t)*(int16_u *)(v19 + 2), v9));
        v24 = (uint128_t)as_u32((float)f64_fma(v7, (double)(int32_t)*(int16_u *)(v19 + 4), v10));
        v25 = v_fmuladd32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v13)));
        v26 = (uint128_t)as_u32((float)f64_fma(v4, (double)(int32_t)*(int16_u *)v21, v8));
        v27 = (uint128_t)as_u32((float)f64_fma(v7, (double)(int32_t)*(int16_u *)(v21 + 4), v10));
        v28 = (uint128_t)as_u32((float)f64_fma(v5, (double)(int32_t)*(int16_u *)(v21 + 2), v9));
        v29 = v_fmuladd32x4(v15, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v13)));
        v30 = v_fmax_x86_32x4(v_fmax_x86_32x4(v20, v25), v29);
        v31 = sub_145031140(0);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v20, v25), v29), *(uint128_u *)(v31 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v31, v30)) & 3) == 0) {
            v32 = v_eq32x4(v30, v30);
            local_d8 = v32;
            local_c8 = v20;
            sub_1438e2340(a2, &local_c8, &local_d8);
            local_f8 = v32;
            local_e8 = v25;
            sub_1438e2340(a2, &local_e8, &local_f8);
            local_118 = v32;
            local_108 = v29;
            sub_1438e2340(a2, &local_108, &local_118);
            *(uint32_u *)local_b8 = 0;
            *(uint32_u *)&local_b8[12] = 0xffffffff;
            *(uint64_u *)&local_b8[4] = 0xffff000200010000;
            ((__regs_t (*)(FD_ANYARGS))sub_1438e24f0)(a1, a2, local_b8,   &v33);
            if ((uint8_t)v33 == 0) {
                v34 = a2->f0x4_32;
                v35 = 1;
                if (v34 == 0) {
                    return v35;
                }
                v36 = 0;
                do {
                    v37 = (uint64_t)a2 + v36 + 16;
                    v38 = *(uint128_t *)v37;
                    v39 = (void *)a1->f0x8_64;
                    v40 = *(uint128_t *)(v39 + 16);
                    v41 = *(uint128_t *)(v39 + 32);
                    v42 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
                    v43 = v_fsub32x4(v_shuffle32x4(v38, v_fsub32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), 0, 1, 7, 3), *(uint128_u *)(v39 + 48));
                    v44 = *(uint128_t *)v39;
                    v45 = v_shuffle32x4(v44, v41, 0, 4, 1, 5);
                    v46 = (uint32_t)v43;
                    *(uint128_t *)v37 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v44, v41, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v45, v42, 2, 6, 3, 7), v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v42, 0, 4, 1, 5), v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                    v36 = v36 + 16;
                } while ((uint64_t)v34 << 4 != v36);
                return v35;
            }
        }
    }
    a2->f0x4_32 = 0;
    a2->f0x1914_32 = 0;
    return 0;
}

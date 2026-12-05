#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140db6c50.h"
#include "unsorted/140060340.h"
#include "unsorted/14014a630.h"
#include "unsorted/140178600.h"
#include "unsorted/140238170.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/14211a8b0.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/14500dbc0.h"

void sub_140db6c50(struct s_140db6c50_0 *a1, void *a2, int32_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v4, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v52,
        v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v70, v71, v72, v73;
    float v2, v3;
    uint64_t v5, v7, v8, v13, v49, v50, v51, v74;
    uint16_t v6;
    void *v9, *v39, *v53, *v56, *v67, *v69;
    struct s_140db7200_0 *v12;
    struct s_140db6c50_33 *v28;
    uint32_t v38;
    uint8_t local_120[24];
    uint8_t local_108[24];
    uint128_t local_d8;

    sub_144daa2b0(local_120);
    if (__builtin_expect(!!((int32_t)a1->f0x41c_32 <= a3), 1)) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    if (a4 == 0.0f) {
        if (v3 == 0.0f) {
            if (v2 == 0.0f) {
                v1 = 0;
                *(uint128_t *)a2 = v1;
                return;
            }
        }
    }
    v4 = (uint128_t)as_u32(a4);
    v5 = a1->f0x420_64 + (uint64_t)(uint32_t)a3 * 144;
    v6 = *(uint16_u *)(v5 + 14);
    v7 = a1->f0x38_64 + ((uint64_t)v6 << 2);
    v8 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v7 * 608;
    v9 = (void *)(v8 + 2);
    *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
    v10 = *(uint32_u *)(v5 + 44);
    v11 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)(v5 + 48), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), *(uint128_u *)(v5 + 32), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v5 + 16)))), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    if (__builtin_expect(!!((*(uint16_u *)(v5 + 12) & 0x15) == 5), 0)) {
        v12 = (struct s_140db7200_0 *)sub_140db71e0(a1, v6);
        v13 = *(uint64_u *)(v8 + 552);
        local_d8 = v11;
        sub_140db7200(v12, ((struct class_1465a1bc0 *)(local_108)), *(uint32_u *)(v8 + 12), ((struct s_140db7200_3 *)(v5 + 80)), ((uint64_t)(&local_d8)), v13);
        v14 = *(uint128_t *)local_108;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    } else {
        if (*(uint8_t *)(v7 + 2) != 0) {
            v1 = 0;
            *(uint128_t *)a2 = v1;
            return;
        }
        v17 = *(uint128_t *)(v5 + 64);
        v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
        if (__builtin_expect(!!((*(uint8_t *)(v7 + 1) & 3) != 1), 0)) {
            v19 = *(uint32_u *)(v8 + 380);
            v20 = *(uint128_t *)(v8 + 368);
            v21 = *(uint32_u *)(v8 + 388);
            v22 = *(uint32_u *)(v8 + 384);
            v23 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11);
            v24 = *(uint32_u *)(v8 + 392);
            v25 = *(uint32_u *)(v8 + 376);
            v26 = (uint32_t)v18;
            v27 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 0, 4, 2, 3), 4, 5, 2, 3), v21, 0, 1, 2, 4), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, (uint128_t)*(uint32_u *)(v8 + 372), 0, 4, 2, 3), v22, 0, 1, 4, 3), v24, 0, 1, 2, 4), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v20, v24, 0, 4, 2, 3), v21, 0, 1, 4, 3), v20, 0, 1, 2, 4), v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
            v28 = (struct s_140db6c50_33 *)sub_140db71e0(a1, v6);
            v29 = v28->f0xa0_32;
            v30 = *(uint128_t *)(((char *)((void *)v28)) + 112);
            v31 = *(uint128_t *)(((char *)((void *)v28)) + 128);
            v32 = *(uint128_t *)(((char *)((void *)v28)) + 144);
            v33 = v28->f0xa4_32;
            v34 = v28->f0xa8_32;
            v35 = *(uint32_u *)(v8 + 288);
            v36 = *(uint32_u *)(v8 + 292);
            v37 = *(uint32_u *)(v8 + 296);
            v38 = *(uint32_u *)(v8 + 12);
            *(uint128_t *)&local_120[8] = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_108))->ctor_8(((struct s_1400ebd90_0 *)(v28)), v38, 0x7fffffff);
            v39 = (void *)(v8 + 8);
            if (*(uint16_u *)v39 != 0) {
                v40 = v_shuffle32x4(v30, v32, 0, 4, 1, 5);
                v41 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
                v42 = (uint32_t)v27;
                v43 = v_shuffle32x4(v_shuffle32x4(v30, v32, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v44 = v_shuffle32x4(v40, v41, 0, 4, 1, 5);
                v45 = v_shuffle32x4(v40, v41, 2, 6, 3, 7);
                v46 = (uint32_t)v23;
                v47 = v_fmuladd32x4(v43, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v44)));
                v48 = v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v44, *(uint128_u *)&local_120[8])))))));
                v49 = 0;
                v50 = 0;
                do {
                    v49 = v49 + 1;
                    v51 = *(uint64_u *)(v8 + 552) + v50;
                    v52 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_108[16] + v50), v48);
                    *(uint128_t *)v51 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v46, v46, 0, 0, 0, 0)))), *(uint128_u *)v51), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_shuffle32x4(v47, v47, 1, 2, 4, 7))));
                    v50 = v50 + 16;
                } while (v49 < *(uint16_u *)v39);
            }
            v53 = (void *)(v8 + 512);
            v54 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            *(uint128_t *)v53 = v_fadd32x4(v23, *(uint128_u *)v53);
            v56 = (void *)(v8 + 528);
            *(uint128_t *)v56 = v_fadd32x4(v27, *(uint128_u *)v56);
            v57 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v1 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
        } else {
            v59 = *(uint128_t *)(v8 + 208);
            v60 = *(uint32_u *)(v8 + 232);
            v61 = *(uint32_u *)(v8 + 228);
            v62 = *(uint32_u *)(v8 + 220);
            v63 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v11);
            v64 = *(uint32_u *)(v8 + 224);
            v65 = *(uint32_u *)(v8 + 216);
            v66 = (uint32_t)v18;
            v67 = (void *)(v8 + 512);
            v68 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v61, v64, 0, 4, 2, 3), 4, 5, 2, 3), v61, 0, 1, 2, 4), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v60, (uint128_t)*(uint32_u *)(v8 + 212), 0, 4, 2, 3), v64, 0, 1, 4, 3), v60, 0, 1, 2, 4), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v59, v60, 0, 4, 2, 3), v61, 0, 1, 4, 3), v59, 0, 1, 2, 4), v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
            *(uint128_t *)v67 = v_fadd32x4(v63, *(uint128_u *)v67);
            v69 = (void *)(v8 + 528);
            *(uint128_t *)v69 = v_fadd32x4(v68, *(uint128_u *)v69);
            v70 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v1 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
        }
    }
    QueryPerformanceCounter(local_108);
    v74 = a1->f0x0_64 + 28;
    *(float_u *)v74 = f32_fma((float)(int64_t)(*(uint64_u *)local_108 - *(uint64_u *)local_120), *(float_u *)&g_149e4f5c4, *(float_u *)v74);
    *(uint128_t *)a2 = v1;
    return;
}

void *sub_140db71e0(struct s_140db71e0_0 *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)((void *)a1)) + ((uint32_t)(a1->f0x8_16 != a2) << 4) + 24);
}

void sub_140db7200(struct s_140db7200_0 *a1, struct class_1465a1bc0 *a2, uint32_t a3, struct s_140db7200_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v6, v9, v10, v15, v16, v17, v18, v19, v20, v21, v23, v24, v26, v44, v45, v46;
    void *v2, *v12, *v13, *v43, *v47;
    uint128_t v3, v4, v7, v8, v11, v22, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v48;
    struct s_140db7200_33 *v5;
    struct s_140db7200_34 *v14;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a1->f0x340_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (struct s_140db7200_33 *)sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a3);
    v6 = v1 != 0 ? v1 : ((uint64_t)v5->f0x38_32 << 4) + a1->f0x170_64;
    if (a4->f0x3_8 == 255) {
        v7 = a4->f0x1c_32;
        v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v2);
        *(uint128_t *)a2 = v8;
        if ((a4->f0x2_8 & 0xf) != 0) {
            v9 = 0;
            do {
                v10 = (uint64_t)a4 + (v9 << 1) + 4;
                v11 = *(uint32_u *)(((char *)((void *)a4)) + (v9 << 2) + 32);
                v12 = (void *)(v6 + ((uint32_t)*(uint16_u *)v10 << 4));
                *(uint128_t *)v12 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v12);
                v9 = v9 + 1;
                v13 = (void *)(v6 + ((uint32_t)*(uint16_u *)v10 << 4));
                *(uint128_t *)v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v13, v4 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
            } while (v9 < ((uint32_t)a4->f0x2_8 & 0xf));
        }
    } else {
        v14 = (struct s_140db7200_34 *)sub_14211a8b0(((struct s_140001550_33 *)(((char *)((void *)v5)) + 104)));
        v15 = (uint64_t)v14 + 16;
        v16 = (uint64_t)v5->f0x38_32 << 4;
        if (v14->f0x18_16 == 0) {
            v17 = v14->f0x8_64;
            v15 = v17 != 0 ? v17 : v15;
        }
        v18 = a4->f0x3_8;
        v19 = v16 + a1->f0x150_64;
        v20 = ((uint32_t)(v18 * 3) << 3) + *(uint64_u *)v15;
        v21 = v14->f0x30_64 + ((uint32_t)(v18 * 5) << 5);
        v22 = *(uint128_t *)v21;
        v23 = (uint64_t)a4->f0x2_8 & 0xf;
        v24 = 0;
        v25 = 0;
        while (v23 != v24) {
            v26 = v24 + 1;
            v27 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)((void *)a4)) + v24 + 20) * 0.003921569f);
            v25 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(v19 + ((uint32_t)*(uint16_u *)(((char *)((void *)a4)) + (v24 << 1) + 4) << 4)), v25);
            v24 = v26;
        }
        v28 = v_fsub32x4(v25, v22);
        v29 = *(uint32_u *)(v21 + 64);
        v30 = *(uint32_u *)(v21 + 88);
        v31 = *(uint32_u *)(v21 + 84);
        v32 = *(uint32_u *)(v21 + 80);
        v33 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v34 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v35 = *(uint128_t *)v2;
        v36 = *(uint32_u *)(v21 + 76);
        v37 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35);
        v38 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v33));
        v39 = (uint32_t)v38;
        v40 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, v32, 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v21 + 72), 0, 1, 4, 3), v31, 0, 1, 2, 4), v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v30, (uint128_t)*(uint32_u *)(v21 + 68), 0, 4, 2, 3), v32, 0, 1, 4, 3), v30, 0, 1, 2, 4), v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, v30, 0, 4, 2, 3), v31, 0, 1, 4, 3), v29, 0, 1, 2, 4))));
        v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
        v42 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
        *(uint128_t *)a2 = v_fadd32x4(v37, v_fmuladd32x4(v42, v33, v_fmul32x4(v34, v41)));
        v43 = (void *)(v20 + 2);
        if (*(uint16_u *)v43 != 0) {
            v44 = 0;
            do {
                v45 = v44 + 1;
                v46 = (int64_t)*(int32_u *)(v14->f0x40_64 + ((*(uint16_u *)v20 + v44) << 4) + 12) << 4;
                v47 = (void *)(v6 + v46);
                v48 = v_fsub32x4(*(uint128_t *)(v19 + v46), v22);
                *(uint128_t *)v47 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fadd32x4(v37, *(uint128_u *)v47), v_fmuladd32x4(v42, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v41))), v4 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
                v44 = v45;
            } while ((uint32_t)v44 < *(uint16_u *)v43);
        }
    }
    return;
}

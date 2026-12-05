#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f603f0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/1407cdd50.h"
#include "unsorted/140a811e0.h"
#include "unsorted/140c6c5a0.h"
#include "unsorted/140f609d0.h"

void sub_140f603f0(uint64_t a1, struct s_140f603f0_1 *a2)
{
    struct s_140f603f0_32 *r15;
    uint64_t v1, v6, v12;
    struct s_140f603f0_33 *v2;
    uint8_t v3, v4, v5, v9;
    struct s_140f603f0_34 *v7;
    void *v8, *v10;
    int32_t v11;
    uint16_t v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v79;
    uint32_t v21, v22;
    float v74, v75, v76, v77, v78;

    v1 = *(uint64_u *)&g_1499fece0;
    v2 = *(ptr_u *)&g_1498c1580;
    if (a1 == 0 || v2 == NULL) {
        if (v2 == NULL) {
            v3 = 0;
            v4 = 1;
            v5 = 0;
            goto L_b6;
        }
        r15 = (struct s_140f603f0_32 *)v2->f0x190_64;
        if ((uint8_t)sub_140f609d0(r15, 0) == 0) {
            v3 = 0;
            v4 = 1;
        } else {
            v6 = VCALL(r15, 4)(r15, 0);
            v2 = *(ptr_u *)&g_1498c1580;
            v4 = (uint8_t)v6 ^ 1;
            if (v2 == NULL) {
                v5 = 0;
                v3 = 0;
                goto L_b6;
            }
            r15 = NULL;
            v3 = 0;
        }
    } else {
        v3 = (uint8_t)sub_140f609d0(v2->f0x190_64, a1);
        v4 = 1;
    }
    if ((uint8_t)VCALL(v2, 1)(v2, 0x913fbc61)   != 0) {
        v7 = *(ptr_u *)&g_1498c1580;
        if (v7->f0x4a7_8 != 1) {
            v5 = 0;
        } else {
            v5 = v7->f0x18_32 < 2;
        }
    } else {
        v5 = 0;
    }
L_b6:
    v8 = *(ptr_u *)&g_1498c14e8;
    v9 = 1;
    if (v8 != NULL) {
        if ((uint8_t)VCALL(v8, 1)(v8, 0x3e9ed27f)   != 0) {
            v10 = *(ptr_u *)&g_1498c14e8;
            if ((*(uint8_t *)(v10 + 2953) | *(uint8_t *)(v10 + 2952)) != 0) {
                v9 = 0;
            } else {
                v9 = *(uint8_t *)(v10 + 2954) == 0;
            }
        }
    }
    if ((((v1 != 0) & (v1 == a1)) | v5) == 0 && (v4 & ~v3 & v9 & (*(uint64_u *)&g_1498c1580 != a1)) == 1) {
        v11 = *(uint32_u *)&g_1498c15b4;
        if (v11 < 1) {
            a2->f0xa4_8 = a2->f0xa4_8 | 0xc;
        } else {
            v12 = 0;
            while (*(uint64_u *)(g_1498c15b8 + v12) != a1) {
                v12 = v12 + 16;
                if ((uint64_t)((int64_t)v11 << 4) == v12) {
                    a2->f0xa4_8 = a2->f0xa4_8 | 0xc;
                    break;
                }
            }
        }
    }
    v13 = a2->f0xa4_16;
    if (((uint8_t)v13 & 4) != 0) {
        v14 = *(uint128_t *)&g_14a02cf70;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = *(uint128_t *)((void *)a2 + 48);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v17, v17, 1, 3), v_fneg32x4(v16)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= 0.0001f) {
            v21 = v13;
        } else {
            v22 = (uint32_t)v13 & 0xfffb;
            a2->f0xa4_16 = v22;
            v21 = v22;
        }
    } else {
        v21 = v13;
    }
    if (((uint8_t)v21 & 8) != 0) {
        v23 = *(uint128_t *)&g_14a02cf40;
        v24 = *(uint128_t *)&g_14a02cf50;
        v25 = *(uint128_t *)&g_14a02cf60;
        v26 = *(uint32_u *)&g_14a02cf68;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
        v30 = v_fadd32x4(v29, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
        v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v28, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = rsqrtps(v31);
        v33 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v23, 2, 0, 5, 4);
        v34 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v25, 0, 5, 2, 3);
        v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
        v36 = v_fadd32x4(v33, v35);
        v37 = v_fsub32x4(v33, v35);
        v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v39 = v_shuffle32x4(v36, v37, 4, 1, 2, 3);
        v40 = v_shuffle32x4(v36, v37, 0, 5, 2, 3);
        v41 = (uint32_t)v38;
        v42 = *(uint32_u *)&g_14a02cf40;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = *(uint32_u *)&g_14a02cf54;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = *(uint128_t *)((void *)a2 + 32);
        v47 = *(uint128_t *)((void *)a2 + 16);
        v48 = (uint32_t)v_fcmp_olt32x4(0, v30);
        v49 = *(uint128_t *)a2;
        v50 = v_shuffle32x4(v46, v_shuffle32x4(v49, v47, 0, 5, 2, 3), 4, 5, 2, 3);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 6), v_shuffle32x4(v50, v50, 1, 2, 4, 5));
        v52 = v_fadd32x4(v51, v_shuffle32x4(v50, v50, 0, 1, 6, 4));
        v53 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v50, v51), v52, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = (uint32_t)v_fcmp_olt32x4(0, v52);
        v55 = rsqrtps(v53);
        v56 = v_shuffle32x4(v_shuffle32x4(v47, v46, 4, 5, 2, 3), v49, 2, 0, 5, 4);
        v57 = v_shuffle32x4(v_shuffle32x4(v49, v47, 4, 5, 2, 3), v46, 0, 5, 2, 3);
        v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 4);
        v59 = v_fadd32x4(v56, v58);
        v60 = v_fsub32x4(v56, v58);
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v62 = a2->f0x28_32;
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = v_shuffle32x4(v59, v60, 4, 1, 2, 3);
        v65 = v_shuffle32x4(v59, v60, 0, 5, 2, 3);
        v66 = (uint32_t)v61;
        v67 = a2->f0x0_32;
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = a2->f0x14_32;
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = v_fmul32x4(v_select32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v_shuffle32x4(v60, v53, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v63) & v_fcmp_olt32x4(v68, v63), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v60, 1, 0, 6, 6), v53, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v68, v70), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v53, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 4), v53, 4, 1, 2, 3))))), v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_shuffle32x4(v37, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v27) & v_fcmp_olt32x4(v45, v27), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v36, v37, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v45), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v40, v40, 1, 2), v31, 0, 5, 2, 3), v_shuffle32x4(v38, v38, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 2, 5, 4), v31, 4, 1, 2, 3))))));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = as_f32((uint32_t)v73 & 0x7fffffff);
        v75 = as_f32((uint32_t)v73) * as_f32((uint32_t)v73);
        v76 = 1.0f - v74;
        v77 = as_f32(rsqrtss(as_u32(v76)));
        v78 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v76) & as_u32(f32_fma(f32_fma(v77 * v77 * v76, -0.5f, 0.5f), v77, v77) * v76));
        v79 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v74), 0, 32) & insert128(v73, as_u32(f32_fma(f32_fma(v74, f32_fma(v74, f32_fma(v74, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v75 * v75, f32_fma(v74, f32_fma(v74, f32_fma(v74, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v78 + v78)), 0, 32);
        if (!(f32_max_x86(as_f32((uint32_t)(v79 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v79)) >= 0.008726646f)) {
            a2->f0xa4_16 = v21 & 0xfff7;
        }
    }
    *(uint64_u *)&g_1499fece0 = 0;
    return;
}

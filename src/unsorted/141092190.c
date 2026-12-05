#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141092190.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/14006a390.h"
#include "unsorted/144ea2c20.h"
#include "unsorted/144eb14c0.h"

int32_t sub_141092190(uint32_t a1, uint32_t a2, struct s_141092340_2 *a3)
{
    uint128_t xmm3;
    uint128_t xmm1;
    void *v1, *v12;
    uint32_t v2, v6, v8, v11;
    struct s_144eb5520_1 *v3;
    struct s_141092190_32 *v4;
    uint16_t v5, v10;
    bool v7;
    struct s_141092190_33 *v9;
    struct s_141092190_34 *v13;
    uint128_t v14;
    float v15, v16, v20;
    uint8_t v17, v18;
    int32_t v19;
    uint64_t v21;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_144eb5520_1 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v8 = a2 & 0xffff;
    if (v8 == 0xffff || v8 > 4799) {
        return 0;
    }
    v9 = *(ptr_u *)(v1 + ((uint64_t)v8 << 3) + 3120);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x8_16;
    if (((v9->f0x48_16 != 0) | (v10 != 0)) != 1) {
        return 0;
    }
    v11 = a2 >> 16;
    if (v11 >= v10 || v3 == NULL) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_141092190_34 *)sub_144eb5520(v1, v3, v12 + (uint64_t)v11 * 52);
    if (v13 == NULL) {
        return 0;
    }
    if ((v13->f0x14_8 & 0x20) != 0) {
        v14 = (uint128_t)as_u32(v13->f0x8_f32 * 0.5f);
        v15 = as_f32((uint32_t)v14);
    } else {
        v16 = v13->f0x8_f32;
        v17 = v13->f0x1b_8;
        v18 = v13->f0x1a_8;
        if (v17 == 0) {
            v19 = v18;
        } else {
            if (v18 != 0) {
                v20 = v13->f0xc_f32 * 0.5f;
                v15 = f32_fma(v16, (float)(int32_t)(uint32_t)v17, v20);
                v14 = insert128(xmm3, as_u32(f32_fma(v16, (float)(int32_t)(uint32_t)v18, v20)), 0, 32);
                goto L_b21;
            }
            v19 = v17;
        }
        v14 = insert128(xmm1, as_u32((float)v19 * 0.5f * v16), 0, 32);
        v15 = as_f32((uint32_t)v14);
    }
L_b21:
    v21 = sub_141092340(a1, a2, a3, v14, v15, 0);
    return v21;
}

int32_t sub_141092340(uint32_t a1, uint32_t a2, struct s_141092340_2 *a3, float a4, uint32_t a5, uint8_t a6)
{
    void *v1, *v12, *v53;
    uint32_t v2, v6, v8, v11, v73, v74;
    uint64_t v3, v52, v54, v72, v75;
    struct s_141092340_32 *v4;
    uint16_t v5, v10;
    bool v7;
    struct s_141092340_33 *v9;
    uint128_t v13, v15, v17, v19, v20, v22, v23, v24, v25, v26, v28, v31, v32, v33, v34, v35, v36, v37,
        v38, v40, v41, v42, v45, v46, v48, v50, v51, v55, v57, v58, v59, v60, v61, v63, v64, v65, v68,
        v69;
    int32_t v14;
    float v16, v21, v27, v29, v30, v39, v43, v44, v47, v56, v62, v66, v67, v70;
    uint8_t v18, v49, v71;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_cc[20];

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if (v2 > 4799) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v8 = a2 & 0xffff;
    if (v8 == 0xffff || v8 > 4799) {
        return 0;
    }
    v9 = *(ptr_u *)(v1 + ((uint64_t)v8 << 3) + 3120);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x8_16;
    if (((v9->f0x48_16 != 0) | (v10 != 0)) != 1) {
        return 0;
    }
    v11 = a2 >> 16;
    if (v11 >= v10 || v3 == 0) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = *(uint128_u *)v3;
    v14 = a3->f0xa0_32;
    v15 = *(uint128_u *)(v12 + (uint64_t)v11 * 52);
    if (v14 >= 1) {
        v16 = as_f32(a5);
        v17 = v_fadd32x4(v15, v13);
        v18 = a3->f0x0_8;
        v19 = v_shuffle32x4(v13, 0, 0, 1, 6, 3);
        v20 = v_fsub32x4(v_shuffle32x4(v15, 0, 0, 1, 6, 3), v19);
        local_d4 = as_u32(a4 * a4);
        v21 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)) * 0.5f;
        local_d8 = as_u32(v16 * v16);
        v22 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v20, v20, 1, 2, 4, 7)));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = a3->f0xb0_f32;
        a3->f0xa4_8 = 0;
        *(uint128_t *)&local_cc[4] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 0x3f800000);
        v28 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v29 = v21 - a3->f0x18_f32;
        if (f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29) > 5.0f) {
            v30 = v27;
        } else {
            v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v32 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 16), 4, 5, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = v_fsub32x4(v32, v19);
            v35 = rcpps(v33);
            v36 = v_shuffle32x4(v_fmul32x4(v34, v20), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v33) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (((v_fcmp_uge32x4(0, v38) | v_fcmp_uge32x4(v38, u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v39 = as_f32(local_d4);
                v40 = v_fsub32x4(v_fmuladd32x4(v20, v38, v19), v32);
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                v44 = f32_min_x86(v27, f32_sqrt(v43));
                a3->f0xb0_f32 = v44;
                if (v39 > v43 || as_f32(local_d8) > v43) {
                    v45 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)&local_cc[4]), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v47 = as_f32(local_d8);
                    } else {
                        v47 = as_f32(local_d4);
                    }
                    if (!(v47 > v43)) {
                        v30 = v44;
                    } else {
                        a3->f0xa4_8 = 1;
                        a3->f0xb0_32 = 0;
                        a3->f0xaa_8 = 1;
                        if ((v18 & 1) == 0) goto L_b29;
                        v30 = 0.0f;
                    }
                } else {
                    v30 = v44;
                }
            } else {
                v30 = v27;
            }
        }
        if (v14 != 1) {
            v48 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v49 = a6;
            v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v51 = rcpps(v50);
            v52 = 0;
            v53 = (void *)a3 + 32;
            for (;;) {
                v54 = (uint64_t)a3 + v52 + 165;
                *(uint8_t *)v54 = 0;
                v55 = *(uint128_t *)v53;
                if (v49 == 0 && (v56 = v21 - as_f32((uint32_t)v_shuffle64x2(v55, v55, 1, 2)), f32_max_x86(as_f32(as_u32(v56) ^ 0x80000000), v56) > 5.0f)) goto continue_b21;
                v57 = v_shuffle32x4(v55, 0, 0, 1, 6, 3);
                v58 = v_fsub32x4(v57, v19);
                v59 = v_shuffle32x4(v_fmul32x4(v58, v20), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v50) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                if (((v_fcmp_uge32x4(v61, u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_uge32x4(0, v61)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b21;
                v62 = as_f32(local_d4);
                v63 = v_fsub32x4(v_fmuladd32x4(v20, v61, v19), v57);
                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
                v67 = f32_min_x86(v30, f32_sqrt(v66));
                v30 = v67;
                a3->f0xb0_f32 = v67;
                if (!(v62 > v66) && !(as_f32(local_d8) > v66)) goto continue_b21;
                v68 = v_shuffle32x4(v_fmul32x4(v58, *(uint128_u *)&local_cc[4]), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v70 = as_f32(local_d8);
                } else {
                    v70 = as_f32(local_d4);
                }
                if (!(v70 > v66)) goto continue_b21;
                *(uint8_t *)v54 = 1;
                a3->f0xb0_32 = 0;
                a3->f0xaa_8 = 1;
                if ((v18 & 1) == 0) break;
                v30 = 0.0f;
            continue_b21:
                v52 = v52 + 1;
                if ((uint64_t)((int64_t)v14 - 1) == v52) break;
                v53 = v53 + 16;
            }
        }
    }
L_b29:
    v71 = a3->f0xaa_8;
    if (v71 == 0 && a3->f0x1_8 == 1) {
        a3->f0xa9_8 = 0;
        v72 = *(uint128_t *)((void *)a3 + 112);
        v73 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v74 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        if ((uint8_t)sub_144ea2c20(local_cc, &local_d0, a3->f0x60_32, a3->f0x64_32, (uint32_t)v72, (uint32_t)(v72 >> 32), (uint32_t)v13, v74, (uint32_t)v15, v73) == 0) {
            v75 = *(uint128_t *)((void *)a3 + 144);
            if ((uint8_t)sub_144ea2c20(local_cc, &local_d0, a3->f0x80_32, a3->f0x84_32, (uint32_t)v75, (uint32_t)(v75 >> 32), (uint32_t)v13, v74, (uint32_t)v15, v73) == 0) {
                return (uint32_t)(v71 | a3->f0xa9_8);
            }
        }
        a3->f0xa9_8 = 1;
        a3->f0xac_32 = local_d0;
        a3->f0xb0_32 = 0;
    }
    return (uint32_t)(v71 | a3->f0xa9_8);
}

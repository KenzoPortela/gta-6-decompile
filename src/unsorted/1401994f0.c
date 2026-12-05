#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401994f0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006c10.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/144e9e800.h"
#include "unsorted/145052960.h"

void sub_1401994f0(void *a1, void *a2, struct s_1401994f0_2 *a3, void *a4)
{
    struct s_1401994f0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v11, v12, v13, v14, v18, v19, v20, v21, v22, v34, v35, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v53, v54, v55, v57, v58, v59, v60, v64;
    uint32_t v3, v65, v66, v68;
    float v9, v10, v15, v25, v36, v47, v56, v62;
    int32_t v16, v51, v69, v71, v72, v82, v83, v86;
    uint64_t v17, v27, v32, v52, v74;
    void *v23, *v26, *v30, *v70, *v73, *v75, *v78, *v79, *v81, *v84, *v85, *v87;
    uint16_t v24, v29, v31;
    struct s_1401994f0_35 *v28;
    struct s_1401994f0_36 *v33;
    struct s_1401994f0_37 *v48;
    struct s_1401994f0_38 *v49;
    struct s_1401994f0_39 *v50;
    struct s_1401994f0_40 *v61;
    struct s_1401994f0_42 *v63;
    uint8_t v67;
    int64_t v76, v77;
    v256_t v80;
    uint8_t local_e9[33];
    uint128_t local_c8;

    v1 = *(ptr_u *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v1->f0x1d4_32;
    v4 = v_fsub32x4(*(uint128_t *)((void *)v1 + 224), v2);
    v5 = v_fmul32x4(v4, v4);
    v6 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v3 >> 16) & 1) {
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    } else {
        v9 = as_f32((uint32_t)v8);
    }
    v10 = v1->f0xf0_f32;
    if (v9 > v10 * v10) {
        return;
    }
    v11 = a3->f0x0_32;
    v12 = a3->f0x4_32;
    v13 = a3->f0x8_32;
    v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 288), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 272), v_fmuladd32x4(*(uint128_t *)((void *)v1 + 256), v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 304))));
    v15 = v1->f0x1f0_f32;
    if (v15 > 0.0f && (v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v_shuffle32x4(v4, v4, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v16 = v1->f0x1d0_32;
    if (v16 >= 1) {
        v17 = 0;
        do {
            v18 = *(uint128_t *)((void *)v1 + v17 + 400);
            v19 = v_fsub32x4(v18, v14);
            v20 = v_fmul32x4(v18, v18);
            v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
            v17 = v17 + 16;
        } while ((uint64_t)((int64_t)v16 << 4) != v17);
    }
    *(ptr_u *)&local_e9[1] = a4;
    *(ptr_u *)&local_e9[9] = a1;
    *(ptr_u *)&local_e9[17] = a2;
    if (((uint8_t)v3 & 1) != 0) {
        v23 = *(ptr_u *)(*(uint64_u *)&local_e9[1] + 8);
        v24 = *(uint16_u *)((uint64_t)v23 + 0x1ca070);
        if (v24 != 0) {
            v25 = v1->f0x1e8_f32;
            v26 = *(ptr_u *)((uint64_t)v23 + 0x1ca068);
            *(uint64_u *)&local_e9[25] = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32);
            v27 = 0;
            do {
                v28 = *(ptr_u *)(v26 + (v27 << 3));
                if (((v3 >> 17) & 1 && (v28->f0x682_8 & 2) != 0) || ((v3 >> 18) & 1 && (v28->f0x683_8 & 0x40) == 0)) goto continue_140199885;
                if (v1->f0xf4_32 != -1) {
                    v29 = v1->f0x188_16;
                    if (v29 == 0) goto continue_140199885;
                    v30 = (void *)v1->f0x180_64;
                    v31 = (((uint32_t)(uint64_t)v28 - *(uint32_u *)&local_e9[25]) >> 5) * 0x521d;
                    v32 = 0;
                    while (*(uint16_u *)(v30 + v32) != v31) {
                        v32 = v32 + 2;
                        if ((uint32_t)v29 << 1 == v32) goto continue_140199885;
                    }
                }
                v33 = (struct s_1401994f0_36 *)sub_1450539b0(v23, v28);
                v34 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v28 + 352)), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v25), (uint128_t)as_u32(v25), u128(0x3e8000003e800000, 0x3e8000003e800000)));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) + v28->f0x16c_f32 + v33->f0x0_f32 > v36) && (v37 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v28 + 368)), 0, 0, 1, 2, 7), v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) + v28->f0x17c_f32 + v33->f0x4_f32 > v36)) && (v39 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v28 + 384)), 0, 0, 1, 2, 7), v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) + v28->f0x18c_f32 + v33->f0x8_f32 > v36)) && (v41 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v28 + 400)), 0, 0, 1, 2, 7), v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) + v28->f0x19c_f32 + v33->f0xc_f32 > v36)) && (v43 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v28 + 416)), 0, 0, 1, 2, 7), v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) + v28->f0x1ac_f32 + v33->f0x10_f32 > v36)) && (v45 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v28 + 432)), 0, 0, 1, 2, 7), v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) + v28->f0x1bc_f32 + v33->f0x14_f32 > v36))) {
                    return;
                }
            continue_140199885:
                v27 = v27 + 1;
            } while (v27 != v24);
        }
    }
    v47 = v1->f0x1e0_f32;
    v48 = *(ptr_u *)&local_e9[17];
    v49 = *(ptr_u *)&local_e9[9];
    v50 = *(ptr_u *)&local_e9[1];
    if (v47 > 0.0f) {
        v51 = v1->f0x204_32;
        if (v51 >= 1) {
            v52 = 0;
            do {
                v53 = v_fsub32x4(*(uint128_t *)((void *)v1 + v52 + 544), v2);
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                if (v47 * v47 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) {
                    return;
                }
                v52 = v52 + 64;
            } while ((uint64_t)((int64_t)v51 << 6) != v52);
        }
    }
    v56 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    if (!(0.0f > v56)) {
        v57 = v1->f0x1dc_32;
    } else {
        v57 = v1->f0x1d8_32;
    }
    if (f32_lessgreater(as_f32((uint32_t)v57), 1.0f) || f32_unordered(as_f32((uint32_t)v57), 1.0f)) {
        v58 = v_shuffle32x4(v4, insert128(v57, as_u32(as_f32((uint32_t)v57) * v56), 0, 32), 0, 1, 4, 3);
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    }
    v61 = (struct s_1401994f0_40 *)sub_144e9fbf0(v50->f0x8_64, v48, 0);
    if (v61 != NULL) {
        v62 = v1->f0x1ec_f32;
        if (v62 > 0.0f && v61->f0xc_32 == *(uint32_u *)(v50->f0x8_64 + 0x1ca060)) {
            *(uint8_t *)local_e9 = 0;
            local_c8 = *(uint128_t *)a3;
            if ((uint32_t)sub_1450542b0(v49, v48, &local_c8, v62, local_e9) != -1 || ((v1->f0x1d6_8 & 0x40) != 0 && *(uint8_t *)local_e9 != 1)) {
                return;
            }
        }
    }
    v63 = (struct s_1401994f0_42 *)v49->f0x98_64;
    v64 = *(uint128_t *)a3;
    v65 = v48->f0x0_32;
    v66 = *(uint32_u *)(v49->f0xe0_64 + 24);
    v67 = v48->f0x24_8;
    v68 = (uint32_t)(((uint64_t)v48 - *(uint64_u *)(v63->f0x10_64 + ((uint32_t)v67 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v63->f0x18_64 + ((uint64_t)v67 << 2));
    v69 = v1->f0x204_32;
    if (v69 == 0) {
        v1->f0x200_32 = v1->f0xd0_32;
        v70 = (void *)v1 + 544;
        *(uint128_t *)v70 = v_shuffle32x4(v64, *(uint128_u *)v70, 0, 1, 2, 7);
        v1->f0x22c_32 = v8;
        sub_145053a00((void *)v1 + 576, v48);
        v1->f0x210_32 = v65;
        v1->f0x214_32 = v68;
        v1->f0x218_32 = v66;
        *(uint128_t *)((void *)v1 + 560) = *(uint128_t *)sub_144ea0c70(v48->f0x24_32);
        v1->f0x204_32 = v1->f0x204_32 + 1;
    } else {
        v71 = v1->f0x1f8_32;
        if (v69 == v71 && as_f32((uint32_t)v8) >= *(float_u *)((void *)v1 + ((int64_t)v69 << 6) + 492)) {
            return;
        }
        if (v69 < 1) {
            v72 = 0;
        } else {
            v73 = (void *)v1 + 528;
            v74 = 0;
            do {
                v75 = v73 + 28;
                if (!(*(float_u *)v75 > as_f32((uint32_t)v8))) goto continue_140199a58;
                v76 = (int64_t)v71 - 1;
                if ((int32_t)(v69 < (int32_t)v76 ? (uint32_t)v69 : (uint32_t)v76) > (int32_t)v74) {
                    v77 = (int64_t)(uint64_t)(uint32_t)v69 < v76 ? (uint64_t)(uint32_t)v69 : (uint64_t)v76;
                    v78 = (void *)v1 + (v77 << 6) + 528;
                    do {
                        v79 = v78 - 64;
                        v80 = *(v256_u *)v79;
                        v77 = v77 - 1;
                        *(v256_u *)(v78 + 32) = *(v256_u *)(v78 - 32);
                        *(v256_u *)v78 = v80;
                        v78 = v79;
                    } while (v77 > (int32_t)v74);
                }
                v81 = v73 + 16;
                *(uint128_t *)v81 = v_shuffle32x4(v64, *(uint128_u *)v81, 0, 1, 2, 7);
                *(uint32_u *)v75 = v8;
                sub_145053a00(v73 + 48, v48);
                *(uint32_u *)v73 = v65;
                *(uint32_u *)(v73 + 4) = v68;
                *(uint32_u *)(v73 + 8) = v66;
                *(uint128_t *)(v73 + 32) = *(uint128_t *)sub_144ea0c70(v48->f0x24_32);
                v82 = v1->f0x1f8_32;
                v83 = v1->f0x204_32 + 1;
                v1->f0x204_32 = v83 >= v82 ? v82 : v83;
                return;
            continue_140199a58:
                v74 = v74 + 1;
                v73 = v73 + 64;
            } while ((uint32_t)v69 != v74);
            v72 = v69;
        }
        if (v72 < v71) {
            v84 = (void *)v1 + ((int64_t)v69 << 6);
            v85 = v84 + 544;
            *(uint128_t *)v85 = v_shuffle32x4(v64, *(uint128_u *)v85, 0, 1, 2, 7);
            *(uint32_u *)(v84 + 556) = v8;
            sub_145053a00(v84 + 576, v48);
            v86 = v1->f0x204_32;
            v87 = (void *)v1 + ((int64_t)v86 << 6);
            *(uint32_u *)(v87 + 528) = v65;
            *(uint32_u *)(v87 + 532) = v68;
            *(uint32_u *)(v87 + 536) = v66;
            *(uint128_t *)(v87 + 560) = *(uint128_t *)sub_144ea0c70(v48->f0x24_32);
            v1->f0x204_32 = v86 + 1;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140104a00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066ad0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140193d70.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14051ab40.h"
#include "unsorted/140554af0.h"
#include "unsorted/14069a000.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/14101e730.h"
#include "unsorted/142117140.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/1438e1f40.h"
#include "unsorted/1447c2a60.h"
#include "unsorted/144da6330.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f856c0.h"
#include "unsorted/144f856e0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fad540.h"
#include "unsorted/144fad5f0.h"
#include "unsorted/145031140.h"
#include "unsorted/145031160.h"
#include "unsorted/145083020.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451ea930.h"
#include "unsorted/14526c340.h"
#include "unsorted/145274e70.h"
#include "unsorted/1452eb880.h"
#include "unsorted/1453d8250.h"
#include "unsorted/145490140.h"
#include "unsorted/14553f3b0.h"
#include "unsorted/14555faa0.h"
#include "unsorted/1455841e0.h"
#include "unsorted/1455ad5e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145723b00.h"

int8_t sub_140104a00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144dc3fc0(a1);
    if (((uint8_t)((a2 >> 17) & 1) | (uint8_t)v1) == 0) {
        v2 = !((a2 >> 18) & 1);
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140104a30(struct s_140104a30_0 *a1)
{
    struct s_140104a30_33 *v1;

    if ((uint8_t)sub_144dc3fc0(*(uint32_u *)(a1->f0x1160_64 + 156)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1409d3e70(0x7d371dcc, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
        if ((uint8_t)sub_14526c780(*(uint32_u *)(a1->f0x1160_64 + 156)) != 0) {
            return 0;
        }
    }
    if ((a1->f0x1192_8 & 6) == 0) {
        v1 = (struct s_140104a30_33 *)a1->f0x1170_64;
        return v1->f0x168_f32 > 0.0f;
    }
    return 0;
}

int8_t class_1465431d0::vf60()
{
    uint128_t v1, v2, v3;
    uint128_t local_38;

    if ((uint8_t)sub_144facb70(((struct class_14653e240 *)(this))) != 0) {
        if (this->f0x55c_f32 > this->f0x588_f32 + 0.05f) {
            v1 = *(uint128_t *)((this->f0x8_64 & 0xfffffffffffffff0) + 80);
            sub_144e409c0(((struct class_14653e240 *)(this)), &local_38);
            v2 = v_shuffle32x4(v_fmul32x4(v1, local_38), 0, 0, 1, 2, 7);
            v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

void class_146535930__vf78(struct class_146535930 *self, uint64_t a2)
{
    struct s_140104b60_32 *v1;
    void *v2;

    if ((uint32_t)self->f0x155_8 - 3 >= 2 && (self->f0x154_8 & 1) != 0) {
        v1 = (struct s_140104b60_32 *)self->f0x48_64;
        if (v1 != NULL) {
            v2 = (void *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                VCALL(v2, 13)(v2, self, a2); return;
            }
        }
    }
    return;
}

float sub_140104bc0(struct s_140104bc0_0 *a1, struct s_140104bc0_1 *a2, void *a3, uint16_t a4)
{
    uint128_t v1, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v36, v38, v39, v40, v41, v42, v47, v49, v51, v55, v57, v59,
        v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v80, v81, v87,
        v88, v89, v93, v94, v95, v96, v97, v98;
    float v2;
    uint8_t v3;
    struct s_140104bc0_38 *v4;
    struct s_140104bc0_37 *v5, *v22, *v56, *v85;
    struct s_140104bc0_39 *v9;
    uint64_t v18, v35, v54, v66, v76, v84, v86;
    void *v23, *v46, *v48, *v50, *v92;
    uint32_t v37, v43, v78;
    struct s_140104bc0_33 *v44;
    struct s_140104bc0_34 *v45;
    uint16_t v52, v53, v58, v83;
    struct s_140104bc0_40 *v79;
    struct s_140104bc0_43 *v82;
    struct s_1453d8250_0 *v90;
    bool v91;
    uint8_t local_148[24];
    uint8_t local_12c[4];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (a1 == NULL) {
        v1 = 0;
        v2 = 0.0f;
    } else {
        v3 = a1->f0x30_8;
        if (v3 == 2) {
            v4 = (struct s_140104bc0_38 *)sub_14515d910(a1->f0x9c_32);
            if (v4 == NULL || (int32_t)v4->f0x94_32 < 1) {
                v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
                v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 32), *(uint128_u *)(((char *)((void *)v5)) + 48));
                v7 = (uint32_t)v6;
                v8 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 1, 1, 5, 5)), v_shuffle32x4(v6, v6, 2, 2, 6, 6));
                v1 = 0;
                v2 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmul32x4(v8, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), v_fmax_x86_32x4(v_fadd32x4(v8, u128(0xbda3d70abda3d70a, 0xbda3d70abda3d70a)), 0)));
            } else {
                if (a4 == 0xffff) {
                    if (a3 == NULL) {
                        v9 = NULL;
                    } else {
                        v9 = (struct s_140104bc0_39 *)sub_14069ac90(v4, ((void *)(*(uint64_u *)a3)));
                    }
                } else if ((uint8_t)sub_1452756b0(a4, local_148, local_12c) == 0) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_140104bc0_39 *)sub_1452eb880(v4, *(uint32_u *)local_148);
                    if (v9 == NULL) {
                        v9 = ((struct s_140104bc0_39 *)(*(ptr_u *)v4->f0x98_64));
                    }
                }
                if (v9 == NULL) {
                    v10 = sub_144f856e0(v4);
                    v11 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    v12 = (uint32_t)v10;
                    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
                    v15 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                } else {
                    v16 = sub_144f856c0(v4);
                    v17 = (uint128_t)as_u32(as_f32((uint32_t)v16) + v9->f0x90c_f32);
                    sub_14051b850(((struct s_14002cd70_0 *)(v9)), local_148);
                    v14 = *(uint128_t *)local_148;
                    v15 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                }
                v18 = ((uint64_t)(sub_145031140(0)));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, *(uint128_u *)(v18 + 16))) & 3) != 0) {
                    v1 = 0;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v18, v14)) & 3) != 0) {
                    v1 = 0;
                } else {
                    local_f8 = v14;
                    v19 = (uint32_t)sub_145031160(&local_f8);
                    v1 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                }
                v20 = v4->f0x110_32;
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                if (as_f32((uint32_t)v21) >= 0.0f) {
                    v1 = v_fmul32x4(v21, v1);
                }
                v2 = as_f32((uint32_t)v_fmax_x86_32x4(v1, v15));
            }
        } else if (v3 == 4) {
            v22 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
            if ((uint8_t)sub_144f40600(a1->f0x9c_32) == 0) {
                v23 = ((char *)((void *)v22)) + 32;
            } else {
                v22 = (struct s_140104bc0_37 *)a1->f0x20_64;
                v23 = ((char *)((void *)v22)) + 64;
            }
            v24 = *(uint128_t *)(((char *)((void *)v22)) + 48);
            v25 = *(uint128_t *)v23;
            if ((a1->f0x100_8 & 0x20) != 0) {
                v2 = 0.0f;
            } else {
                v26 = v_fsub32x4(v25, v24);
                v27 = (uint32_t)v26;
                v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 1, 1, 5, 5)), v_shuffle32x4(v26, v26, 2, 2, 6, 6));
                v2 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmul32x4(v28, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), v_fmax_x86_32x4(v_fadd32x4(v28, u128(0xbda3d70abda3d70a, 0xbda3d70abda3d70a)), 0)));
            }
            v29 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v30 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v31 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v32 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v29);
            v35 = ((uint64_t)(sub_145031140(0)));
            v36 = *(uint128_t *)v35;
            if (!(as_f32((uint32_t)v34) >= as_f32((uint32_t)v36))) {
                v1 = 0;
            } else {
                v37 = movemask32x4(v_fcmp_ugt32x4(v34, *(uint128_u *)(v35 + 16)));
                if ((((uint8_t)((uint32_t)(v_fcmp_ugt32x4(v36, v34) >> 32) | v37) | ((uint8_t)v37 >> 1)) & 1) != 0) {
                    v1 = 0;
                } else {
                    local_108 = v34;
                    v38 = sub_145031160(&local_108);
                    v39 = (uint32_t)v25;
                    local_118 = v_fmuladd32x4(v32, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v34)));
                    v40 = sub_145031160(&local_118);
                    v41 = (uint32_t)v24;
                    local_128 = v_fmuladd32x4(v32, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v34)));
                    v42 = (uint128_t)as_u32((as_f32((uint32_t)v40) + as_f32((uint32_t)v38) + as_f32((uint32_t)sub_145031160(&local_128))) * 0.33333334f);
                    v1 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                }
            }
        } else {
            if (v3 != 3) {
                v1 = 0;
                v2 = 0.0f;
                return f32_max_x86(as_f32((uint32_t)v1), v2);
            }
            v43 = a1->f0x9c_32;
            if ((uint8_t)sub_1455841e0(v43) != 0) {
                return 0.0f;
            }
            v44 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v43))) + 24)));
            v45 = (struct s_140104bc0_34 *)v44->f0x1a8_64;
            v46 = ((char *)((void *)v44)) + 96;
            v47 = *(uint128_t *)v46;
            v48 = ((char *)((void *)v44)) + 112;
            v49 = v_shuffle32x4(v47, *(uint128_u *)v48, 3, 0, 7, 4);
            *(ptr_u *)&local_148[16] = v45;
            v50 = *(ptr_u *)(v45->f0x10_64 + 32);
            v51 = v_fsub32x4(*(uint128_t *)(((char *)(v50)) + 32), *(uint128_u *)(((char *)(v50)) + 48));
            if (a3 == NULL || *(uint32_u *)a3 == 0) {
                if (a2 == NULL) {
                    v52 = 0xffff;
                    v53 = 0xffff;
                    v54 = 0;
                    v55 = *(uint128_t *)(((char *)((void *)v44)) + 128);
                    goto L_b50;
                }
                sub_1451986d0(a2, ((struct s_1402c5990_0 *)(local_148)));
                v54 = *(uint64_u *)local_148;
                v52 = v54 >> 32;
                v53 = v54 >> 48;
            } else {
                v54 = *(uint64_u *)a3;
                v52 = v54 >> 32;
                v53 = v54 >> 48;
                if (a2 == NULL) {
                    v55 = *(uint128_t *)(((char *)((void *)v44)) + 128);
                    goto L_b50;
                }
            }
            if ((void *)v44 == a2) {
                v56 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
                if (v56 == NULL) {
                    v57 = 0;
                } else if (v56->f0x10_8 != 6 || v52 == 0xfffe) {
                    v57 = 0;
                } else {
                    v58 = (uint16_t)sub_1403dc2f0(a2, v52);
                    if (v58 == 0xffff || v58 >= v56->f0x9a_16) {
                        v57 = 0;
                    } else {
                        v57 = *(uint128_t *)(v56->f0x78_64 + ((uint32_t)v58 << 6) + 48);
                    }
                }
                v59 = *(uint128_t *)(((char *)((void *)a2)) + 128);
                v60 = (uint32_t)v57;
                v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v62 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v59);
                v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v64 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63);
                v65 = v_fround_rtz32x4(v_fmul32x4(v62, v64));
                v66 = v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                v67 = ((uint128_t)v66 << 64) | v66;
                v68 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v67, 0, 1, 2, 4);
                v69 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 112), 4, 5, 6, 3), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 96), 4, 5, 6, 3), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v68)));
                v70 = v_shuffle32x4(v69, v67, 0, 1, 2, 4);
                v71 = v_fround_rtz32x4(v_fmul32x4(v70, v64));
                v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
                v55 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v68), 0, 1, 2, 7);
            } else {
                v55 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            }
        L_b50:
            v73 = v_fmul32x4(v51, v_fadd32x4(v_shuffle32x4(v47, v49, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v55);
            v76 = ((uint64_t)(sub_145031140(0)));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v75, *(uint128_u *)(v76 + 16))) & 3) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v76, v75)) & 3) != 0) {
                v1 = 0;
            } else {
                local_d8 = v75;
                v77 = (uint32_t)sub_145031160(&local_d8);
                v1 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            }
            v78 = a1->f0x9c_32;
            v79 = (struct s_140104bc0_40 *)sub_144e63d10(v78);
            v80 = *(uint32_u *)(g_146174728 + ((uint64_t)(*(uint8_t *)(((char *)(sub_144e63d60(((struct class_1463e5de0 *)(a1->f0x20_64)), ((struct class_14653e240 *)(v79))))) + 12) == 4) << 2));
            v81 = v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 2, 2, 6, 6));
            if ((void *)v44 == a2) {
                v82 = (struct s_140104bc0_43 *)sub_1450f21c0(v78);
                v83 = (uint16_t)sub_140193d70(v44, (uint32_t)v54 | (((uint64_t)v52 << 32) | ((uint64_t)v53 << 48)), 1);
                if (v83 == 0xffff) {
                    v84 = 0xffffffffffffffff;
                } else {
                    v84 = *(int16_u *)(*(uint64_u *)(v44->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v83 * 5) << 4) + 72);
                }
                if ((v82->f0x56e_8 & 4) != 0) {
                    v2 = as_f32((uint32_t)v81);
                    return f32_max_x86(as_f32((uint32_t)v1), v2);
                }
                if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_148[16] + 32) + v84 * 112 + 24) == 0) {
                    v85 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
                    if (v85->f0x10_8 == 6 && v52 != 0xfffe) {
                        v86 = ((uint64_t)(sub_1403dc2f0(a2, v52)));
                        v85 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v85->f0x70_64 + ((uint64_t)(uint16_t)v86 << 3))));
                    }
                    v87 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v85)) + 32), *(uint128_u *)(((char *)((void *)v85)) + 48));
                    v88 = (uint32_t)v87;
                    v89 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 1, 1, 5, 5)), v_shuffle32x4(v87, v87, 2, 2, 6, 6)), u128(0x3f4000003f400000, 0x3f4000003f400000));
                } else {
                    sub_1438e1f40(local_148, v44);
                    v89 = *(uint128_t *)local_148;
                }
                v2 = as_f32((uint32_t)v_fadd32x4(v89, v1));
            } else {
                v90 = (struct s_1453d8250_0 *)sub_144eda820(v78);
                if (v44->f0x10_32 == 0) {
                    v2 = as_f32((uint32_t)v81);
                    return f32_max_x86(as_f32((uint32_t)v1), v2);
                }
                if ((uint8_t)sub_144db7b20(v78) == 0) {
                    v91 = v79 == NULL;
                    if (v91 || (v79->f0x238_8 & 4) == 0) {
                        if (v90 != NULL) {
                            if ((uint8_t)sub_1453d8250(v90, 0, 0, 1) != 0) goto L_b63;
                        }
                        if ((a1->f0xed_8 & 1) == 0 && (v91 || (v79->f0x238_8 & 8) == 0)) {
                            v2 = as_f32((uint32_t)v81);
                            return f32_max_x86(as_f32((uint32_t)v1), v2);
                        }
                    }
                }
            L_b63:
                v92 = *(ptr_u *)(v44->f0x8_64 + 32);
                v93 = v_fsub32x4(*(uint128_t *)(((char *)(v92)) + 32), *(uint128_u *)(((char *)(v92)) + 48));
                v94 = (uint32_t)v93;
                v95 = rcpps(v73);
                v96 = v_select32x4(v_fcmp_oeq32x4(v73, 0), u128(0xbeb33333beb33333, 0xbeb33333beb33333), v_fmuladd32x4(v_fmuladd32x4(v93, *(uint128_u *)v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(*(uint128_u *)v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(*(uint128_u *)(((char *)((void *)v44)) + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v94, v94, 0, 0, 0, 0)))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95), u128(0xbeb33333beb33333, 0xbeb33333beb33333)));
                v97 = rcpps(u128(0x3ee666673ee66667, 0x3ee666673ee66667));
                sub_1438e1f40(&local_e8, v44);
                v98 = local_e8;
                v2 = as_f32((uint32_t)v_fadd32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x3ee666673ee66667, 0x3ee666673ee66667), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v81, v98), v98), v1));
            }
        }
    }
    return f32_max_x86(as_f32((uint32_t)v1), v2);
}

void class_146530210__vf9(uint64_t a1, uint64_t a2, struct s_1401054a0_2 *a3)
{
    a3->f0x0_64 = a3->f0x0_64 + 112;
    a3->f0x8_32 = a3->f0x8_32 + 4;
    return;
}

struct class_14667b950 *class_14667b950::ctor(uint128_t a2)
{
    void *v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667b950_vtbl *)((void *)&g_14667af70));
    this->f0x10_32 = 511;
    this->f0x14_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3d23d70a00000000;
    this->f0x3c_32 = 1;
    this->vt = ((struct class_14667b950_vtbl *)((void *)&g_14667b950));
    this->f0x10_8 = 0;
    this->f0x5c_32 = 0;
    this->f0x4c_32 = 0;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    sub_144fad540(this, a2);
    return this;
}

uint64_t sub_140105560(struct s_140105560_0 *a1, struct s_140105560_1 *a2, void *a3)
{
    uint64_t v1, v10, v16, v17, v18, v20, v21, v22, v28, v31, v32, v37, v50, v56, v89, v90, v133, v225,
        v226, v231, v232, v236, v237, v269, v270, v271, v278, v279, v280, v281, v293, v310, v313, v314,
        v315, v316;
    struct s_140105560_33 *v2;
    struct s_140105560_34 *v3;
    uint32_t v4, v11, v24, v25, v34, v35, v38, v40, v42, v51, v55, v135, v282, v283, v284, v286, v287,
        v294, v302, v303;
    struct s_140105560_36 *v5, *v7;
    uint8_t v6, v14, v272, v276, v277, v300, v301, v306, v307;
    uint16_t v8, v9, v12, v15, v26, v29, v54, v59, v60, v65, v66, v304, v308, v311, v312;
    bool v13, v19, v23, v27, v30, v36, v39, v44, v48, v285, v291, v295, v296, v299, v305, v309, v317;
    void *v33, *v61, *v72, *v74, *v108, *v143, *v148, *v172, *v238, *v264, *v288, *v292;
    int64_t v41, v43, v45, v46, v47, v289, v290, v297, v298;
    struct s_140105560_35 *v49;
    struct s_140105560_38 *v52;
    struct s_140105560_39 *v53;
    struct s_140105560_43 *v57;
    float v58, v78, v79, v80, v81, v83, v84, v85, v207, v208, v215, v216, v218, v273;
    uint128_t v62, v68, v70, v71, v73, v75, v76, v77, v82, v86, v87, v88, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v137, v138, v139, v140, v141, v142, v144, v145, v146, v147, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v166, v167, v168, v169,
        v170, v171, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v209, v210, v211, v212, v213, v214, v217, v219, v220, v221, v222, v223,
        v224, v227, v228, v229, v230, v233, v234, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v265, v266, v267, v268, v275;
    int16_t v63;
    struct s_140105560_45 *v64;
    struct s_140105560_48 *v67, *v136;
    struct s_140105560_49 *v69;
    struct s_145083e10_2 *v134;
    struct s_140105560_50 *v165;
    struct s_140105560_52 *v235;
    struct s_140105560_51 *v274;
    uint32_t local_2b8;
    uint8_t local_2b4[16];
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint8_t local_298[16];
    uint8_t local_288[112];
    uint8_t local_218[64];
    uint8_t local_1d8[80];
    uint32_t local_184;
    uint8_t local_180[4];
    uint32_t local_17c;
    uint8_t local_178[80];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_144faca00(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_140105560_33 *)a1->f0x1160_64;
    v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v3->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v3);
    }
    *(ptr_u *)&local_2b4[4] = a2;
    if (v2 == NULL) {
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        v5 = NULL;
        local_2b8 = v4;
    } else {
        v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v5 = (struct s_140105560_36 *)sub_144e25990(v2->f0x9c_32);
        if (v5 == NULL || v6 == 0) {
            v7 = v5;
        } else {
            v8 = v5->f0x14_16;
            v7 = (struct s_140105560_36 *)((uint64_t)v8 & 0xff);
            if ((uint64_t)v7 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint64_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v8 & 0x3f)) & 1)) {
                v9 = ((uint32_t)v8 & 0xffffff00) + (uint64_t)v7 + 256;
                v10 = v8;
                v11 = v8;
                for (;;) {
                    v12 = v5->f0x14_16;
                    v13 = (uint16_t)v10 == v12;
                    v5->f0x14_16 = v13 ? v9 : v12;
                    v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
                    if (v13) break;
                    v9 = (uint32_t)v10 + 256;
                    v11 = v10;
                }
                *(ptr_u *)&local_1d8[72] = a3;
                if ((uint16_t)v11 > 255) {
                    if ((uint8_t)v11 != 255) {
                        v14 = v11;
                    } else {
                        do {
                            v15 = v5->f0x14_16;
                        } while ((uint8_t)v15 == 255);
                        v14 = v15;
                    }
                } else {
                    for (;;) {
                    continue_1401056cf:
                        v16 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v16 >> 32) == 64) continue;
                        v17 = v16 >> 48;
                        v18 = *(uint64_u *)&g_14a9b3da8;
                        v19 = v16 == v18;
                        *(uint64_u *)&g_14a9b3da8 = v19 ? (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48)) : v18;
                        if (v19) {
                            v14 = v16 >> 32;
                        } else {
                            v20 = v19 ? v16 : v18;
                            for (;;) {
                                if ((uint16_t)(v20 >> 32) == 64) goto continue_1401056cf;
                                v21 = v20 >> 48;
                                v22 = *(uint64_u *)&g_14a9b3da8;
                                v23 = v20 == v22;
                                *(uint64_u *)&g_14a9b3da8 = v23 ? (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48)) : v22;
                                if (v20 != v22) {
                                    v20 = v23 ? v20 : v22;
                                } else {
                                    v14 = v20 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v14 <= 63) break;
                    }
                    v24 = v14;
                    v25 = v11 | 0x100;
                    v26 = v5->f0x14_16;
                    v27 = (uint16_t)v25 == v26;
                    v5->f0x14_16 = v27 ? (uint16_t)(v24 | 0x100) : v26;
                    if (!v27) {
                        v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                        for (;;) {
                            v29 = v5->f0x14_16;
                            v30 = (uint16_t)v28 == v29;
                            v5->f0x14_16 = v30 ? (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24) : v29;
                            if ((uint16_t)v28 != v29) {
                                v28 = v30 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                            } else {
                                break;
                            }
                        }
                    }
                }
                v31 = (uint64_t)v14 * 24;
                v32 = v31 + (uint64_t)g_14a9b3708;
                v33 = ((char *)((void *)g_14a9b3710)) + v31;
                v34 = *(uint32_u *)v32;
                for (;;) {
                continue_b27:
                    if ((v34 & 0x1ff0000) == 0) {
                        v35 = *(uint32_u *)v32;
                        v36 = v34 == v35;
                        *(uint32_u *)v32 = v36 ? v34 + 1 : v35;
                        if (v34 == v35) break;
                        v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                    } else {
                        v37 = v34;
                        v38 = *(uint32_u *)v32;
                        v39 = v34 == v38;
                        *(uint32_u *)v32 = v39 ? v34 + 256 : v38;
                        if (v34 != v38) {
                            v34 = v39 ? v37 : (uint64_t)v38;
                            continue;
                        }
                        v40 = ((uint32_t)*(uint64_u *)v33 >> 7) & 0xffffff;
                        v41 = *(uint64_u *)v33;
                        v42 = v40;
                        while (v42 != 0) {
                            if (v41 < 4294967296) {
                                pause();
                                v41 = *(uint64_u *)v33;
                            } else {
                                v43 = *(uint64_u *)v33;
                                v44 = v41 == v43;
                                *(uint64_u *)v33 = v44 ? v41 + -4294967296 : v43;
                                v45 = v44 ? v41 : v43;
                                if (v41 == v45) {
                                    v34 = v37;
                                    goto continue_b27;
                                }
                                v41 = v45;
                            }
                            v42 = v42 - 1;
                        }
                        v46 = *(uint64_u *)v33;
                        do {
                            *(uint64_u *)local_288 = v46;
                            for (; v46 <= 4294967295; v46 = *(uint64_u *)local_288) {
                                if ((uint8_t)sub_140006180(v33, 1, local_288) != 0) {
                                    v34 = v37;
                                    goto continue_b27;
                                }
                            }
                            v47 = *(uint64_u *)v33;
                            v48 = v46 == v47;
                            *(uint64_u *)v33 = v48 ? v46 + -4294967296 : v47;
                            v46 = v48 ? v46 : v47;
                        } while (*(uint64_u *)local_288 != (uint64_t)v46);
                        v34 = v37;
                    }
                }
                a3 = *(ptr_u *)&local_1d8[72];
                v49 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                local_2b8 = 0;
                v50 = (uint64_t)v49 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016;
                *(uint64_u *)v50 = *(uint64_u *)v50 | ((uint64_t)1 << (v14 & 0x3f));
                a2 = ((struct s_140105560_1 *)(*(ptr_u *)&local_2b4[4]));
                goto L_b43;
            }
        }
        v51 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        local_2b8 = v51;
    }
L_b43:
    v52 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)(a1->f0x1160_64 + 156)))) + 24)));
    *(uint64_u *)local_298 = 0x2000000;
    local_2a0 = (v52->f0x100_64 & 0x1002015eb35e0) + 0xc0000000;
    sub_145490140(a1, local_218, local_1d8);
    v53 = (struct s_140105560_39 *)a1->f0x980_64;
    if (v53 == NULL) {
        v54 = (uint16_t)sub_140554af0(v52, a1->f0x11ae_16);
        if (v54 == 0xffff || (a1->f0x1190_64 & 0x100000000) != 0) {
            sub_14553f3b0(*(uint32_u *)(a1->f0x1160_64 + 156), a1->f0x11b0_16, ((struct s_1402c5990_0 *)(local_288)));
            v55 = *(uint32_u *)local_288;
            v56 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v55 << 4);
            if (*(uint16_u *)(v56 + 8) == (uint16_t)(v55 >> 16)) {
                v57 = ((struct s_140105560_43 *)(*(ptr_u *)v56));
                if (v57 != NULL) {
                    v53 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v57->f0x8_64 + 32)));
                    if (v53 != NULL) {
                        if (v53->f0x10_8 != 6) {
                            v58 = 0.0f;
                            goto L_b63;
                        }
                        v59 = *(uint16_u *)&local_288[4];
                        if (v59 == 0xfffe) {
                            v58 = 0.0f;
                            goto L_b63;
                        }
                        v60 = (uint16_t)sub_1403dc2f0(v57, v59);
                        if (v60 != 0xffff && v60 < v53->f0x9a_16) {
                            v53 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v53->f0x70_64 + ((uint64_t)v60 << 3))));
                            if (v53 != NULL) {
                                v58 = 0.0f;
                                goto L_b63;
                            }
                        }
                    }
                }
            }
            if ((a1->f0x1190_64 & 0x100000000) != 0) {
                if (sub_145723b00(a1) == 0) {
                    v53 = (struct s_140105560_39 *)((a2->f0x28_64 + 15) & 0xfffffffffffffff0);
                    v61 = ((char *)((void *)v53)) + 128;
                    if ((uint64_t)v61 > a2->f0x38_64) {
                        v53 = NULL;
                    } else {
                        a2->f0x28_64 = (uint64_t)v61;
                        if (v53 != NULL) {
                            ((struct class_14667b440 *)((struct class_14667b440 *)v53))->ctor_2();
                        }
                    }
                    local_f8 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                    sub_142117140(((struct class_14667b440 *)(v53)), &local_f8);
                    v62 = (uint128_t)as_u32(a1->f0x1290_f32 + -0.05f);
                    local_108 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                    sub_14101e730(((struct class_14667b440 *)(v53)), &local_108);
                    v58 = 0.0f;
                    goto L_b63;
                }
            }
            v63 = a1->f0x11ae_16;
            if (v63 == -1) {
                v53 = NULL;
                v58 = 0.0f;
            } else {
                v64 = (struct s_140105560_45 *)v52->f0x1a8_64;
                v65 = *(uint16_u *)(v64->f0x20_64 + (int64_t)v63 * 112 + 26);
                if (v65 == 0xffff) {
                    v53 = NULL;
                    v58 = 0.0f;
                } else {
                    v66 = *(uint16_u *)(v64->f0x28_64 + ((uint32_t)((uint64_t)v65 * 5) << 4) + 74);
                    if (v66 == 0xffff) {
                        v53 = NULL;
                        v58 = 0.0f;
                    } else {
                        v53 = ((struct s_14002eb40_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v64->f0x10_64 + 32) + 112) + ((uint64_t)v66 << 3))));
                        v58 = 0.0f;
                    }
                }
            }
        } else {
            v53 = ((struct s_14002eb40_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v52->f0x8_64 + 32) + 112) + ((uint64_t)v54 << 3))));
            v58 = 0.0f;
        }
    } else {
        v58 = a1->f0x1280_f32;
    }
L_b63:
    *(ptr_u *)&local_288[104] = v53;
    v67 = (struct s_140105560_48 *)a1->f0x1180_64;
    v68 = *(uint128_t *)&local_218[32];
    v69 = (struct s_140105560_49 *)a2->f0x10_64;
    v70 = *(uint128_t *)&v67->f0x10_32;
    v71 = *(uint128_t *)v69;
    v72 = ((char *)((void *)v69)) + 16;
    v73 = *(uint128_t *)v72;
    v74 = ((char *)((void *)v69)) + 32;
    v75 = *(uint128_t *)v74;
    v76 = v_shuffle32x4(v_fmul32x4(v70, v68), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = f32_fma(a1->f0x388_f32, v69->f0x8_f32, f32_fma(a1->f0x384_f32, v69->f0x4_f32, as_f32((uint32_t)v71) * a1->f0x380_f32));
    *(uint32_u *)local_2b4 = (uint32_t)sub_14518e0c0(a1);
    *(uint128_t *)&local_288[80] = v68;
    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
    v80 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(as_f32(as_u32(v78) & 0x7fffffff) > 0.95f) << 2) + 2684);
    local_2a4 = as_u32(v80);
    if (!(v79 > 0.0f)) {
        *(uint32_u *)&local_2b4[12] = 0;
        v81 = a1->f0x904_f32;
        v82 = 0;
    } else {
        v83 = 1.0f / v79;
        v84 = f32_max_x86(0.0f, v80 - a1->f0x1290_f32) * v83;
        v85 = (v80 + v67->f0x6c_f32 - v67->f0x30_f32) * v83;
        *(float_u *)&local_2b4[12] = v84;
        v86 = (uint128_t)as_u32(f32_max_x86(0.0f, v85));
        v81 = v84 + a1->f0x904_f32;
        v82 = v_fmul32x4(v70, v_shuffle32x4(v86, v86, 0, 0, 0, 0));
    }
    v87 = *(uint128_t *)&local_1d8[16];
    v88 = *(uint128_t *)&local_1d8[32];
    v89 = local_2a0;
    v90 = *(uint64_u *)local_298;
    v91 = *(uint32_u *)&local_1d8[8];
    v92 = (uint128_t)as_u32(v58 * 0.63661975f);
    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    v94 = v_ftosi_rtz32x4(v_fadd32x4(v93, (v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v95 = v_sitof32x4(v94);
    v96 = v_fmuladd32x4(v95, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v95, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0)));
    v97 = v_fmul32x4(v96, v96);
    v98 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v99 = v_fmul32x4(v97, v96);
    v100 = v_fmuladd32x4(v99, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v96);
    v101 = v94 & u128(0x100000001, 0x100000001);
    v102 = v_select32x4(v_eq32x4(v101, 0), v100, v98);
    v103 = v_select32x4(v_sub32x4(0, v101), v100, v98);
    v104 = *(uint32_u *)&local_1d8[48];
    v105 = v_select32x4(v_eq32x4(v_sub32x4(v94, v_eq32x4(v99, v99)) & u128(0x200000002, 0x200000002), 0), v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000));
    v106 = v_select32x4(v_eq32x4(v94 & u128(0x200000002, 0x200000002), 0), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000));
    v107 = *(uint32_u *)&local_1d8[4];
    v108 = ((char *)((void *)v69)) + 48;
    v109 = v_fmuladd32x4(v71, v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)v108);
    v110 = v_fmuladd32x4(v88, v106, v_fmul32x4(v105, v87));
    v111 = v_fneg32x4(v106);
    v112 = v_fmuladd32x4(v111, v87, v_fmul32x4(v105, v88));
    v113 = *(uint32_u *)local_1d8;
    v114 = (uint32_t)v110;
    v115 = (uint32_t)v112;
    v116 = *(uint32_u *)&local_1d8[52];
    v117 = *(uint128_t *)&local_218[16];
    v118 = *(uint128_t *)&local_288[80];
    *(uint128_t *)&local_288[80] = v82;
    v119 = *(uint32_u *)&local_218[4];
    v120 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0), v70, v82), *(uint128_u *)&local_218[48]);
    v121 = *(uint32_u *)&local_1d8[56];
    *(uint128_t *)local_288 = v_fmuladd32x4(v75, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v71, v_shuffle32x4(v113, v113, 0, 0, 0, 0))));
    v122 = v_fmuladd32x4(v118, v106, v_fmul32x4(v105, v117));
    *(uint128_t *)&local_288[16] = v_fmuladd32x4(v75, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v71)));
    *(uint128_t *)&local_288[32] = v_fmuladd32x4(v75, v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v71)));
    v123 = v_fmuladd32x4(v111, v117, v_fmul32x4(v105, v118));
    v124 = *(uint32_u *)local_218;
    *(uint128_t *)&local_288[48] = v_fmuladd32x4(v75, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v109));
    v125 = (uint32_t)v120;
    v126 = *(uint128_t *)v69;
    v127 = *(uint128_t *)v72;
    v128 = (uint32_t)v122;
    v129 = (uint32_t)v123;
    v130 = *(uint32_u *)&local_218[8];
    v131 = *(uint128_t *)v74;
    v132 = v_fmuladd32x4(v131, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmuladd32x4(v126, v_shuffle32x4(v125, v125, 0, 0, 0, 0), *(uint128_u *)v108)));
    *(uint128_t *)local_178 = v_fmuladd32x4(v131, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(v127, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v126, v_shuffle32x4(v124, v124, 0, 0, 0, 0))));
    *(uint128_t *)&local_178[16] = v_fmuladd32x4(v131, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v126, v_shuffle32x4(v128, v128, 0, 0, 0, 0))));
    *(uint128_t *)&local_178[32] = v_fmuladd32x4(v131, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v126)));
    *(uint128_t *)&local_178[48] = v132;
    v133 = sub_1455ad5e0((uint8_t)a1->f0x11a0_16, 0);
    v134 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_288[104]));
    sub_144fad5f0(((struct s_144fad5f0_0 *)(*(uint64_u *)&local_2b4[4])), (uint16_t)v133, v134, ((struct s_140118050_0 *)(local_288)), ((uint64_t)(local_178)), v90, v89, 1);
    local_118 = *(uint128_t *)&local_178[48];
    sub_14555faa0(a1, &local_118, ((struct s_1401ec2b0_35 *)(local_288)), ((char *)((void *)a1)) + 2512);
    v135 = a1->f0x908_32;
    if (((a3 == NULL) | ((uint8_t)sub_140104a30(a1) ^ 1)) == 0) {
        v136 = (struct s_140105560_48 *)a1->f0x1180_64;
        v137 = *(uint128_t *)&local_218[16];
        v138 = *(uint128_t *)&local_218[32];
        v139 = *(uint128_t *)&local_1d8[16];
        v140 = *(uint128_t *)&local_1d8[32];
        v141 = *(uint32_u *)local_1d8;
        *(uint32_u *)&local_298[12] = v135;
        v142 = *(uint32_u *)&local_1d8[4];
        v143 = ((char *)(a3)) + 16;
        v144 = *(uint128_t *)v143;
        v145 = *(uint32_u *)&local_1d8[8];
        v146 = *(uint32_u *)&local_218[8];
        *(uint128_t *)&local_178[64] = v106;
        v147 = v_fmuladd32x4(v140, v106, v_fmul32x4(v105, v139));
        v148 = ((char *)(a3)) + 32;
        v149 = *(uint128_t *)v148;
        v150 = v_fmuladd32x4(v111, v139, v_fmul32x4(v105, v140));
        v151 = *(uint32_u *)&local_1d8[48];
        v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
        v153 = (uint128_t)as_u32(v136->f0x6c_f32 - v136->f0x30_f32);
        v154 = v_fmuladd32x4(*(uint128_t *)&v136->f0x10_32, v_shuffle32x4(v153, v153, 0, 0, 0, 0), *(uint128_u *)&local_218[48]);
        v155 = v_fmuladd32x4(v138, v106, v_fmul32x4(v105, v137));
        v156 = v_fmuladd32x4(v111, v137, v_fmul32x4(v105, v138));
        v157 = *(uint128_t *)a3;
        v158 = (uint32_t)v147;
        v159 = (uint32_t)v150;
        v160 = *(uint32_u *)&local_1d8[52];
        v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
        v162 = *(uint128_t *)(((char *)(a3)) + 48);
        *(uint128_t *)local_288 = v_fmuladd32x4(v149, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(v144, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v157)));
        v163 = *(uint32_u *)local_218;
        *(uint128_t *)&local_288[16] = v_fmuladd32x4(v149, v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v157)));
        v164 = *(uint32_u *)&local_218[4];
        v165 = ((struct s_1400065c0_32 *)(*(ptr_u *)&local_2b4[4]));
        *(uint128_t *)&local_288[32] = v_fmuladd32x4(v149, v_shuffle32x4(v150, v150, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v157)));
        v166 = (uint32_t)v155;
        v167 = (uint32_t)v156;
        *(uint128_t *)local_178 = v_fmuladd32x4(v149, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmuladd32x4(v144, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v157)));
        v168 = v_shuffle32x4(v154, v154, 1, 1, 5, 5);
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v149, v_shuffle32x4(v155, v155, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v155, v155, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v157)));
        v169 = (uint32_t)v154;
        v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
        v171 = v_shuffle32x4(v154, v154, 2, 2, 6, 6);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v149, v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_fmul32x4(v157, v_shuffle32x4(v167, v167, 0, 0, 0, 0))));
        v172 = (void *)v165->f0x10_64;
        v173 = *(uint32_u *)&local_1d8[56];
        v174 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
        v175 = *(uint128_t *)v172;
        v176 = *(uint128_t *)(((char *)(v172)) + 48);
        v177 = *(uint128_t *)(((char *)(v172)) + 16);
        v178 = *(uint128_t *)(((char *)(v172)) + 32);
        v179 = v_fmuladd32x4(v178, v171, v_fmuladd32x4(v168, v177, v_fmuladd32x4(v170, v175, v176)));
        v180 = v_fmuladd32x4(v178, v174, v_fmuladd32x4(v177, v161, v_fmuladd32x4(v175, v152, v176)));
        v181 = v_fsub32x4(v_fmuladd32x4(v171, v149, v_fmuladd32x4(v168, v144, v_fmuladd32x4(v170, v157, v162))), v179);
        v182 = v_fsub32x4(v_fmuladd32x4(v174, v149, v_fmuladd32x4(v161, v144, v_fmuladd32x4(v152, v157, v162))), v180);
        v183 = v_shuffle32x4(v_fmul32x4(v181, v178), 0, 0, 1, 2, 7);
        v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
        v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
        v186 = v_fmuladd32x4(v_fneg32x4(v185), v178, v181);
        v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
        v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
        v190 = rsqrtps(v189);
        v191 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v189) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v189);
        v192 = rcpps(v191);
        v193 = (uint128_t)as_u32(*(float_u *)(a1->f0x1170_64 + 360) * *(float_u *)local_2b4);
        v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
        v195 = v_shuffle32x4(v_fmul32x4(v182, v178), 0, 0, 1, 2, 7);
        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
        v198 = v_fmuladd32x4(v_fneg32x4(v197), v178, v182);
        v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
        v202 = rsqrtps(v201);
        v203 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202), v201) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v201);
        v204 = rcpps(v203);
        v205 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        v207 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)));
        v208 = as_f32(rsqrtss(as_u32(v207)));
        v209 = (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)v197)));
        v210 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v185)));
        v211 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v194, v191), v_fmul32x4(v_fmul32x4(v194, v186), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v191, v192, u128(0xbf800000bf800000, 0xbf800000bf800000))), v192, v192)), v186), v_fmuladd32x4(v178, v_shuffle32x4(v210, v210, 0, 0, 0, 0), v179));
        v212 = v_fsub32x4(v211, v179);
        v213 = v_shuffle32x4(v_fmul32x4(v212, v212), 0, 0, 1, 2, 7);
        v106 = *(uint128_t *)&local_178[64];
        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
        v215 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7)));
        v216 = as_f32(rsqrtss(as_u32(v215)));
        v217 = (uint128_t)as_u32(*(float_u *)&local_298[12] + *(float_u *)&local_2b4[12]);
        v218 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v207) & as_u32(f32_fma(f32_fma(-0.5f, v207 * (v208 * v208), 0.5f), v208, v208) * v207));
        a1->f0x970_32 = (uint32_t)-(int32_t)(0.0f < v218) & as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v215) & as_u32(f32_fma(f32_fma(-0.5f, v216 * v216 * v215, 0.5f), v216, v216) * v215)) / v218);
        v219 = *(uint128_t *)a3;
        v220 = v136->f0x10_32;
        v221 = *(uint128_t *)v143;
        v222 = v136->f0x14_32;
        v223 = *(uint128_t *)v148;
        v224 = v136->f0x18_32;
        v225 = local_2a0;
        v226 = *(uint64_u *)local_298;
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_fmuladd32x4(v223, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmuladd32x4(v221, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v219))), v_shuffle32x4(v217, v217, 0, 0, 0, 0), v211);
        v227 = v136->f0x10_32;
        v228 = a1->f0x1290_32;
        v229 = v136->f0x14_32;
        v230 = v136->f0x18_32;
        *(uint128_t *)&local_288[48] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v223), v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v221, v_shuffle32x4(v229, v229, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v219)))), v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v178, v_shuffle32x4(v209, v209, 0, 0, 0, 0), v180), v_select32x4(v_fcmp_olt32x4(v194, v203), v_fmul32x4(v_fmul32x4(v194, v198), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v203, v204, u128(0xbf800000bf800000, 0xbf800000bf800000))), v204, v204)), v198)));
        v231 = sub_1455ad5e0((uint8_t)a1->f0x11a0_16, 4);
        v134 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_288[104]));
        sub_144fad5f0(((struct s_144fad5f0_0 *)(v165)), (uint16_t)v231, v134, ((struct s_140118050_0 *)(local_288)), ((uint64_t)(local_178)), v226, v225, 1);
        local_128 = *(uint128_t *)&local_178[48];
        sub_14555faa0(a1, &local_128, ((struct s_1401ec2b0_35 *)(local_288)), ((char *)((void *)a1)) + 2592);
    }
    v232 = a1->f0x1190_64;
    if ((uint8_t)sub_140104a00(*(uint32_u *)(a1->f0x1160_64 + 156), v232) != 0) {
        v233 = *(uint128_t *)&local_218[16];
        v234 = *(uint128_t *)&local_218[32];
        v235 = ((struct s_14005c700_37 *)(*(ptr_u *)&local_2b4[4]));
        v236 = local_2a0;
        v237 = *(uint64_u *)local_298;
        v238 = (void *)v235->f0x10_64;
        v239 = *(uint128_t *)v238;
        v240 = *(uint128_t *)(((char *)(v238)) + 16);
        v241 = v_fmuladd32x4(v_fneg32x4(v233), v106, v_fmul32x4(v105, v234));
        v242 = v_fmuladd32x4(v234, v106, v_fmul32x4(v105, v233));
        v243 = *(uint32_u *)local_218;
        v244 = v_shuffle32x4(v243, v243, 0, 0, 0, 0);
        v245 = v_fadd32x4(*(uint128_t *)&local_288[80], *(uint128_u *)&local_218[48]);
        v246 = *(uint32_u *)&local_218[4];
        v247 = v_shuffle32x4(v246, v246, 0, 0, 0, 0);
        v248 = (uint32_t)v242;
        v249 = v_shuffle32x4(v248, v248, 0, 0, 0, 0);
        v250 = (uint32_t)v241;
        v251 = v_shuffle32x4(v250, v250, 0, 0, 0, 0);
        v252 = v_shuffle32x4(v242, v242, 1, 1, 5, 5);
        v253 = v_shuffle32x4(v241, v241, 1, 1, 5, 5);
        v254 = v_shuffle32x4(v242, v242, 2, 2, 6, 6);
        v255 = v_shuffle32x4(v241, v241, 2, 2, 6, 6);
        *(uint128_t *)&local_288[80] = v247;
        v256 = (uint32_t)v245;
        v257 = v_shuffle32x4(v256, v256, 0, 0, 0, 0);
        v258 = v_shuffle32x4(v245, v245, 1, 1, 5, 5);
        v259 = *(uint128_t *)(((char *)(v238)) + 32);
        v260 = v_shuffle32x4(v245, v245, 2, 2, 6, 6);
        v261 = *(uint32_u *)&local_218[8];
        v262 = v_shuffle32x4(v261, v261, 0, 0, 0, 0);
        v263 = v_fmuladd32x4(v260, v259, v_fmuladd32x4(v258, v240, v_fmuladd32x4(v257, v239, *(uint128_u *)(((char *)(v238)) + 48))));
        *(uint128_t *)local_288 = v_fmuladd32x4(v262, v259, v_fmuladd32x4(v247, v240, v_fmul32x4(v239, v244)));
        *(uint128_t *)&local_288[16] = v_fmuladd32x4(v254, v259, v_fmuladd32x4(v252, v240, v_fmul32x4(v239, v249)));
        *(uint128_t *)&local_288[32] = v_fmuladd32x4(v255, v259, v_fmuladd32x4(v253, v240, v_fmul32x4(v239, v251)));
        *(uint128_t *)&local_288[48] = v263;
        v264 = (void *)v235->f0x18_64;
        v265 = *(uint128_t *)v264;
        v266 = *(uint128_t *)(((char *)(v264)) + 16);
        v267 = *(uint128_t *)(((char *)(v264)) + 32);
        v268 = v_fmuladd32x4(v260, v267, v_fmuladd32x4(v258, v266, v_fmuladd32x4(v257, v265, *(uint128_u *)(((char *)(v264)) + 48))));
        *(uint128_t *)local_178 = v_fmuladd32x4(v267, v262, v_fmuladd32x4(v266, *(uint128_u *)&local_288[80], v_fmul32x4(v265, v244)));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v267, v254, v_fmuladd32x4(v266, v252, v_fmul32x4(v265, v249)));
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v267, v255, v_fmuladd32x4(v266, v253, v_fmul32x4(v265, v251)));
        *(uint128_t *)&local_178[48] = v268;
        v269 = sub_1455ad5e0((uint8_t)a1->f0x11a0_16, 1);
        sub_144fad5f0(((struct s_144fad5f0_0 *)(*(uint64_u *)&local_2b4[4])), (uint16_t)v269, v134, ((struct s_140118050_0 *)(local_288)), ((uint64_t)(local_178)), v237, v236, 1);
        v232 = a1->f0x1190_64;
    }
    v270 = *(uint64_u *)&local_2b4[4];
    *(uint32_u *)local_178 = 0x3d4ccccd;
    local_17c = 0x3f800000;
    *(uint64_u *)local_288 = v270;
    *(ptr_u *)&local_288[8] = a1;
    *(ptr_u *)&local_288[16] = local_178;
    *(ptr_u *)&local_288[24] = &local_2a4;
    *(ptr_u *)&local_288[32] = local_2b4;
    *(ptr_u *)&local_288[40] = local_1d8;
    *(ptr_u *)&local_288[48] = &local_17c;
    *(ptr_u *)&local_288[56] = local_298;
    *(ptr_u *)&local_288[64] = &local_2a0;
    if ((uint8_t)sub_144facab0(v232, a1->f0x1198_64) != 0) {
        sub_1424f4450(((struct s_1424f4450_0 *)(local_288)), 2);
    }
    v271 = sub_144faca30(a1);
    v272 = local_2b8;
    if ((uint8_t)v271 != 0) {
        v273 = *(float_u *)local_2b4;
        v274 = (struct s_140105560_51 *)a1->f0x1170_64;
        sub_1451ea930(v273 + v273, v274, a1->f0x13c_8, local_180, ((uint64_t)(&local_184)));
        v275 = sub_144facaf0(*(uint32_u *)(a1->f0x1180_64 + 24), v273, v274->f0x164_32);
        local_2a4 = as_u32(f32_max_x86(0.0f, as_f32(local_184) - as_f32((uint32_t)v275)));
        v271 = sub_1424f4450(((struct s_1424f4450_0 *)(local_288)), 3);
    }
    v276 = (v5 == NULL) | v272;
    if (v276 != 0) {
        return (v271 & 0xffffffffffffff00) | v276;
    }
    v277 = v5->f0x14_16;
    v278 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v277 >> 6) << 3) + 5016;
    *(uint64_u *)v278 = *(uint64_u *)v278 & rol64(0xfffffffffffffffe, v277 & 0x3f);
    v279 = (uint8_t)v5->f0x14_16;
    v280 = v279 * 24;
    v281 = v280 + (uint64_t)g_14a9b3708;
    v282 = *(uint32_u *)v281 - 1;
    *(uint32_u *)v281 = v282;
    if ((uint8_t)v282 == 0) {
        if ((v282 & 0xff0000) == 0) {
            if ((v282 & 0xff00) != 0) {
                v283 = *(uint32_u *)v281;
                for (;;) {
                    v284 = *(uint32_u *)v281;
                    v285 = v283 == v284;
                    *(uint32_u *)v281 = v285 ? v283 & 0xffff00ff : v284;
                    v286 = v285 ? (uint64_t)v283 : (uint64_t)v284;
                    if (v283 != v284) {
                        v283 = v286;
                    } else {
                        break;
                    }
                }
                v287 = (v286 >> 8) & 0xff;
                if (v287 != 0) {
                    v288 = ((char *)((void *)g_14a9b3710)) + v280;
                    v289 = *(uint64_u *)v288;
                    *(uint64_u *)local_288 = v289;
                    for (;;) {
                        if (v289 < 0) {
                            if ((uint8_t)sub_1400062d0(v288, v287, local_288) != 0) break;
                            v289 = *(uint64_u *)local_288;
                        } else {
                            v290 = *(uint64_u *)v288;
                            v291 = v289 == v290;
                            *(uint64_u *)v288 = v291 ? v289 + ((uint64_t)v287 << 32) : (uint64_t)v290;
                            v289 = v291 ? v289 : v290;
                            if (*(uint64_u *)local_288 == (uint64_t)v289) break;
                            *(uint64_u *)local_288 = v289;
                        }
                    }
                }
            }
        } else {
            v292 = ((char *)((void *)g_14a9b3718)) + v280;
            v293 = v282;
            for (;;) {
                if (((uint32_t)v293 & 0xff0000) == 0) break;
                v294 = *(uint32_u *)v281;
                v295 = (uint32_t)v293 == v294;
                *(uint32_u *)v281 = v295 ? (uint32_t)(v293 - 0x10000) : v294;
                v296 = (uint32_t)v293 != v294;
                if (v296) {
                    v293 = v295 ? (uint64_t)(uint32_t)v293 : (uint64_t)v294;
                } else {
                    v297 = *(uint64_u *)v292;
                    for (;;) {
                        *(uint64_u *)local_288 = v297;
                        for (;;) {
                            if (v297 > -1) {
                                v298 = *(uint64_u *)v292;
                                v299 = v297 == v298;
                                *(uint64_u *)v292 = v299 ? v297 + 4294967296 : v298;
                                v297 = v299 ? v297 : v298;
                                if (*(uint64_u *)local_288 == (uint64_t)v297) goto break_b95;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v292, 1, local_288) != 0) goto break_b95;
                            v297 = *(uint64_u *)local_288;
                        }
                    }
                }
            break_b95:
                if (!v296) break;
            }
        }
    }
    v300 = v5->f0x15_8;
    v301 = v5->f0x14_8;
    v302 = (uint64_t)v300 - 1;
    v303 = ((uint32_t)v300 << 8) | v301;
    v304 = v5->f0x14_16;
    v305 = (uint16_t)v303 == v304;
    v5->f0x14_16 = v305 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v302 == 0) | v301) | ((uint32_t)(uint8_t)v302 << 8)) : v304;
    v1 = v305 ? (uint64_t)v303 : ((uint64_t)v303 & 0xffffffffffff0000) | v304;
    if (v305) {
        v306 = v302;
    } else {
        for (;;) {
            v307 = (uint8_t)(v1 >> 8) - 1;
            v308 = v5->f0x14_16;
            v309 = (uint16_t)v1 == v308;
            v5->f0x14_16 = v309 ? (uint16_t)(((uint8_t)(v1 >> 8) == 1 ? 255 : (uint32_t)v1 & 0xff) | ((uint32_t)v307 << 8)) : v308;
            v310 = v309 ? v1 : (v1 & 0xffffffffffff0000) | v308;
            if ((uint16_t)v1 != v308) {
                v1 = v310;
            } else {
                v306 = v307;
                v1 = v310;
                break;
            }
        }
    }
    if (v306 == 0) {
        v311 = *(uint16_u *)&g_14a9b3dac;
        v312 = *(uint16_u *)&g_14a9b3dae;
        v1 = *(uint32_u *)&g_14a9b3da8;
        do {
            v313 = v311;
            *(uint16_u *)(g_14a9b3d20 + (v279 << 1)) = v311;
            v314 = (uint32_t)v1;
            v315 = (v313 << 32) | ((uint64_t)v312 << 48) | v314;
            v316 = *(uint64_u *)&g_14a9b3da8;
            v317 = v315 == v316;
            *(uint64_u *)&g_14a9b3da8 = v317 ? (v313 << 48) | (v279 << 32) | v314 : v316;
            v1 = v317 ? v315 : v316;
            v311 = v1 >> 32;
            v312 = v1 >> 48;
        } while (v315 != v316);
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038b6c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000bf60.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140ac0700.h"
#include "unsorted/141f7f970.h"
#include "unsorted/142093940.h"
#include "unsorted/143d26770.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/145229b60.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/14532f100.h"
#include "unsorted/1455db8cc.h"

void sub_14038b6c0(struct s_14038b6c0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v10, v13, v15, v16, v20, v34, v38, v62, v67;
    void *v5, *v9, *v17, *v22, *v29, *v33, *v43, *v45;
    struct s_14038b6c0_33 *v6;
    uint8_t v7, v8, v24, v39, v40, v41, v42, v73;
    uint64_t v11, v14, v25, v28, v30, v32, v35, v63, v68, v70;
    int32_t v12;
    struct s_14038b6c0_35 *v18;
    uint16_t v19, v37, v71, v72;
    bool v21, v65;
    struct s_14038b6c0_36 *v23, *v64, *v66;
    uint128_t v26, v27, v44, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v69;
    float v31, v52, v59, v60, v61;
    struct s_14038b6c0_38 *v36;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_114[12];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x10fc_32;
    v2 = a1->f0x125c_32;
    v3 = *(uint32_u *)&g_14abbef44;
    v4 = a1->f0x2f68_32;
    a1->f0x2f68_32 = v2;
    if ((a1->f0x13_8 & 4) == 0) {
        if ((uint8_t)sub_144eb5740(a1->f0x2e20_16, a1->f0x2e28_16) != 0 || ((v2 == v4) & (v1 != v3)) != 0) {
            return;
        }
    }
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = (struct s_14038b6c0_33 *)sub_144f855e0(*(uint32_u *)(v5 + 156));
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x1e0_8 == 14;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint8_t *)(v5 + 250);
    v9 = (void *)a1 + 0x27d0;
    if (v8 > 14) {
        v10 = 0;
    } else if (((uint32_t)0x718d >> ((uint32_t)v8 & 0x1f)) & 1) {
        if ((v7 | (v8 > 11)) != 0) {
            v10 = 0;
        } else {
            local_13c = 0;
            local_140 = 0;
            v11 = sub_144eb5740(a1->f0x5d0_16, a1->f0x5d8_16);
            v12 = (uint8_t)v11 != 0 ? (int32_t)(int16_t)a1->f0x6e8_16 - 1 : -1;
            if (v12 < 0) {
                v13 = a1->f0x2f68_32;
                v14 = (uint64_t)v13 & 0xffff;
                if (v14 == 0xffff) {
                    v15 = 0;
                    v16 = 0;
                    v10 = 0;
                } else if ((uint8_t)sub_14522b240((void *)a1 + 4288, 0, 0.0f) == 0) {
                    v15 = 0;
                    v16 = 0;
                    v10 = 0;
                } else if ((uint32_t)v14 > 4799) {
                    v15 = 0;
                    v16 = 0;
                    v10 = 0;
                } else {
                    v17 = *(ptr_u *)&g_14a9e88c0;
                    v18 = *(ptr_u *)(v17 + (v14 << 3) + 3120);
                    if (v18 == NULL) {
                        v15 = 0;
                        v16 = 0;
                        v10 = 0;
                    } else {
                        v19 = v18->f0x8_16;
                        v20 = v13 >> 16;
                        v21 = v18->f0x48_16 != 0;
                        if (v20 >= v19) {
                            v15 = 0;
                            v16 = 0;
                            v10 = 0;
                        } else if (((v19 != 0) | v21) == 0) {
                            v15 = 0;
                            v16 = 0;
                            v10 = 0;
                        } else {
                            v22 = (void *)v18->f0x0_64;
                            if (v22 == NULL) {
                                v15 = 0;
                                v16 = 0;
                                v10 = 0;
                            } else {
                                v23 = v22 + (uint64_t)v20 * 52;
                                local_108 = *(uint128_t *)(v5 + 112);
                                sub_144dc3790(&local_108, local_138);
                                v24 = *(uint8_t *)((void *)v23 + 44);
                                if (v24 == 0) {
                                    v15 = 0;
                                    v16 = 0;
                                    v10 = 0;
                                } else {
                                    v25 = v23->f0x14_16;
                                    v26 = *(uint128_t *)(v5 + 80);
                                    v27 = *(uint128_t *)local_138;
                                    v28 = *(int16_u *)((void *)v23 + 38);
                                    *(uint64_u *)local_148 = 0;
                                    *(uint64_u *)local_150 = 0;
                                    v29 = *(ptr_u *)(*(uint64_u *)(v17 + (v25 << 3) + 3120) + 16);
                                    v30 = 0;
                                    v31 = -1000.0f;
                                    v32 = v24;
                                    for (;;) {
                                        v33 = v29 + ((uint64_t)(uint32_t)v28 << 5);
                                        v34 = *(uint32_u *)(v33 + 4);
                                        v35 = (uint64_t)v34 & 0xffff;
                                        if (v35 == 0xffff || (uint32_t)v35 > 4799) goto continue_b36;
                                        v36 = *(ptr_u *)(v17 + (v35 << 3) + 3120);
                                        if (v36 == NULL) goto continue_b36;
                                        v37 = v36->f0x8_16;
                                        v38 = v34 >> 16;
                                        v39 = v37 != 0;
                                        v40 = v36->f0x48_16 != 0;
                                        if (v38 >= v37) {
                                            v30 = (v30 & 0xffffffffffffff00) | v39;
                                            goto continue_b36;
                                        }
                                        v41 = v39 | v40;
                                        v42 = v41;
                                        if (v41 == 0) {
                                            v30 = v42;
                                            goto continue_b36;
                                        }
                                        v43 = (void *)v36->f0x0_64;
                                        if (v43 == NULL) {
                                            v30 = v42;
                                            goto continue_b36;
                                        }
                                        v44 = *(uint128_u *)v23;
                                        v45 = v43 + (uint64_t)v38 * 52;
                                        v46 = v_fsub32x4(*(uint128_u *)v45, v44);
                                        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                        v50 = v_fmul32x4(rsqrtps(v49), v46);
                                        v51 = v_shuffle32x4(v50, v50, 1, 1, 3, 3);
                                        v52 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)), as_f32((uint32_t)v51), as_f32((uint32_t)v50) * as_f32((uint32_t)v26));
                                        v53 = insert128(v51, as_u32(v52), 0, 32);
                                        if (0.0f > v52) {
                                            v42 = 1;
                                            if (*(uint8_t *)(v33 + 26) != 0) goto L_b33;
                                        }
                                        if (!(v52 > 0.0f)) {
                                            v42 = 0;
                                        } else {
                                            v42 = *(uint8_t *)(v33 + 27) == 0;
                                        }
                                    L_b33:
                                        v54 = rcpps(v49);
                                        v55 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v27, v44), v46), 0, 0, 1, 2, 7);
                                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                        v57 = v_fsub32x4(v_fmuladd32x4(v46, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v49) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44), v27);
                                        v58 = v_fmul32x4(v57, v57);
                                        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                                        v60 = as_f32(rsqrtss(as_u32(v59)));
                                        if ((v42 & 1) != 0) {
                                            v53 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        v61 = as_f32((uint32_t)v53) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(f32_fma(f32_fma(v59 * (v60 * v60), -0.5f, 0.5f), v60, v60) * v59));
                                        v62 = *(uint8_t *)local_148;
                                        *(uint64_u *)local_150 = v61 > v31 ? (uint64_t)v45 : *(uint64_u *)local_150;
                                        *(uint64_u *)local_148 = !(v61 > v31) ? v62 : (uint32_t)v42;
                                        v30 = v42;
                                        v31 = f32_max_x86(v61, v31);
                                    continue_b36:
                                        v63 = v32 - 1;
                                        if (v32 != 1) {
                                            v28 = v28 + 1;
                                            v32 = v63;
                                        } else {
                                            break;
                                        }
                                    }
                                    v64 = *(ptr_u *)local_150;
                                    if (v64 == NULL) {
                                        v15 = 0;
                                        v16 = 0;
                                        v10 = 0;
                                    } else {
                                        v10 = ((uint32_t)1 << (v64->f0x2b_8 & 0x1f)) | ((uint32_t)1 << ((uint32_t)((v63 & 0xffffffffffffff00) | v23->f0x2b_8) & 0x1f));
                                        v65 = (*(uint8_t *)local_148 & 1) != 0;
                                        v66 = v65 ? v64 : v23;
                                        v67 = *(uint32_u *)((v65 ? (uint64_t)v23 : (uint64_t)v64) + 20);
                                        v68 = sub_1452b4ff0(v17, v66, v67);
                                        v69 = *(uint128_t *)local_138;
                                        *(uint16_u *)local_150 = v68;
                                        local_f8 = v69;
                                        v70 = sub_14000bf60(v17, v66->f0x14_32, v67, &local_f8, 1, 0);
                                        v71 = *(uint16_u *)local_150;
                                        if (v71 > 8191) {
                                            v15 = 0;
                                            v16 = 0;
                                        } else {
                                            v72 = v66->f0x14_16;
                                            if (v72 > 4799) {
                                                v15 = 0;
                                                v16 = 0;
                                            } else {
                                                v73 = (uint8_t)v70 + 8;
                                                if (v73 > 15) {
                                                    v15 = 0;
                                                    v16 = 0;
                                                } else {
                                                    v15 = ((uint32_t)v72 << 19) | (uint32_t)(((uint32_t)v71 << 5) + ((uint64_t)v73 << 1) + 1);
                                                    v16 = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                sub_142093940((void *)a1 + 1488, (uint32_t)v12, v9, &local_13c, &local_140);
                v15 = local_13c;
                v16 = local_140;
                v10 = 0;
            }
            sub_14532f100(local_114, v5);
            *(uint32_u *)&local_114[4] = v15;
            *(uint32_u *)&local_114[8] = v16;
            *(ptr_u *)local_138 = local_114;
            *(ptr_u *)&local_138[8] = (void *)sub_143d2cab0;
            *(ptr_u *)&local_138[16] = (void *)sub_140ac0700;
            *(ptr_u *)&local_138[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_138);
        }
    } else {
        v10 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141f7f970(v9, v10);
    return;
}

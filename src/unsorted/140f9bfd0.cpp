#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f9bfd0.h"
#include "unsorted/140040120.h"
#include "unsorted/140091fc0.h"
#include "unsorted/140f9a0b0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/14541e760.h"

float class_14641ca30::vf2(struct s_140f9bfd0_1 *a2, struct s_140f9bfd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v48, v50;
    struct s_140f9bfd0_32 *v2;
    struct s_140f9bfd0_33 *v3;
    float v4, v53, v55, v56, v57, v58, v60, v63, v64, v66, v71, v72, v73;
    uint32_t v5, v10, v11, v15, v16, v20, v21, v25, v49, v65, v67;
    void *v6, *v26, *v27;
    uint64_t v7, v8, v12, v13, v17, v18, v22, v23;
    struct s_140f9bfd0_35 *v9;
    struct s_140f9bfd0_36 *v14;
    struct s_140f9bfd0_37 *v19;
    struct s_140f9bfd0_38 *v24;
    uint128_t v28, v29, v30, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v51, v52, v54, v59, v61, v62, v68, v69, v70;
    bool v31, v34;
    v256_t v74;
    uint32_t local_e0;

    v1 = a7;
    v2 = (struct s_140f9bfd0_32 *)a2->f0x10_64;
    v3 = (struct s_140f9bfd0_33 *)a3->f0x10_64;
    v4 = as_f32((uint32_t)sub_140f9b060(((struct s_140f9a8d0_35 *)(this->f0x8_64)), v2, v3, 1));
    if (v4 >= 3.4028235e38f) {
        return 3.4028235e38f;
    }
    v5 = v2->f0x0_32;
    v6 = *(ptr_u *)&g_14ab7f678;
    v7 = (uint64_t)v5 & 0xffff;
    if (v7 == 0xffff) {
        v8 = 0;
    } else if ((uint32_t)v7 > 4799) {
        v8 = 0;
    } else {
        v9 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3) + 32)));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v5 >> 16;
            if (v10 >= v9->f0x8_16) {
                v8 = 0;
            } else {
                v8 = (v10 << 6) + v9->f0x0_64;
            }
        }
    }
    v11 = v2->f0x4_32;
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff) {
        v13 = 0;
    } else if ((uint32_t)v12 > 4799) {
        v13 = 0;
    } else {
        v14 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v6)) + (v12 << 3) + 32)));
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = v11 >> 16;
            if (v15 >= v14->f0x8_16) {
                v13 = 0;
            } else {
                v13 = (v15 << 6) + v14->f0x0_64;
            }
        }
    }
    v16 = v3->f0x0_32;
    v17 = (uint64_t)v16 & 0xffff;
    if (v17 == 0xffff) {
        v18 = 0;
    } else if ((uint32_t)v17 > 4799) {
        v18 = 0;
    } else {
        v19 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v6)) + (v17 << 3) + 32)));
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v20 = v16 >> 16;
            if (v20 >= v19->f0x8_16) {
                v18 = 0;
            } else {
                v18 = (v20 << 6) + v19->f0x0_64;
            }
        }
    }
    v21 = v3->f0x4_32;
    v22 = (uint64_t)v21 & 0xffff;
    if (v22 == 0xffff) {
        v23 = 0;
    } else if ((uint32_t)v22 > 4799) {
        v23 = 0;
    } else {
        v24 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v6)) + (v22 << 3) + 32)));
        if (v24 == NULL) {
            v23 = 0;
        } else {
            v25 = v21 >> 16;
            if (v25 >= v24->f0x8_16) {
                v23 = 0;
            } else {
                v23 = (v25 << 6) + v24->f0x0_64;
            }
        }
    }
    v26 = (void *)(v8 + 32);
    v27 = (void *)(v13 + 32);
    v28 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v26, *(uint128_u *)v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a2 = v28;
    v29 = *(uint128_t *)v26;
    v30 = *(uint128_t *)v27;
    v31 = ((v8 == v23) | (v8 == v18)) != 0;
    if (v31) {
        v32 = v30;
        v30 = v29;
        v29 = v32;
    }
    v33 = v_fsub32x4(v29, v30);
    a2->f0x18_32 = (uint32_t)sub_144f7b090(v33, v_shuffle32x4(v33, v33, 1, 1, 3, 3));
    v34 = v18 == (v31 ? v8 : v13);
    v35 = v_fsub32x4(*(uint128_t *)((v34 ? v18 : v23) + 32), *(uint128_u *)((v34 ? v23 : v18) + 32));
    v36 = sub_144f7b090(v35, v_shuffle32x4(v35, v35, 1, 1, 3, 3));
    v37 = *(uint128_u *)&a2->f0x18_32;
    v38 = a3->f0x18_32;
    v39 = *(uint128_u *)&a3->f0x18_32;
    v40 = v_fsub32x4(v_shuffle32x4(v37, v36, 0, 4, 2, 3), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
    v41 = v_select32x4(v_fcmp_ole32x4(0, v40), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v42 = v_fadd32x4(v41, v40);
    v43 = fmodf(v42, 6.2831855f);
    v44 = v_fsub32x4(v_shuffle32x4(v43, as_u128(fmodf(v_shuffle32x4(v42, v42, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v41);
    v45 = v_select32x4(v_fcmp_ole32x4(v44, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v44);
    v46 = v_fcmp_olt32x4(v45, 0);
    v47 = v_shuffle32x4(v45, v45, 1, 1, 3, 3);
    v48 = movemask64x2(v_shuffle32x4(v46, v46, 0, 0, 5, 5));
    if ((v48 & 2) != 0) {
        v47 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if ((v48 & 1) != 0) {
        v45 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v49 = a2->f0x1c_32;
    v50 = this->f0xa4_8;
    local_e0 = v49;
    if (v50 == 1) {
        if (v1 == 0) {
            v51 = 0;
        } else {
            v52 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
            v53 = f32_max_x86(as_f32((uint32_t)v52), as_f32((uint32_t)v45));
            if (!(v53 > 0.0f)) {
                v51 = 0;
            } else {
                v51 = sub_14541e760(insert128(v52, as_u32(v53), 0, 32), 0.0f, 3.1415927f, 0.0f, this->f0x94_32, 0);
            }
        }
        v54 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = f32_max_x86(as_f32((uint32_t)v54), as_f32((uint32_t)v47));
        if (v55 > 0.0f) {
            v51 = insert128(v51, as_u32(as_f32((uint32_t)v51) + as_f32((uint32_t)sub_14541e760(insert128(v54, as_u32(v55), 0, 32), 0.0f, 3.1415927f, 0.0f, this->f0x94_32, 0))), 0, 32);
        }
        v56 = this->f0xa0_f32;
        if (as_f32((uint32_t)v45) >= v56) {
            v51 = insert128(v51, as_u32(as_f32((uint32_t)v51) + as_f32((uint32_t)sub_14541e760(v45, v56, 3.1415927f, this->f0x98_32, this->f0x9c_32, 0))), 0, 32);
        }
    } else {
        v51 = 0;
    }
    v57 = as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)(((char *)((void *)this)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000), this->f0x34_32))) - as_f32((uint32_t)v37);
    v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v59 = fmodf(v58 + v57, 6.2831855f);
    v60 = as_f32((uint32_t)v59) - v58;
    v61 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v59, as_u32(v60), 0, 32));
    v62 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
    v63 = f32_max_x86(as_f32((uint32_t)v62), as_f32((uint32_t)v61));
    if (!(v63 > 0.0f)) {
        v64 = 0.0f;
    } else {
        v64 = as_f32((uint32_t)sub_14541e760(insert128(v62, as_u32(v63), 0, 32), 0.0f, 1.5707964f, 0.0f, 0x43480000, 0));
    }
    v65 = v2->f0xc_32;
    if (((uint8_t)v65 & 0x28) != 0) {
        if ((v65 & 4) == 0) {
            v66 = 0.0f;
            goto L_b33;
        }
    }
    if ((*(uint8_t *)(this->f0x8_64 + 82) & 1) == 0) {
        v66 = 0.0f;
    } else {
        v66 = as_f32((uint32_t)sub_14541e760(v49, 60.0f, 120.0f, 0.0f, 0x437a0000, 1));
    }
L_b33:
    v67 = as_u32(as_f32((uint32_t)v51) + v4 + (v64 + v66));
    v68 = v_fsub32x4(v28, *(uint128_u *)a3);
    v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
    v72 = as_f32(rsqrtss(as_u32(v71)));
    v73 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v71) & as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71)) + as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3));
    a2->f0x1c_f32 = v73;
    if (v73 > this->f0x90_f32) {
        this->f0x90_f32 = v73;
        v74 = *(v256_u *)&a2->f0x10_64;
        *(v256_u *)(((char *)((void *)this)) + 96) = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)this)) + 112) = v74;
    }
    return as_f32(v67);
}

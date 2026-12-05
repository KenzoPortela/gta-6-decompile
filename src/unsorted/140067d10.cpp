#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140067d10.h"
#include "unsorted/14005feb0.h"
#include "unsorted/140067880.h"
#include "unsorted/1400678d0.h"
#include "unsorted/14072fa90.h"
#include "unsorted/141fd5cd0.h"
#include "unsorted/143314790.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144eaee50.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/145006b70.h"
#include "unsorted/1452115d0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1455278f0.h"
#include "unsorted/1455b7270.h"

int32_t class_1463763a0__vf11(struct class_1463763a0 *self, struct s_140067d10_1 *a2, struct s_140067d10_2 *a3, struct s_140067d10_3 *a4)
{
    int64_t rbp;
    struct s_140067d10_32 *v1;
    void *v2, *v19, *v25;
    uint32_t v3, v6, v8, v20, v57, v61;
    struct s_140067d10_33 *v4;
    uint64_t v5, v9, v11, v12, v62;
    uint128_t v7, v14, v15, v16, v18, v22, v23, v24, v27, v28, v29, v30, v33, v34, v36, v37, v38, v41,
        v42, v43, v44, v45, v47, v49, v50, v51, v52, v53, v55, v56;
    struct s_1455b7270_0 *v10;
    float v13, v21, v31, v32, v35, v39, v40, v46, v48, v54;
    uint16_t v17;
    struct s_140067d10_34 *v26, *v58;
    struct s_144ef3e20_0 *v59;
    struct s_140067d10_35 *v60;
    uint8_t local_d0[8];
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (self->f0x5a_8 == 0) {
        if ((uint32_t)VCALL(a4, 1)(a4)   == 2) {
            return 0;
        }
    }
    if (self->f0x59_8 == 0) {
        if ((uint32_t)VCALL(a4, 1)(a4)   == 1) {
            return 0;
        }
    }
    if (self->f0x57_8 == 0) {
        if ((uint8_t)VCALL(a4, 7)(a4)   != 0) {
            return 0;
        }
    }
    if (self->f0x58_8 == 0) {
        if ((uint8_t)VCALL(a4, 8)(a4)   != 0) {
            return 0;
        }
    }
    if ((a4->f0x54_8 & 0x10) != 0) {
        return 0;
    }
    v1 = (struct s_140067d10_32 *)a2->f0x0_64;
    v2 = ((char *)((void *)v1)) + 0x29ed0;
    VCALL(a4, 4)(a4, local_c8);
    v3 = a4->f0x78_32;
    *(uint32_u *)local_d0 = v3;
    if (v3 == -2 && (v1->f0x29f70_8 & 1) != 0) {
        sub_145234880(((struct s_145234880_0 *)(v2)), local_d0, *(uint32_u *)local_c8, *(uint32_u *)&local_c8[4]);
    }
    if (a3->f0x22_8 == 1) {
        if ((uint8_t)sub_1455b7270(((struct s_143314790_1 *)(a3)), ((struct s_140bc9830_35 *)(v2)), *(uint32_u *)local_d0) == 0) {
            return 0;
        }
    }
    *(ptr_u *)&local_c8[24] = a2;
    v4 = (struct s_140067d10_33 *)a2->f0x10_64;
    if (v4 == NULL) {
        v5 = __clobbered_r8;
    } else {
        *(uint16_u *)&local_d0[6] = v4->f0x30_16;
        v6 = a3->f0x28_32;
        *(uint64_u *)&local_c8[16] = v6;
        if (v6 != 0) {
            v7 = *(uint128_t *)local_c8;
            v8 = *(uint32_u *)local_d0;
            v9 = *(uint64_u *)&local_c8[16] << 6;
            v10 = ((struct s_143314790_1 *)(((char *)((void *)a3)) + 44));
            v11 = 0;
            do {
                if ((uint8_t)sub_1455b7270(v10, ((struct s_140bc9830_35 *)(v2)), v8) != 0) {
                    v12 = v4->f0x28_64 + v11;
                    v13 = *(float_u *)(v12 + 36);
                    v14 = v_fsub32x4(*(uint128_t *)(v12 + 16), v7);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    if (v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                        v5 = __clobbered_r8;
                        rbp = v8;
                        goto L_b26;
                    }
                }
                v11 = v11 + 64;
                v10 = ((struct s_143314790_1 *)(((char *)((void *)v10)) + 36));
            } while (v9 != v11);
            rbp = v8;
        }
        v17 = *(uint16_u *)&local_d0[6];
        v5 = *(uint64_u *)&local_c8[16];
        if ((uint32_t)v5 >= v17) {
            if (v17 != 0) {
                return 0;
            }
        } else {
            v18 = *(uint128_t *)local_c8;
            v19 = (void *)((v5 << 6) + v4->f0x28_64 + 36);
            v20 = v17 - (uint32_t)v5;
            for (;;) {
                v21 = *(float_u *)v19;
                v22 = v_fsub32x4(*(uint128_t *)(((char *)(v19)) - 20), v18);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (v21 * v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) break;
                if (v20 == 1) {
                    return 0;
                }
                v19 = ((char *)(v19)) + 64;
                v20 = v20 - 1;
            }
        }
    }
L_b26:
    if ((uint8_t)((struct class_1463720d0 *)((struct class_1463720d0 *)self))->vf11(__noarg, v5, a4) == 0) {
        return 0;
    }
    v25 = *(ptr_u *)&local_c8[24];
    v26 = ((struct s_140067d10_34 *)(*(ptr_u *)v25));
    sub_144eaee50(self->f0x56_8, &local_a8, v26);
    if (self->f0x4c_f32 > -1.0f) {
        VCALL(a4, 4)(a4, &local_78, v26);
        v26 = ((struct s_140067d10_34 *)(*(ptr_u *)v25));
        ((struct class_1463763a0 *)(self))->sub_1455278f0(&local_88, v26);
        v27 = local_88;
        v28 = local_78;
        v29 = v_fsub32x4(v28, v27);
        v30 = v_fmul32x4(v29, v29);
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v32 = as_f32(rsqrtss(as_u32(v31)));
        v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
        if (as_f32((uint32_t)v33) > 0.0f) {
            v34 = atan2f(0.75f - as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2)) + as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)), v33);
            if (as_f32((uint32_t)(insert128(v34, as_u32(as_f32((uint32_t)v34) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > self->f0x4c_f32) {
                return 0;
            }
        }
    }
    v35 = self->f0x3c_f32;
    if (v35 > 0.0f) {
        v36 = local_a8;
        if (self->f0x5b_8 == 1) {
            v37 = v_fsub32x4(v36, *(uint128_u *)(((char *)((void *)v26)) + 0x2a020));
            v38 = v_fmul32x4(v37, v37);
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            v35 = f32_min_x86(v35, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39)) + 15.0f);
        }
        v41 = v_fsub32x4(v36, *(uint128_u *)local_c8);
        v42 = (uint128_t)as_u32(v35 * v35);
        v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v46 = self->f0x38_f32, v47 = (uint128_t)as_u32(v46 * v46), (v_fcmp_uge32x4(v45, v_shuffle32x4(v47, v47, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
            return 0;
        }
    }
    v48 = self->f0x40_f32;
    if (v48 > 0.0f) {
        v49 = *(uint128_t *)local_c8;
        v50 = (uint128_t)as_u32(v48 * v48);
        v51 = v_fsub32x4(v49, v49);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v54 = self->f0x44_f32;
    if (v54 > 0.0f) {
        v55 = *(uint128_t *)local_c8;
        v56 = v_fsub32x4(v55, v55);
        if (as_f32((uint32_t)(v_shuffle64x2(v56, v56, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v54) {
            return 0;
        }
    }
    v57 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    if (self->f0x56_8 != 1) {
        return v57;
    }
    if ((int32_t)sub_14072fa90(((void *)(v26->f0x2a070_64))) < 1) {
        return v57;
    }
    v58 = ((struct s_140067d10_34 *)(*(ptr_u *)v25));
    local_98 = *(uint128_t *)local_c8;
    v59 = (struct s_144ef3e20_0 *)sub_1452115d0(v58->f0x2a070_64, &local_98);
    if (v59 == NULL) {
        return v57;
    }
    v60 = (struct s_140067d10_35 *)sub_144ef3e20(v59);
    if (v60 == NULL) {
        return v57;
    }
    if ((uint8_t)sub_141fd5cd0(((struct s_140001440_32 *)(v60)), a4) == 0) {
        return 0;
    }
    if ((~v60->f0xa4_32 & 0x7ffe) != 0) {
        v61 = v60->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v61, v61 >> 16) != 0) {
            v62 = VCALL(a4, 8)(a4);
            if ((uint8_t)v62 == 0) {
                return v57;
            }
            return 0;
        }
    }
    v62 = VCALL(a4, 7)(a4);
    if ((uint8_t)v62 == 0) {
        return v57;
    }
    return 0;
}

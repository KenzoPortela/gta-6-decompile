#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ea6450.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f92480.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d290.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/14521d490.h"

int32_t sub_140ea6450(struct class_14655f2f0 *a1, struct class_14655f2f0 *a2, uint128_t a3, uint64_t a4)
{
    uint128_t v1;

    a1->vt->vf4__purecall(a1,   &v1);
    return sub_140ea64b0(a1, __noarg, a3, v1, a4);
}

int32_t sub_140ea64b0(struct class_14655f2f0 *a1, uint64_t a2, float a3, uint128_t a4, uint64_t a5)
{
    struct class_14655f2f0 *rdi;
    uint128_t xmm1;
    struct s_140ea64b0_32 *v1;
    float v2;
    void *v3;
    uint32_t v4, v13, v32;
    int32_t v5, v24;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51;
    uint8_t local_e8[48];

    v1 = (struct s_140ea64b0_32 *)a5;
    v2 = as_f32((uint32_t)xmm1) - a3;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
    v3 = (void *)v1 + 16;
    *(uint128_t *)v3 = 0;
    if (!(a3 > 0.0f)) {
        v4 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        if (!(0.0f > a3)) {
            return v4;
        }
        if (v2 > as_f32((uint32_t)a4)) {
            if ((uint8_t)sub_140ea6950(a1, __noarg, as_u128(fmodf(v2, a4)) ^ u128(0x8000000080000000, 0x8000000080000000), v1) == 0) {
                return 0;
            }
            if (!(v2 - as_f32((uint32_t)a4) > as_f32((uint32_t)a4))) {
                a2 = __clobbered_rdx;
            } else {
                if ((uint8_t)sub_140ea6950(a1, __noarg, a4 ^ u128(0x8000000080000000, 0x8000000080000000), local_e8) == 0) {
                    return 0;
                }
                v5 = f32_to_i32_trunc(f32_round_floor(v2 / as_f32((uint32_t)a4)) + -1.0f);
                if (v5 == 0) {
                    a2 = __clobbered_rdx;
                } else {
                    v6 = *(uint128_t *)local_e8;
                    v7 = *(uint128_t *)&local_e8[16];
                    v8 = *(uint128_t *)v1;
                    v9 = *(uint128_t *)v3;
                    v10 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v11 = v_shuffle32x4(v10, v6, 0, 5, 2, 7);
                    v12 = v_shuffle32x4(v10, v6, 4, 1, 2, 7);
                    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
                    v13 = v5;
                    do {
                        v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                        v15 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
                        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v14, *(uint128_u *)&local_e8[32]));
                        v17 = v_fadd32x4(v16, v16);
                        v18 = (uint32_t)v8;
                        v19 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
                        v9 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)), v_fmuladd32x4(v19, v17, v_fadd32x4(v9, v7)));
                        v8 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 0, 7, 6), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v6, v10, 1, 2), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v11, v11, 3, 2, 5, 4), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v6, v19))));
                        v13 = v13 - 1;
                    } while (v13 != 0);
                    *(uint128_t *)v1 = v8;
                    *(uint128_t *)v3 = v9;
                    a2 = __clobbered_rdx;
                }
            }
        }
        if ((uint8_t)sub_140ea6950(a1, a2, insert128(xmm1, as_u32(f32_max_x86(as_f32((uint32_t)xmm1) - as_f32((uint32_t)a4), a3)), 0, 32), local_e8) == 0) {
            return 0;
        }
        v20 = *(uint128_t *)v1;
        v21 = *(uint128_t *)&local_e8[16];
        v22 = *(uint128_t *)local_e8;
    } else {
        if (0.0f > v2) {
            v23 = insert128(xmm1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            if ((uint8_t)sub_140ea6950(a1, __noarg, fmodf(v23, a4), v1) == 0) {
                return 0;
            }
            if (!(as_f32((uint32_t)v23) > as_f32((uint32_t)a4))) {
                a2 = __clobbered_rdx;
                rdi = a1;
            } else {
                if ((uint8_t)sub_140ea6950(a1, __noarg, a4, local_e8) == 0) {
                    return 0;
                }
                v24 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v23) / as_f32((uint32_t)a4)));
                if (v24 != 0) {
                    v25 = *(uint128_t *)local_e8;
                    v26 = *(uint128_t *)&local_e8[16];
                    v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v28 = v_shuffle32x4(v27, v25, 0, 5, 2, 7);
                    v29 = v_shuffle32x4(v27, v25, 4, 1, 2, 7);
                    v30 = *(uint128_t *)v1;
                    v31 = *(uint128_t *)v3;
                    v32 = v24;
                    do {
                        v33 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                        v34 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
                        v35 = v_fmuladd32x4(v34, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v33, v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
                        v36 = v_fadd32x4(v35, v35);
                        v37 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
                        v38 = (uint32_t)v30;
                        v31 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v33)), v_fmuladd32x4(v37, v36, v_fadd32x4(v31, v26)));
                        v30 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 0, 7, 6), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v25, v27, 1, 2), v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v28, v28, 3, 2, 5, 4), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v37, v25))));
                        v32 = v32 - 1;
                    } while (v32 != 0);
                    *(uint128_t *)v1 = v30;
                    *(uint128_t *)v3 = v31;
                }
                a2 = __clobbered_rdx;
                rdi = a1;
            }
        }
        if ((uint8_t)sub_140ea6950(a1, a2, insert128(xmm1, as_u32(f32_min_x86(as_f32((uint32_t)xmm1), a3)), 0, 32), local_e8) == 0) {
            return 0;
        }
        v20 = *(uint128_t *)v1;
        v21 = *(uint128_t *)&local_e8[16];
        v22 = *(uint128_t *)local_e8;
        v4 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    v39 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v40 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
    v41 = v_fmuladd32x4(v40, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
    v42 = v_fadd32x4(v41, v41);
    v43 = v1->f0x4_32;
    v44 = v1->f0xc_32;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = v1->f0x8_32;
    v47 = v1->f0x0_32;
    v48 = v_fadd32x4(v_fmuladd32x4(v45, v42, v_fadd32x4(v21, *(uint128_u *)v3)), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v39)));
    v49 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = v_shuffle32x4(v49, v22, 0, 5, 2, 7);
    v51 = v_shuffle32x4(v49, v22, 4, 1, 2, 7);
    *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle64x2(v22, v49, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fmul32x4(v22, v45))));
    *(uint128_t *)v3 = v48;
    return v4;
}

int8_t sub_140ea6950(struct class_14655f2f0 *a1, uint64_t a2, float a3, void *a4)
{
    uint128_t xmm1;
    uint64_t rax;
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v3;
    uint8_t local_78[32];
    uint8_t local_58[32];

    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f80000000000000;
    v1 = a4 + 16;
    *(uint128_t *)v1 = 0;
    if (a3 == 0.0f) {
        return 1;
    }
    if (!(a3 > 0.0f)) {
        a1->vt->vf4__purecall(a1,   &v2);
        v3 = f32_max_x86(as_f32((uint32_t)xmm1) - as_f32((uint32_t)v2), a3);
    } else {
        v3 = f32_min_x86(as_f32((uint32_t)xmm1), a3);
    }
    if ((uint8_t)sub_140ea6ac0(a1, local_78, insert128(xmm1, as_u32(as_f32((uint32_t)xmm1) - v3), 0, 32)) != 0) {
        rax = sub_140ea6ac0(a1, __noarg, local_58);
        if ((uint8_t)rax != 0) {
            v4 = *(uint128_t *)local_78;
            v5 = v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)&local_78[16]);
            v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
            v7 = *(uint128_t *)local_58;
            v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v9 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
            v10 = v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v8));
            v11 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = v_fadd32x4(v10, v10);
            v13 = *(uint32_u *)&local_78[8];
            v14 = *(uint32_u *)&local_78[12];
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = v_shuffle32x4(v11, v7, 0, 5, 2, 7);
            v17 = *(uint32_u *)local_78;
            v18 = *(uint32_u *)&local_78[4];
            v19 = v_shuffle32x4(v11, v7, 4, 1, 2, 7);
            *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle64x2(v7, v11, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v7, v15))))));
            *(uint128_t *)v1 = v_fadd32x4(v_fmuladd32x4(v15, v12, v5), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v8)));
            return 1;
        }
    }
    return 0;
}

int32_t sub_140ea6ac0(struct class_14655f2f0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_178[72];
    uint8_t local_130[20];
    uint8_t local_118[64];
    uint8_t local_d8[160];

    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    *(uint128_t *)(a3 + 16) = 0;
    sub_144f92480(local_178);
    *(uint64_u *)local_130 = 0;
    *(uint64_u *)&local_130[12] = 0;
    sub_14521d290(local_178, local_130, 24);
    sub_1403706f0(local_178, 0x7e58c0a0, 0, 2);
    sub_1403706f0(local_178, 0x103ca38a, 0, 0);
    sub_14521d3d0(local_118, local_178, local_d8, 160, 1);
    sub_14521d490(a1, local_118, __noarg);
    v1 = sub_140276e60(local_118, 0x7e58c0a0, 0x103ca38a, 0, a3, 1);
    sub_144e3f350(local_118);
    sub_14521d280(local_178);
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a5d60.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"

int32_t sub_1413a5d60(struct s_1413a5d60_0 *a1, struct s_1413a6440_0 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    local_e8 = 0;
    sub_1413a6440(a2, ((uint64_t)(local_c8)), &local_e8);
    v1 = a1->f0x8_64;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4((uint128_t)a1->f0x10_64, v1);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_shuffle32x4(v3, v3, 0, 1, 4, 4));
    v9 = (uint32_t)v8;
    v10 = v_shuffle32x4(v_shuffle32x4(v8, v8, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0, 4, 1, 5);
    v11 = v_fmul32x4(v2, v2);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = rsqrtps(v13);
    v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v2), v10);
    local_108 = v15;
    v16 = v_fmul32x4(v15, v10);
    v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_select32x4(v_fcmp_olt32x4(v18, v19), v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
    local_d8 = v_fmax_x86_32x4(v19, v18);
    local_f8 = v20;
    sub_1413a64c0(&local_f8, &local_108, &local_d8);
    v21 = local_d8;
    v22 = rcpps(v21);
    v23 = v_fmul32x4(v20, v_fsub32x4(*(uint128_t *)local_c8, v1));
    v24 = v_fmul32x4(v20, v_fsub32x4(*(uint128_t *)&local_c8[16], v1));
    v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v28 = ~v_fcmp_oeq32x4(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21);
    v29 = v28 & v_fmul32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0));
    v30 = v28 & v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
    v31 = v_fmul32x4(v20, v_fsub32x4(*(uint128_t *)&local_c8[32], v1));
    v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v28 & v_fmul32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0));
    v34 = v_fmul32x4(v20, v_fsub32x4(*(uint128_t *)&local_c8[48], v1));
    v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v28 & v_fmul32x4(v25, v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    v37 = v_fadd32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v29, v30), v33), v36), u128(0xbccccccdbccccccd, 0xbccccccdbccccccd));
    v38 = v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v29, v30), v33), v36), u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(0, v_fmul32x4(v38, v37)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_olt32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v38), v37, v38)), local_108, v2);
    }
    return 0;
}

int8_t class_14669b8f0::vf2(struct s_1413a6440_0 *a2, void *a3)
{
    struct class_14669b8f0 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53;
    uint8_t v52;
    bool v54;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = self->f0x1c_32;
    v2 = *(uint128_t *)a2;
    v3 = self->f0x20_32;
    v4 = v_shuffle32x4(*(uint128_u *)&self->f0x1c_32, v1, 0, 1, 4, 4);
    v5 = v_fmul32x4(v2, v2);
    v6 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), v6);
    local_1c8 = v10;
    v11 = v_fmul32x4(v6, v10);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_168 = v13;
    if (__builtin_expect(!!((v_fcmp_uge32x4(v13, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        return 0;
    }
    local_148 = 0;
    sub_1413a6440(a2, ((uint64_t)(local_1a8)), &local_148);
    v14 = self->f0x24_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = self->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint128_t *)local_1a8;
    if (((v_fcmp_une32x4(v17, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) | v_fcmp_une32x4(v15, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v19 = self->f0x14_64;
        v20 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v21 = v_fadd32x4(v2, v_shuffle32x4(v19, v19, 0, 1, 4, 4));
        v22 = v_fmul32x4(v20, v_fsub32x4(v18, v21));
        v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_fmul32x4(v20, v_fsub32x4(v18, v19));
        v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint128_t *)&local_1a8[16];
        v29 = *(uint128_t *)&local_1a8[32];
        v30 = *(uint128_t *)&local_1a8[48];
        v31 = v_fmul32x4(v_fsub32x4(v28, v21), v20);
        v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_fmul32x4(v_fsub32x4(v28, v19), v20);
        v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_fmul32x4(v_fsub32x4(v29, v21), v20);
        v38 = v_fmul32x4(v_fsub32x4(v30, v21), v20);
        v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_fmul32x4(v_fsub32x4(v29, v19), v20);
        v44 = v_fmul32x4(v_fsub32x4(v30, v19), v20);
        v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_fmin_x86_32x4(v48, v_fmin_x86_32x4(v42, v_fmin_x86_32x4(v46, v_fmin_x86_32x4(v40, v_fmin_x86_32x4(v36, v_fmin_x86_32x4(v33, v_fmin_x86_32x4(v27, v_fmin_x86_32x4(v24, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))))));
        v50 = v_fmax_x86_32x4(v48, v_fmax_x86_32x4(v42, v_fmax_x86_32x4(v46, v_fmax_x86_32x4(v40, v_fmax_x86_32x4(v36, v_fmax_x86_32x4(v33, v_fmax_x86_32x4(v27, v_fmax_x86_32x4(v24, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))));
        if ((((v_fcmp_olt32x4(v50, v15) & v_fcmp_olt32x4(v49, v15)) | (v_fcmp_olt32x4(v17, v50) & v_fcmp_olt32x4(v17, v49))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
    } else {
        v28 = *(uint128_t *)&local_1a8[16];
        v29 = *(uint128_t *)&local_1a8[32];
        v30 = *(uint128_t *)&local_1a8[48];
    }
    *(uint128_t *)local_f8 = v_fsub32x4(v18, v2);
    *(uint128_t *)&local_f8[16] = v_fsub32x4(v28, v2);
    *(uint128_t *)&local_f8[32] = v_fsub32x4(v29, v2);
    *(uint128_t *)&local_f8[48] = v_fsub32x4(v30, v2);
    local_118 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    self->sub_1413a6540(&local_108, &local_118, local_f8);
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, local_108) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        self->sub_1413a6540(&local_1b8, &local_128, local_f8);
        v51 = v_fmul32x4(v_fmin_x86_32x4(local_1b8, u128(0x3f0000003f000000, 0x3f0000003f000000)), v4);
        v52 = 1;
    } else {
        local_158 = v6;
        sub_1413a64c0(&local_158, &local_1c8, &local_168);
        local_138 = local_168;
        self->sub_1413a6540(&local_1b8, &local_138, local_1a8);
        v53 = local_1b8;
        v54 = (v_fcmp_uge32x4(0, v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v52 = v54;
        if (!v54) {
            *(uint128_t *)a3 = *(uint128_t *)a2;
            return v52;
        }
        v51 = v_fmuladd32x4(v_fneg32x4(v53), local_1c8, v2);
    }
    *(uint128_t *)a3 = v51;
    return v52;
}

void sub_1413a6440(struct s_1413a6440_0 *a1, uint64_t a2, void *a3)
{
    struct s_1413a6440_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1413a6440_32 *)a1->f0x40_64;
    v2 = *(uint128_t *)a3;
    v3 = v1->f0x8_32;
    local_18 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2);
    v4 = v1->f0x4_32;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_58 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2);
    sub_141688f80(&local_48, &local_38, &local_28, &local_58, ((uint64_t)(&local_18)), a2);
    return;
}

void sub_1413a64c0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    if ((v_fcmp_uge32x4(*(uint128_t *)a3, u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v1 = *(uint128_t *)a1;
        v2 = (uint32_t)v1;
        v3 = v_shuffle32x4(v_shuffle32x4(v1, v1, 1, 1, 3, 3), v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v4 = v_fmul32x4(v3, *(uint128_u *)a2);
        v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        *(uint128_t *)a2 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(0, v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v3, v3 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)));
        *(uint64_u *)a3 = 0x3f0000003f000000;
        *(uint64_u *)(((char *)(a3)) + 8) = 0x3f0000003f000000;
    }
    return;
}

void class_14669b8f0::sub_1413a6540(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_68 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a3;
    local_58 = v1;
    this->sub_1413a6690(a2, &local_58, &local_68);
    local_88 = *(uint128_t *)(((char *)(a4)) + 16);
    local_78 = v1;
    this->sub_1413a6690(&local_d8, &local_78, &local_88);
    v2 = *(uint128_t *)a2;
    if ((v_fcmp_uge32x4(v2, local_d8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = *(uint128_t *)a2;
        *(uint128_t *)a2 = local_d8;
    }
    local_a8 = *(uint128_t *)(((char *)(a4)) + 32);
    local_98 = v1;
    this->sub_1413a6690(&local_d8, &local_98, &local_a8);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v2, local_d8) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v2 = *(uint128_t *)a2;
        *(uint128_t *)a2 = local_d8;
    }
    local_c8 = *(uint128_t *)(((char *)(a4)) + 48);
    local_b8 = v1;
    this->sub_1413a6690(&local_d8, &local_b8, &local_c8);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v2, local_d8) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        *(uint128_t *)a2 = local_d8;
    }
    return;
}

void class_14669b8f0::sub_1413a6690(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(v_fsub32x4(*(uint128_u *)(((char *)((void *)this)) + 20), *(uint128_u *)a4), *(uint128_u *)(((char *)((void *)this)) + 28));
    v3 = rcpps(v1);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fcmp_une32x4(v1, v1 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    return;
}

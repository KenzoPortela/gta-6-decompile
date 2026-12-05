#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e4b120.h"
#include "unsorted/140019db0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140229980.h"
#include "unsorted/140655590.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/14154f4c0.h"
#include "unsorted/143298770.h"
#include "unsorted/1433a36b0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e5f6d0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145408670.h"
#include "unsorted/145432060.h"

void class_1463ddd70::vf11()
{
    uint32_t v1;
    uint128_t v2, v3, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v26, v28,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint8_t v4;
    void *v5, *v48;
    float v8, v11, v12, v21, v25, v27, v29;
    v256_t v49;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[64];
    uint8_t local_108[64];

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf11();
    if (*(uint64_u *)&g_14a94d9f0 == 0) {
        return;
    }
    this->f0xf4c_8 = 1;
    sub_140e4b5a0(this, 1, 0);
    v1 = *(uint32_u *)&g_149e6ffc8;
    ((uint32_t (*)(FD_ANYARGS))sub_1450cd320)(  &v2);
    if (__builtin_expect(!!(v1 == 0 || as_f32((uint32_t)v2) > 0.0f), 0)) {
        if (as_f32((uint32_t)v2) > 0.0f) goto L_140e4b2a2;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v3);
        if (0.0f >= as_f32((uint32_t)v3)) goto L_140e4b2a2;
    }
    this->f0xf4c_8 = 0;
    v4 = 0;
    goto L_b5;
L_140e4b2a2:
    v5 = ((char *)((void *)this)) + 32;
    sub_144f2b0e0(local_158);
    *(uint128_t *)local_168 = *(uint128_t *)local_158;
    *(uint128_t *)local_178 = 0;
    sub_1433a36b0(local_158, local_168, local_178);
    v6 = *(uint128_t *)local_168;
    v7 = *(uint128_t *)local_158;
    v8 = *(float_u *)&local_158[8];
    v9 = *(uint32_u *)&local_158[4];
    v10 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v6, v7));
    v11 = f32_max_x86(f32_max_x86(*(float_u *)local_178, *(float_u *)&local_178[4]), 20.0f);
    v12 = v11 * 0.0078125f;
    v13 = v_shuffle32x4(v10, sub_14329a010(v10, v12), 4, 5, 2, 3);
    v14 = v_shuffle32x4(v13, sub_14329a010(v_shuffle32x4(v10, v10, 1, 1, 3, 3), v12), 0, 4, 2, 3);
    v15 = v_fsub32x4(v6, v7);
    *(float_u *)&local_168[8] = v8 + f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)), 20.0f);
    v16 = *(uint128_t *)local_168;
    v17 = *(uint32_u *)&local_168[4];
    v18 = sub_14154f4c0(v7, v9, v16, v17);
    v19 = v_shuffle32x4(v14, v18, 0, 1, 4, 3);
    v20 = sub_1408aedb0(v7, v9, v16, v17);
    v21 = v8 + -8.0f;
    if (as_f32((uint32_t)v18) >= as_f32((uint32_t)v20)) {
        v22 = v_shuffle32x4(v19, (uint128_t)as_u32(v21), 0, 1, 4, 3);
        v23 = v_shuffle32x4(v14, v16, 0, 1, 6, 3);
    } else {
        v22 = v_shuffle32x4(v19, insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), v21)), 0, 32), 0, 1, 4, 3);
        v23 = v_shuffle32x4(v14, insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)))), 0, 32), 0, 1, 4, 3);
    }
    v24 = v_shuffle64x2(v22, v22, 1, 2);
    v25 = as_f32((uint32_t)v24) + -4.0f;
    v26 = v_shuffle64x2(v23, v23, 1, 2);
    v27 = as_f32((uint32_t)v26) + 2.0f;
    v28 = v_shuffle32x4(v23, insert128(v26, as_u32(v27), 0, 32), 0, 1, 4, 3);
    this->f0xf50_f32 = v27;
    this->f0xf54_f32 = v25;
    v29 = v27 - v25;
    v30 = v_fsub32x4(v28, v_shuffle32x4(v22, insert128(v24, as_u32(v25), 0, 32), 0, 1, 4, 3));
    *(uint128_t *)&local_108[48] = v28;
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    v36 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    *(uint128_t *)&local_108[32] = v35;
    v37 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v38 = v_fmuladd32x4(v_fneg32x4(v37), u128(0x3f800000, 0x0), v_fmul32x4(v36, 0x3f800000));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
    *(uint128_t *)local_108 = v43;
    *(uint128_t *)&local_108[16] = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v37));
    sub_144fa32f0(((struct s_140031a00_35 *)(v5)), ((struct s_1401ec2b0_35 *)(local_108)), 0);
    v44 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_145432060(((struct s_140031a00_35 *)(v5)), v44, v11, v44, v11, 0, v29);
    if (this->f0x735_8 == 0) {
        *(uint64_u *)local_148 = 0x3f800000;
        *(uint64_u *)&local_148[8] = 0;
        *(uint64_u *)&local_148[16] = 0x3f80000000000000;
        *(uint64_u *)&local_148[24] = 0;
        *(uint64_u *)&local_148[32] = 0;
        *(uint64_u *)&local_148[40] = 0x3f800000;
        *(uint128_t *)&local_148[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(v5)), local_148, 0);
    }
    this->f0x735_8 = 1;
    v45 = v_fdiv32x4(0xbf8000003f000000, v_shuffle32x4((uint128_t)as_u32(v11), insert128(v26, as_u32(v29), 0, 32), 0, 4, 2, 3));
    v46 = (uint32_t)v45;
    v47 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v46, v46, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v48 = ((char *)((void *)this)) + ((int64_t)*(int32_u *)&g_14a210d10 << 4);
    *(uint128_t *)(((char *)(v48)) + 3824) = v_shuffle32x4(v45, v45, 0, 0, 5, 4);
    *(uint128_t *)(((char *)(v48)) + 3856) = v_shuffle32x4(v_shuffle32x4(v47, insert128(v26, as_u32(v27 / v29), 0, 32), 0, 1, 4, 3), v47, 0, 1, 2, 4);
    v4 = this->f0xf4c_8;
L_b5:
    this->f0x752_8 = v4;
    v49 = *(v256_u *)(((char *)((void *)this)) + 224);
    *(v256_u *)&local_148[32] = *(v256_u *)(((char *)((void *)this)) + 256);
    *(v256_u *)local_148 = v49;
    sub_140e4b5d0(v4 & 1, ((char *)((void *)this)) + 160, local_148);
    *(uint8_t *)&g_146ade5a8 = this->f0xf4c_8;
    return;
}

void sub_140e4b5a0(struct class_1463ddd70 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint16_t v2;

    a1->f0x12_16 = 6;
    v1 = a2 != 0 ? (uint32_t)0x4074 : 112;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = v1 | 4;
    } else {
        v2 = v1;
    }
    a1->f0x10_16 = (uint32_t)v2 | 0x3e00;
    return;
}

uint64_t sub_140e4b5d0(uint8_t a1, void *a2, void *a3)
{
    uint64_t v1;
    v256_t v2, v3;

    v1 = (uint64_t)(uint32_t)sub_144e60030() * 480;
    *(uint8_t *)(g_1476b8be0 + v1) = a1;
    v2 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(g_1476b8aa0 + v1) = *(v256_u *)a2;
    *(v256_u *)(g_1476b8ac0 + v1) = v2;
    v3 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(g_1476b8b60 + v1) = *(v256_u *)a3;
    *(v256_u *)(g_1476b8b80 + v1) = v3;
    return v1;
}

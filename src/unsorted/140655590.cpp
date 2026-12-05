#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140655590.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1451d1230.h"
#include "unsorted/145432060.h"

void class_1463dd8d0::vf11()
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t v2, v3;
    void *v5;
    float v13, v15, v18, v19;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf11();
    if (*(uint64_u *)&g_14a94d9f0 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_146ade58c;
    *(uint128_t *)&g_1484db930 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0x40800000, 0, 1, 4, 3);
    this->f0x12_16 = 6;
    this->f0x10_8 = this->f0x10_8 | 0x40;
    sub_1406558c0(&local_f8);
    v2 = *(uint8_t *)&g_1484db920;
    if (v2 != 1) {
        v3 = v2;
    } else {
        v4 = local_f8;
        v5 = ((char *)((void *)this)) + 32;
        v6 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&g_1484db930);
        v7 = v_fsub32x4(v4, v6);
        v8 = v_fadd32x4(v6, v4);
        v9 = v_shuffle64x2(v7, v7, 1, 2);
        v10 = v_fmul32x4(v_fadd32x4(v7, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = v_fsub32x4(v8, v10);
        v12 = v_shuffle64x2(v8, v8, 1, 2);
        v13 = f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
        v14 = insert128(v11, as_u32(v13), 0, 32);
        v15 = v13 * 0.03125f;
        v16 = (uint128_t)as_u32(1.0f / v15);
        v17 = v_shuffle32x4(v10, v_fmul32x4(v_fround_rdn32x4(v_fmul32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0))), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0)), 4, 5, 2, 3);
        v18 = f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v9));
        v19 = as_f32((uint32_t)v9) + 0.0101f;
        v20 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < v19), 0, 32), insert128(v9, as_u32(v19), 0, 32), insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12) + 0.0101f, as_f32((uint32_t)v12))), 0, 32));
        v21 = v_shuffle32x4(v17, v20, 0, 1, 4, 3);
        v22 = v_fsub32x4(v21, v_shuffle32x4(v17, insert128(v12, as_u32(v18), 0, 32), 0, 1, 4, 3));
        *(uint128_t *)&local_e8[48] = v21;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        v28 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        *(uint128_t *)&local_e8[32] = v27;
        v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v30 = v_fmuladd32x4(v_fneg32x4(v29), u128(0x3f800000, 0x0), v_fmul32x4(v28, 0x3f800000));
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
        *(uint128_t *)local_e8 = v35;
        *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v29));
        sub_144fa32f0(((struct s_140031a00_35 *)(v5)), ((struct s_1401ec2b0_35 *)(local_e8)), 0);
        v36 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_145432060(((struct s_140031a00_35 *)(v5)), v36, v14, v36, v13, 0x3c23d70a, as_f32((uint32_t)v20) - v18);
        if (this->f0x735_8 == 0) {
            *(uint64_u *)local_a8 = 0x3f800000;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_a8[24] = 0;
            *(uint64_u *)&local_a8[32] = 0;
            *(uint64_u *)&local_a8[40] = 0x3f800000;
            *(uint128_t *)&local_a8[48] = 0;
            sub_144e3d5c0(((struct s_140031a00_35 *)(v5)), local_a8, 0);
        }
        this->f0x735_8 = 1;
        v3 = *(uint8_t *)&g_1484db920;
    }
    this->f0x752_8 = v3;
    return;
}

struct s_140655840_16 *class_1463dd810::vf11()
{
    struct s_140655840_16 *v1;
    uint32_t v2;
    uint128_t v3;

    class_1463dd760__vf11((struct class_1463dd760 *)this);
    v1 = (struct s_140655840_16 *)sub_1406558a0(this);
    v2 = v1->f0x6d4_32;
    v3 = *(uint128_u *)(((char *)((void *)v1)) + 224) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)this)) + 1920) = *(uint128_t *)(((char *)((void *)v1)) + 240);
    *(uint128_t *)(((char *)((void *)this)) + 1936) = v3;
    this->f0x7a0_32 = v2;
    return v1;
}

void *sub_1406558a0(struct class_1463dd810 *a1)
{
    uint64_t v1;

    v1 = a1->f0x7a8_64;
    return (void *)(v1 != 0 ? v1 : (uint64_t)a1 + 32);
}

int8_t sub_1406558c0(void *a1)
{
    struct s_1406558c0_32 *v1, *v3, *v4;
    uint8_t v2;
    uint128_t v5;
    uint128_t local_28;

    v1 = ((struct s_1406558c0_32 *)(*(ptr_u *)&g_14ab56e38));
    *(uint128_t *)a1 = 0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1406558c0_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1406558c0_32 *)v3->f0x898_64;
            if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 1) {
                v1 = v4;
                v3 = v4;
            } else {
                v3 = v4;
            }
        }
        local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_28, a1);
        v2 = 1;
    }
    v5 = *(uint128_t *)a1;
    *(uint8_t *)&g_1484db920 = v2;
    *(uint128_t *)&g_1484db910 = v5;
    return v2;
}

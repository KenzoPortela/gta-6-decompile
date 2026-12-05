#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140008a30.h"
#include "unsorted/144dad4b0.h"

uint64_t sub_140008a30(void *a1, struct s_140008a30_1 *a2, struct s_140008a30_2 *a3, struct s_140008a30_3 *a4, uint64_t a5)
{
    void *v1, *v2;
    float v3, v4, v6, v7, v8, v10, v11, v12;
    struct s_140008a30_32 *v5;
    struct s_140008a30_33 *v9;
    uint128_t v13;
    uint32_t v14;

    v1 = (void *)a5;
    a4->f0x0_32 = 0;
    v2 = a1 + 0x4c50;
    v3 = a3->f0xc4_f32 * a2->f0x534_f32;
    a4->f0x4_32 = 0;
    v4 = a3->f0x184_f32 * a2->f0x534_f32;
    *(uint32_u *)v1 = 0;
    v5 = (struct s_140008a30_32 *)sub_144db2b70(v2, 0);
    v6 = 1.0f / f32_max_x86(f32_max_x86(1e-5f, v4), f32_max_x86(1e-5f, v3));
    v7 = f32_min_x86(1.0f, f32_max_x86(1e-5f, a3->f0xc4_f32 * a2->f0x534_f32) * v6);
    a4->f0x0_f32 = v7;
    v8 = v7 * v5->f0x1080_f32;
    a4->f0x0_f32 = v8;
    *(float_u *)v1 = v8 + *(float_u *)v1;
    v9 = (struct s_140008a30_33 *)sub_144db2b70(v2, 1);
    v10 = f32_min_x86(1.0f, f32_max_x86(1e-5f, a3->f0x184_f32 * a2->f0x534_f32) * v6);
    a4->f0x4_f32 = v10;
    v11 = v10 * v9->f0x1080_f32;
    a4->f0x4_f32 = v11;
    v12 = v11 + *(float_u *)v1;
    v13 = insert128(0x3f800000, as_u32(v12), 0, 32);
    *(float_u *)v1 = v12;
    v14 = v_fcmp_ugt32x4(v13, 0) & v_fcmp_uge32x4(0x3f800000, v13);
    return ((uint64_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}

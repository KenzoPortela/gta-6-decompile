#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c7b620.h"
#include "unsorted/144e523e0.h"

void sub_140c7b620(struct class_1463e2d30 *a1)
{
    struct s_140c7b660_1 *v1;
    uint64_t v2;

    v1 = ((struct s_140c7b660_1 *)(((char *)((void *)a1)) + 48));
    v2 = 0;
    do {
        sub_140c7b660(a1, v1, *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 56) + (v2 << 1)));
        v1 = ((struct s_140c7b660_1 *)(((char *)((void *)v1)) + 80));
        v2 = v2 + 1;
    } while (v2 != 50);
    return;
}

void sub_140c7b660(struct class_1463e2d30 *a1, struct s_140c7b660_1 *a2, uint32_t a3)
{
    struct class_1463e2ce0 *v1, *v18, *v34;
    uint64_t v2, v5, v8, v11, v14, v17, v21, v24, v27, v30, v33, v39;
    float v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v19, v20, v22, v23, v25, v26, v28, v29, v36, v37,
        v38, v40, v41, v42;
    uint128_t v31, v32, v35;
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_144e523e0(&local_b0, a3 + a1->f0x20_32);
    v1 = (struct class_1463e2ce0 *)a1->f0x10_64;
    v2 = local_b0;
    ((struct class_1463e2ce0 *)(v1))->sub_140c7bbe0(local_d8);
    v3 = *(float_u *)local_d8;
    ((struct class_1463e2ce0 *)(v1))->sub_140c7bc30(local_c8);
    v4 = *(float_u *)local_c8;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    local_b0 = v5;
    a2->f0x0_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fffff), (v3 - v4) * 1.1920929e-7f, v4);
    ((struct class_1463e2ce0 *)(v1))->sub_140c7bc50(local_d8);
    v6 = *(float_u *)local_d8;
    ((struct class_1463e2ce0 *)(v1))->sub_140c7bc70(local_c8);
    v7 = *(float_u *)local_c8;
    v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    local_b0 = v8;
    a2->f0x10_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f, v6 - v7, v7);
    ((struct class_1463e2ce0 *)(v1))->sub_140c7bc90(local_d8);
    v9 = *(float_u *)local_d8;
    ((struct class_1463e2ce0 *)(v1))->sub_140c7bcb0(local_c8);
    v10 = *(float_u *)local_c8;
    v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    local_b0 = v11;
    a2->f0x20_f32 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f, v9 - v10, v10);
    ((struct class_1463e2ce0 *)(v1))->sub_140c7bbe0(local_d8);
    v12 = *(float_u *)&local_d8[4];
    ((struct class_1463e2ce0 *)(v1))->sub_140c7bc30(local_c8);
    v13 = *(float_u *)&local_c8[4];
    v14 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    local_b0 = v14;
    a2->f0x4_f32 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fffff), (v12 - v13) * 1.1920929e-7f, v13);
    ((struct class_1463e2ce0 *)(v1))->sub_140c7bc50(local_d8);
    v15 = *(float_u *)&local_d8[4];
    ((struct class_1463e2ce0 *)(v1))->sub_140c7bc70(local_c8);
    v16 = *(float_u *)&local_c8[4];
    v17 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    local_b0 = v17;
    a2->f0x14_f32 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fffff) * 1.1920929e-7f, v15 - v16, v16);
    v18 = (struct class_1463e2ce0 *)a1->f0x10_64;
    ((struct class_1463e2ce0 *)(v18))->sub_140c7bc90(local_d8);
    v19 = *(float_u *)&local_d8[4];
    ((struct class_1463e2ce0 *)(v18))->sub_140c7bcb0(local_c8);
    v20 = *(float_u *)&local_c8[4];
    v21 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    local_b0 = v21;
    a2->f0x24_f32 = f32_fma((float)(int32_t)((uint32_t)v21 & 0x7fffff) * 1.1920929e-7f, v19 - v20, v20);
    ((struct class_1463e2ce0 *)(v18))->sub_140c7bbe0(local_d8);
    v22 = *(float_u *)&local_d8[8];
    ((struct class_1463e2ce0 *)(v18))->sub_140c7bc30(local_c8);
    v23 = *(float_u *)&local_c8[8];
    v24 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    local_b0 = v24;
    a2->f0x8_f32 = f32_fma((float)(int32_t)((uint32_t)v24 & 0x7fffff), (v22 - v23) * 1.1920929e-7f, v23);
    ((struct class_1463e2ce0 *)(v18))->sub_140c7bc50(local_d8);
    v25 = *(float_u *)&local_d8[8];
    ((struct class_1463e2ce0 *)(v18))->sub_140c7bc70(local_c8);
    v26 = *(float_u *)&local_c8[8];
    v27 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
    local_b0 = v27;
    a2->f0x18_f32 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fffff) * 1.1920929e-7f, v25 - v26, v26);
    ((struct class_1463e2ce0 *)(v18))->sub_140c7bc90(local_d8);
    v28 = *(float_u *)&local_d8[8];
    ((struct class_1463e2ce0 *)(v18))->sub_140c7bcb0(local_c8);
    v29 = *(float_u *)&local_c8[8];
    v30 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
    a2->f0x28_f32 = f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fffff) * 1.1920929e-7f, v28 - v29, v29);
    ((void (*)(FD_ANYARGS))sub_140c7bbd0)(insert128((uint128_t)as_u32(v29), v18->f0x22_16, 0, 16),   &v31);
    ((void (*)(FD_ANYARGS))sub_140c7bbd0)(insert128(v31, v18->f0x20_16, 0, 16),   &v32);
    v33 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
    a2->f0x40_f32 = f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fffff), (as_f32((uint32_t)v31) - as_f32((uint32_t)v32)) * 1.1920929e-7f, as_f32((uint32_t)v32));
    v34 = (struct class_1463e2ce0 *)a1->f0x10_64;
    v35 = v34->f0x24_32;
    local_78 = v35;
    sub_140c7bbc0(((uint64_t)(&local_78)), local_d8);
    if (__builtin_expect(!!(*(float_u *)local_d8 >= 0.0f), 0)) {
        local_88 = v35;
        sub_140c7bbc0(((uint64_t)(&local_88)), local_d8);
        v36 = *(float_u *)local_d8;
        a2->f0x30_f32 = v36;
    } else if (0.0f > a2->f0x30_f32) {
        v33 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
        v37 = (float)(int32_t)((uint32_t)v33 & 0x7fffff) * 1.1920929e-7f;
        a2->f0x30_f32 = v37;
    }
    local_98 = v35;
    sub_140c7bbc0(((uint64_t)(&local_98)), local_d8);
    if (__builtin_expect(!!(*(float_u *)&local_d8[4] >= 0.0f), 0)) {
        local_a8 = v35;
        sub_140c7bbc0(((uint64_t)(&local_a8)), local_d8);
        v38 = *(float_u *)&local_d8[4];
        v39 = (uint64_t)&local_a8;
        a2->f0x34_f32 = v38;
    } else if (0.0f > a2->f0x34_f32) {
        v39 = (uint32_t)v33;
        v33 = v39 * 0x5cdcfaa7 + (v33 >> 32);
        v40 = (float)(int32_t)((uint32_t)v33 & 0x7fffff) * 1.1920929e-7f;
        a2->f0x34_f32 = v40;
    } else {
        v39 = (uint64_t)&local_98;
    }
    sub_140c7bcd0((v39 & 0xffffffffffffff00) | v34->f0x1f_8, local_d8);
    v41 = *(float_u *)local_d8;
    sub_140c7bcd0((__clobbered_rcx & 0xffffffffffffff00) | v34->f0x1e_8, local_c8);
    v42 = *(float_u *)local_c8;
    a2->f0x44_f32 = f32_fma((float)(int32_t)(((uint32_t)(v33 >> 32) + (uint32_t)v33 * 0x5cfaa7) & 0x7fffff), (v41 - v42) * 1.1920929e-7f, v42);
    return;
}

uint128_t sub_140c7bbc0(uint64_t a1, void *a2)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtph2ps mem=read",   a1,   &v1);
    v2 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    *(uint128_t *)a2 = v2;
    return v2;
}

void sub_140c7bbd0(float a1)
{
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1));
    return;
}

uint128_t class_1463e2ce0::sub_140c7bbe0(void *a2)
{
    return sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0xf_8, this->f0x10_8, this->f0x11_8);
}

uint128_t sub_140c7bc00(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1;

    v1 = v_fmul32x4(v_sitof32x4(pshufb(insert128(insert128((uint128_t)a2, a3, 8, 8), a4, 16, 8), u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_t *)a1 = v1;
    return v1;
}

uint128_t class_1463e2ce0::sub_140c7bc30(void *a2)
{
    return sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0xc_8, this->f0xd_8, this->f0xe_8);
}

uint128_t class_1463e2ce0::sub_140c7bc50(void *a2)
{
    return sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x15_8, this->f0x16_8, this->f0x17_8);
}

uint128_t class_1463e2ce0::sub_140c7bc70(void *a2)
{
    return sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x12_8, this->f0x13_8, this->f0x14_8);
}

uint128_t class_1463e2ce0::sub_140c7bc90(void *a2)
{
    return sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x1b_8, this->f0x1c_8, this->f0x1d_8);
}

uint128_t class_1463e2ce0::sub_140c7bcb0(void *a2)
{
    return sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x18_8, this->f0x19_8, this->f0x1a_8);
}

uint128_t sub_140c7bcd0(uint32_t a1, void *a2)
{
    return sub_140c7bc00(a2, a1, a1, a1);
}

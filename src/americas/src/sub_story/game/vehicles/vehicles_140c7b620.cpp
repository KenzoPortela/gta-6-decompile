#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c7b620.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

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
    uint32_t v1;
    struct class_1463e2ce0 *v2, *v19, *v35;
    uint64_t v3, v6, v9, v12, v15, v18, v22, v25, v28, v31, v34, v40;
    float v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v20, v21, v23, v24, v26, v27, v29, v30, v37, v38,
        v39, v41, v42, v43;
    uint128_t v32, v33, v36;
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3 + a1->f0x20_32;
    sub_144e523e0(&local_b0, v1);
    v2 = (struct class_1463e2ce0 *)a1->f0x10_64;
    v3 = local_b0;
    ((struct class_1463e2ce0 *)(v2))->sub_140c7bbe0(local_d8);
    v4 = *(float_u *)local_d8;
    ((struct class_1463e2ce0 *)(v2))->sub_140c7bc30(local_c8);
    v5 = *(float_u *)local_c8;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    local_b0 = v6;
    a2->f0x0_f32 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), (v4 - v5) * 1.1920929e-7f, v5);
    ((struct class_1463e2ce0 *)(v2))->sub_140c7bc50(local_d8);
    v7 = *(float_u *)local_d8;
    ((struct class_1463e2ce0 *)(v2))->sub_140c7bc70(local_c8);
    v8 = *(float_u *)local_c8;
    v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    local_b0 = v9;
    a2->f0x10_f32 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fffff) * 1.1920929e-7f, v7 - v8, v8);
    ((struct class_1463e2ce0 *)(v2))->sub_140c7bc90(local_d8);
    v10 = *(float_u *)local_d8;
    ((struct class_1463e2ce0 *)(v2))->sub_140c7bcb0(local_c8);
    v11 = *(float_u *)local_c8;
    v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    local_b0 = v12;
    a2->f0x20_f32 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f, v10 - v11, v11);
    ((struct class_1463e2ce0 *)(v2))->sub_140c7bbe0(local_d8);
    v13 = *(float_u *)&local_d8[4];
    ((struct class_1463e2ce0 *)(v2))->sub_140c7bc30(local_c8);
    v14 = *(float_u *)&local_c8[4];
    v15 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    local_b0 = v15;
    a2->f0x4_f32 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fffff), (v13 - v14) * 1.1920929e-7f, v14);
    ((struct class_1463e2ce0 *)(v2))->sub_140c7bc50(local_d8);
    v16 = *(float_u *)&local_d8[4];
    ((struct class_1463e2ce0 *)(v2))->sub_140c7bc70(local_c8);
    v17 = *(float_u *)&local_c8[4];
    v18 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    local_b0 = v18;
    a2->f0x14_f32 = f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fffff) * 1.1920929e-7f, v16 - v17, v17);
    v19 = (struct class_1463e2ce0 *)a1->f0x10_64;
    ((struct class_1463e2ce0 *)(v19))->sub_140c7bc90(local_d8);
    v20 = *(float_u *)&local_d8[4];
    ((struct class_1463e2ce0 *)(v19))->sub_140c7bcb0(local_c8);
    v21 = *(float_u *)&local_c8[4];
    v22 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    local_b0 = v22;
    a2->f0x24_f32 = f32_fma((float)(int32_t)((uint32_t)v22 & 0x7fffff) * 1.1920929e-7f, v20 - v21, v21);
    ((struct class_1463e2ce0 *)(v19))->sub_140c7bbe0(local_d8);
    v23 = *(float_u *)&local_d8[8];
    ((struct class_1463e2ce0 *)(v19))->sub_140c7bc30(local_c8);
    v24 = *(float_u *)&local_c8[8];
    v25 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    local_b0 = v25;
    a2->f0x8_f32 = f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fffff), (v23 - v24) * 1.1920929e-7f, v24);
    ((struct class_1463e2ce0 *)(v19))->sub_140c7bc50(local_d8);
    v26 = *(float_u *)&local_d8[8];
    ((struct class_1463e2ce0 *)(v19))->sub_140c7bc70(local_c8);
    v27 = *(float_u *)&local_c8[8];
    v28 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
    local_b0 = v28;
    a2->f0x18_f32 = f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fffff) * 1.1920929e-7f, v26 - v27, v27);
    ((struct class_1463e2ce0 *)(v19))->sub_140c7bc90(local_d8);
    v29 = *(float_u *)&local_d8[8];
    ((struct class_1463e2ce0 *)(v19))->sub_140c7bcb0(local_c8);
    v30 = *(float_u *)&local_c8[8];
    v31 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
    a2->f0x28_f32 = f32_fma((float)(int32_t)((uint32_t)v31 & 0x7fffff) * 1.1920929e-7f, v29 - v30, v30);
    ((void (*)(FD_ANYARGS))sub_140c7bbd0)(insert128((uint128_t)as_u32(v30), v19->f0x22_16, 0, 16),   &v32);
    ((void (*)(FD_ANYARGS))sub_140c7bbd0)(insert128(v32, v19->f0x20_16, 0, 16),   &v33);
    v34 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
    a2->f0x40_f32 = f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fffff), (as_f32((uint32_t)v32) - as_f32((uint32_t)v33)) * 1.1920929e-7f, as_f32((uint32_t)v33));
    v35 = (struct class_1463e2ce0 *)a1->f0x10_64;
    v36 = v35->f0x24_32;
    local_78 = v36;
    sub_140c7bbc0(((uint64_t)(&local_78)), local_d8);
    if (__builtin_expect(!!(*(float_u *)local_d8 >= 0.0f), 0)) {
        local_88 = v36;
        sub_140c7bbc0(((uint64_t)(&local_88)), local_d8);
        v37 = *(float_u *)local_d8;
        a2->f0x30_f32 = v37;
    } else if (0.0f > a2->f0x30_f32) {
        v34 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
        v38 = (float)(int32_t)((uint32_t)v34 & 0x7fffff) * 1.1920929e-7f;
        a2->f0x30_f32 = v38;
    }
    local_98 = v36;
    sub_140c7bbc0(((uint64_t)(&local_98)), local_d8);
    if (__builtin_expect(!!(*(float_u *)&local_d8[4] >= 0.0f), 0)) {
        local_a8 = v36;
        sub_140c7bbc0(((uint64_t)(&local_a8)), local_d8);
        v39 = *(float_u *)&local_d8[4];
        v40 = (uint64_t)&local_a8;
        a2->f0x34_f32 = v39;
    } else if (0.0f > a2->f0x34_f32) {
        v40 = (uint32_t)v34;
        v34 = v40 * 0x5cdcfaa7 + (v34 >> 32);
        v41 = (float)(int32_t)((uint32_t)v34 & 0x7fffff) * 1.1920929e-7f;
        a2->f0x34_f32 = v41;
    } else {
        v40 = (uint64_t)&local_98;
    }
    sub_140c7bcd0((v40 & 0xffffffffffffff00) | v35->f0x1f_8, local_d8);
    v42 = *(float_u *)local_d8;
    sub_140c7bcd0((__clobbered_rcx & 0xffffffffffffff00) | v35->f0x1e_8, local_c8);
    v43 = *(float_u *)local_c8;
    a2->f0x44_f32 = f32_fma((float)(int32_t)(((uint32_t)(v34 >> 32) + (uint32_t)v34 * 0x5cfaa7) & 0x7fffff), (v42 - v43) * 1.1920929e-7f, v43);
    return;
}

void sub_140c7bbc0(uint64_t a1, void *a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtph2ps mem=read",   a1,   &v1);
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    return;
}

void sub_140c7bbd0(float a1)
{
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1));
    return;
}

void class_1463e2ce0::sub_140c7bbe0(void *a2)
{
    sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0xf_8, this->f0x10_8, this->f0x11_8); return;
}

void sub_140c7bc00(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    *(uint128_t *)a1 = v_fmul32x4(v_sitof32x4(pshufb(insert128(insert128((uint128_t)a2, a3, 8, 8), a4, 16, 8), u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    return;
}

void class_1463e2ce0::sub_140c7bc30(void *a2)
{
    sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0xc_8, this->f0xd_8, this->f0xe_8); return;
}

void class_1463e2ce0::sub_140c7bc50(void *a2)
{
    sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x15_8, this->f0x16_8, this->f0x17_8); return;
}

void class_1463e2ce0::sub_140c7bc70(void *a2)
{
    sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x12_8, this->f0x13_8, this->f0x14_8); return;
}

void class_1463e2ce0::sub_140c7bc90(void *a2)
{
    sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x1b_8, this->f0x1c_8, this->f0x1d_8); return;
}

void class_1463e2ce0::sub_140c7bcb0(void *a2)
{
    sub_140c7bc00(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x18_8, this->f0x19_8, this->f0x1a_8); return;
}

void sub_140c7bcd0(uint32_t a1, void *a2)
{
    sub_140c7bc00(a2, a1, a1, a1); return;
}

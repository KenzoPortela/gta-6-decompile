#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145936670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_141c477b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c47850.h"

int8_t sub_145936670(struct s_145936670_0 *a1, uint64_t a2, struct s_145936670_2 *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v15, *v16, *v17, *v18, *v20, *v21, *v31, *v32;
    uint128_t v7, v19, v22, v30;
    struct s_141c47850_0 *v8;
    uint32_t v9, v24;
    uint64_t v10, v11, v12, v13, v14, v25, v26, v27, v28, v29, v34;
    struct s_141c47850_0 *v23;
    struct s_141c47850_0 *v33;
    uint8_t v35;
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = ((char *)((void *)a3)) + 376;
    v2 = ((char *)((void *)a3)) + 412;
    v3 = ((char *)((void *)a3)) + 392;
    v4 = ((char *)((void *)a3)) + 400;
    v5 = ((char *)((void *)a3)) + 396;
    a1->f0x60_8 = (a3->f0x208_32 & 0xfffffffd) == 1;
    a1->f0x44_32 = a3->f0x170_32;
    a1->f0x48_64 = a3->f0x198_64;
    v6 = ((char *)((void *)a3)) + 404;
    v7 = *(uint128_u *)v3;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v7, v7, 0, 2, 1, 3);
    v8 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c33b40));
    v9 = (uint32_t)((struct class_14659e650 *)(v8))->sub_141c477b0(v1, ((char *)((void *)a3)) + 408);
    local_a4 = v9;
    v10 = ((struct class_14659e650 *)(v8))->sub_141c477b0(v1, v2);
    v11 = ((struct class_14659e650 *)(v8))->sub_141c477b0(v1, v3);
    v12 = ((struct class_14659e650 *)(v8))->sub_141c477b0(v1, v5);
    v13 = ((struct class_14659e650 *)(v8))->sub_141c477b0(v1, v4);
    v14 = ((struct class_14659e650 *)(v8))->sub_141c477b0(v1, v6);
    v15 = ((char *)((void *)a3)) + 440;
    v16 = ((char *)((void *)a3)) + 464;
    v17 = ((char *)((void *)a3)) + 476;
    v18 = ((char *)((void *)a3)) + 456;
    v19 = insert128(insert128(insert128((uint128_t)v9, (uint32_t)v10, 32, 32), (uint32_t)v11, 64, 32), (uint32_t)v13, 96, 32);
    v20 = ((char *)((void *)a3)) + 460;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle16x8(v19, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v19, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080))));
    a1->f0xb8_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)(uint32_t)v12, (uint128_t)(uint32_t)v14, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    a1->f0x28_32 = a3->f0x174_32;
    a1->f0x2c_64 = a3->f0x1d8_64;
    v21 = ((char *)((void *)a3)) + 468;
    v22 = *(uint128_u *)v18;
    local_a0 = (uint64_t)v21;
    *(uint128_u *)(((char *)((void *)a1)) + 52) = v_shuffle32x4(v22, v22, 0, 2, 1, 3);
    v23 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c338a0));
    v24 = (uint32_t)((struct class_14659e650 *)(v23))->sub_141c477b0(v15, ((char *)((void *)a3)) + 472);
    local_a4 = v24;
    v25 = ((struct class_14659e650 *)(v23))->sub_141c477b0(v15, v17);
    v26 = ((struct class_14659e650 *)(v23))->sub_141c477b0(v15, v18);
    v27 = ((struct class_14659e650 *)(v23))->sub_141c477b0(v15, v16);
    v28 = ((struct class_14659e650 *)(v23))->sub_141c477b0(v15, v20);
    v29 = ((struct class_14659e650 *)(v23))->sub_141c477b0(v15, v21);
    v30 = insert128(insert128(insert128((uint128_t)v24, (uint32_t)v25, 32, 32), (uint32_t)v26, 64, 32), (uint32_t)v27, 96, 32);
    *(uint128_u *)(((char *)((void *)a1)) + 192) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle16x8(v30, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v30, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080))));
    a1->f0xd0_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)(uint32_t)v28, (uint128_t)(uint32_t)v29, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    a1->f0x124_32 = (uint32_t)((struct class_14659e650 *)(*(uint64_u *)&g_146c331e0))->sub_141c477b0(((char *)((void *)a3)) + 264, ((char *)((void *)a3)) + 280);
    v31 = ((char *)((void *)a3)) + 128;
    v32 = ((char *)((void *)a3)) + 156;
    a1->f0x11c_64 = a3->f0x118_64;
    a1->f0x12d_8 = a3->f0x120_8;
    a1->f0x62_8 = a3->f0x138_8;
    a1->f0x63_8 = a3->f0x139_8;
    *(uint128_u *)(((char *)((void *)a1)) + 100) = *(uint128_u *)(((char *)((void *)a3)) + 316);
    a1->f0x74_8 = a3->f0x14c_32 == 1;
    v33 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c32ea0));
    a1->f0xa4_f32 = 1.0f / (float)(int32_t)((struct class_14659e650 *)(v33))->sub_141c477b0(v31, v32);
    a1->f0xd8_f32 = 1.0f / (float)(int32_t)((struct class_14659e650 *)(v33))->sub_141c477b0(v31, ((char *)((void *)a3)) + 216);
    *(uint128_u *)(((char *)((void *)a1)) + 120) = *(uint128_u *)v32;
    a1->f0x8b_8 = a3->f0x98_8;
    v34 = a3->f0x90_64;
    a1->f0xdc_64 = ((uint64_t)(uint32_t)v34 << 32) | (uint32_t)(v34 >> 32);
    a1->f0xe4_64 = a3->f0xac_64;
    a1->f0x12c_8 = a3->f0xb4_8;
    a1->f0xec_32 = a3->f0xb8_32;
    *(v256_u *)(((char *)((void *)a1)) + 248) = *(v256_u *)(((char *)((void *)a3)) + 188);
    a1->f0x98_32 = (uint32_t)((struct class_14659e650 *)(*(uint64_u *)&g_146c330f8))->sub_141c477b0(((char *)((void *)a3)) + 224, ((char *)((void *)a3)) + 240);
    a1->f0x8c_8 = a3->f0xf8_8;
    a1->f0x8d_8 = a3->f0x103_8;
    a1->f0x90_64 = a3->f0xf0_64;
    a1->f0x128_8 = a3->f0x100_8;
    a1->f0x118_32 = a3->f0xfc_32;
    a1->f0x129_8 = a3->f0x101_8;
    a1->f0x12a_8 = a3->f0x102_8;
    v35 = a3->f0x104_8;
    a1->f0x12b_8 = v35;
    return v35;
}

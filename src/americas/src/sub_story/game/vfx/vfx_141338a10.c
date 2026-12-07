#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141338a10.h"
#include "americas/src/sub_story/game/physics/physics_1400542f0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2010.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2050.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a20c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2560.h"
#include "americas/src/sub_story/game/network/network_1406b1d50.h"

void sub_141338a10(struct s_141338a10_0 *a1, struct s_1402a2560_1 *a2)
{
    struct s_141338a10_32 *v1, *v17, *v29, *v31;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23;
    float v8;
    uint128_t v24;
    v256_t v25;
    uint8_t v26, v27, v28;
    int8_t v30;

    v1 = (struct s_141338a10_32 *)a1->f0x318_64;
    if (v1 == NULL) {
        sub_1402a2560(a1, a2); return;
    }
    a1->f0x13c_32 = v1->f0x0_32;
    a1->f0x140_32 = v1->f0x10_32;
    a1->f0x144_32 = v1->f0x14_32;
    v2 = v1->f0x1c_32;
    a1->f0x148_32 = v1->f0x18_32;
    a1->f0x14c_32 = v2;
    v3 = v1->f0x20_32;
    a1->f0x150_32 = v3;
    v4 = v1->f0x24_32;
    a1->f0x154_32 = v4;
    v5 = v1->f0x28_32;
    a1->f0x158_32 = v5;
    v6 = v1->f0x2c_32;
    a1->f0x15c_32 = v6;
    v7 = v1->f0x38_32;
    a1->f0x160_32 = v7;
    v8 = v1->f0x3c_f32;
    a1->f0x164_f32 = v8;
    a1->f0x168_32 = v1->f0x48_32;
    a1->f0x16c_32 = v1->f0x4c_32;
    v9 = v1->f0x30_32;
    a1->f0x170_32 = v9;
    v10 = v1->f0x40_32;
    a1->f0x174_32 = v10;
    v11 = v1->f0x34_32;
    a1->f0x180_32 = v11;
    v12 = v1->f0x44_32;
    a1->f0x184_32 = v12;
    v13 = v1->f0x4_32;
    a1->f0x178_32 = v13;
    v14 = v1->f0x8_32;
    a1->f0x17c_32 = v14;
    v15 = v1->f0xc_32;
    a1->f0x188_32 = v15;
    v16 = v1->f0x6c_32;
    a1->f0x18c_32 = v16;
    *(uint128_u *)((void *)a1 + 400) = insert128(v_shuffle32x4((uint128_t)v1->f0x68_32, (uint128_t)v1->f0x50_32, 0, 4, 2, 3), v1->f0x54_64, 64, 64);
    a1->f0x1a0_32 = v1->f0x5c_32;
    a1->f0x268_32 = v1->f0x60_32;
    a1->f0x26c_32 = v1->f0x64_32;
    if (__builtin_expect(!!(v1->f0x180_8 == 1), 0)) {
        a1->f0x37c_32 = 0x3f800000;
        a1->f0x384_32 = 0x3f800000;
        a1->f0x38c_32 = 0x3f800000;
        a1->f0x394_32 = 0x3f800000;
        a1->f0x39c_32 = 0x3f800000;
        a1->f0x3a4_32 = 0x3f800000;
        a1->f0x3ac_32 = 0x3f800000;
        a1->f0x3b4_32 = 0x3f800000;
        *(v256_u *)&a1->f0x13c_32 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_32(v2), zext256_32(v2), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&a1->f0x13c_32, 8, 9, 10, 11, 4, 13, 14, 15), v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(zext256_32(v4), zext256_32(v4), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(zext256_32(v5), zext256_32(v5), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15));
        a1->f0x3bc_32 = 0x3f800000;
        a1->f0x3c4_32 = 0x3f800000;
        a1->f0x15c_64 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)v6, (uint128_t)v7, 0, 4, 2, 3));
        a1->f0x3cc_32 = 0x3f800000;
        a1->f0x164_f32 = 1.0f - v8;
        a1->f0x3e4_32 = 0x3f800000;
        a1->f0x3ec_32 = 0x3f800000;
        a1->f0x3f4_32 = 0x3f800000;
        a1->f0x3fc_32 = 0x3f800000;
        a1->f0x404_32 = 0x3f800000;
        a1->f0x40c_32 = 0x3f800000;
        a1->f0x414_32 = 0x3f800000;
        a1->f0x41c_32 = 0x3f800000;
        *(v256_u *)&a1->f0x170_32 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v12, 0, 4, 2, 3), (uint128_t)v15, 0, 1, 4, 3), (uint128_t)v16, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v10, 0, 4, 2, 3), (uint128_t)v13, 0, 1, 4, 3), (uint128_t)v14, 0, 1, 2, 4)));
    }
    sub_1413392e0(a1, a1->f0x318_64 + 112);
    v17 = (struct s_141338a10_32 *)a1->f0x318_64;
    v18 = v17->f0x8c_32;
    v19 = v17->f0x90_32;
    a1->f0x1c0_32 = v18;
    a1->f0x1c4_32 = v19;
    a1->f0x258_32 = v17->f0x94_32;
    a1->f0x25c_32 = v17->f0x98_32;
    a1->f0x1c8_32 = v17->f0x9c_32;
    a1->f0x1cc_32 = v17->f0xa0_32;
    a1->f0x1d0_32 = v17->f0xa4_32;
    a1->f0x1d4_32 = v17->f0xa8_32;
    a1->f0x1d8_32 = v17->f0xac_32;
    a1->f0x1dc_32 = v17->f0xb0_32;
    a1->f0x1e0_32 = v17->f0xac_32;
    a1->f0x1e4_32 = v17->f0xb0_32;
    a1->f0x1e8_32 = v17->f0xb4_32;
    a1->f0x1ec_32 = v17->f0xb8_32;
    a1->f0x1f0_32 = v17->f0xb4_32;
    a1->f0x1f4_32 = v17->f0xb8_32;
    a1->f0x1f8_32 = v17->f0xac_32;
    v20 = v17->f0xac_32;
    a1->f0x1fc_32 = v17->f0xb0_32;
    a1->f0x200_32 = v20;
    v21 = v17->f0xb0_32;
    a1->f0x208_32 = v17->f0xb4_32;
    a1->f0x204_32 = v21;
    a1->f0x20c_32 = v17->f0xb8_32;
    v22 = v17->f0xb4_32;
    v23 = v17->f0xb8_32;
    a1->f0x210_32 = v22;
    a1->f0x214_32 = v23;
    v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v20, (uint128_t)v21, 0, 4, 2, 3), (uint128_t)v22, 0, 1, 4, 3), (uint128_t)v23, 0, 1, 2, 4);
    v25 = concat256_128(v_shuffle32x4((uint128_t)v18, (uint128_t)v19, 0, 4, 2, 3), v24);
    a1->f0x218_32 = v17->f0xbc_32;
    a1->f0x21c_32 = v17->f0xc0_32;
    a1->f0x220_32 = v17->f0xc4_32;
    a1->f0x224_32 = v17->f0xc8_32;
    a1->f0x260_32 = v17->f0xcc_32;
    a1->f0x264_32 = v17->f0xd0_32;
    *(uint128_u *)((void *)a1 + 584) = v24;
    *(v256_u *)((void *)a1 + 552) = v_shuffle64x4(v25, v25, 0, 5, 2, 6);
    v26 = a1->f0x2e8_8;
    a1->f0x2ed_8 = v26;
    v27 = a1->f0x2ea_8;
    a1->f0x2ee_8 = v27;
    a1->f0x2f1_8 = v26;
    a1->f0x2f2_8 = v27;
    v28 = a1->f0x2e0_8;
    a1->f0x2ef_8 = v28;
    a1->f0x2f0_8 = v28;
    sub_141339340(a1, (void *)v17 + 212);
    sub_1402a2050(a1, a1->f0x318_64 + 260);
    sub_1402a20c0(a1, a1->f0x318_64 + 332);
    v29 = (struct s_141338a10_32 *)a1->f0x318_64;
    v30 = a1->f0x5ad_8;
    if (__builtin_expect(!!((((v30 & 0x40) == 0) | (v29->f0x124_32 != 0)) == 0), 0)) {
        a1->f0x309_8 = 1;
    }
    if (__builtin_expect(!!(((v30 > -1) | (v29->f0x128_32 != 0)) == 0), 0)) {
        a1->f0x30a_8 = 1;
    }
    a1->f0x30c_8 = v29->f0x130_8;
    a1->f0x30d_8 = v29->f0x134_8;
    a1->f0x30e_8 = v29->f0x138_8;
    a1->f0x30f_32 = v29->f0x13c_32;
    a1->f0x313_8 = v29->f0x140_8;
    a1->f0x314_8 = v29->f0x144_8;
    a1->f0x315_8 = v29->f0x148_8;
    a1->f0x280_32 = v29->f0x1b4_32;
    a1->f0x284_32 = v29->f0x1bc_32;
    a1->f0x288_32 = v29->f0x1c4_32;
    a1->f0x28c_32 = v29->f0x1cc_32;
    a1->f0x290_32 = v29->f0x1d4_32;
    a1->f0x294_32 = v29->f0x1e4_32;
    a1->f0x298_32 = v29->f0x1dc_32;
    a1->f0x29c_32 = v29->f0x1ec_32;
    a1->f0x2a0_32 = v29->f0x1f4_32;
    a1->f0x2a4_32 = v29->f0x1fc_32;
    a1->f0x2a8_32 = v29->f0x204_32;
    a1->f0x2ac_32 = v29->f0x20c_32;
    a1->f0x2b0_32 = v29->f0x1b8_32;
    a1->f0x2b4_32 = v29->f0x1c0_32;
    a1->f0x2b8_32 = v29->f0x1c8_32;
    a1->f0x2bc_32 = v29->f0x1d0_32;
    a1->f0x2c0_32 = v29->f0x1d8_32;
    a1->f0x2c4_32 = v29->f0x1e8_32;
    a1->f0x2c8_32 = v29->f0x1e0_32;
    a1->f0x2cc_32 = v29->f0x1f0_32;
    a1->f0x2d0_32 = v29->f0x1f8_32;
    a1->f0x2d4_32 = v29->f0x200_32;
    a1->f0x2d8_32 = v29->f0x208_32;
    a1->f0x2dc_32 = v29->f0x210_32;
    a1->f0x17_8 = v29->f0x190_8;
    a1->f0x2f_8 = v29->f0x1ac_8;
    a1->f0x47_8 = v29->f0x194_8;
    a1->f0x5f_8 = v29->f0x198_8;
    a1->f0x77_8 = v29->f0x1a4_8;
    a1->f0x8f_8 = v29->f0x19c_8;
    a1->f0xa7_8 = v29->f0x1a8_8;
    a1->f0xbf_8 = v29->f0x1a0_8;
    a1->f0xd7_8 = v29->f0x1b0_8;
    a1->f0x270_32 = v29->f0x214_32;
    a1->f0x274_32 = v29->f0x218_32;
    a1->f0x278_32 = v29->f0x21c_32;
    a1->f0x27c_32 = v29->f0x220_32;
    sub_1402a2010(a1);
    v31 = (struct s_141338a10_32 *)a1->f0x318_64;
    a1->f0x5af_8 = (a1->f0x5af_8 & 0xfe) | v31->f0x224_8;
    a1->f0x58c_8 = v31->f0x188_8;
    a1->f0x5a9_8 = v31->f0x18c_8;
    a1->f0x5aa_8 = a1->f0x5aa_8 | 0x10;
    return;
}

void sub_1413392e0(struct s_1413392e0_0 *a1, struct s_1413392e0_1 *a2)
{
    a1->f0x1a4_32 = a2->f0x0_32;
    a1->f0x1a8_32 = a2->f0x4_32;
    a1->f0x1ac_32 = a2->f0x8_32;
    a1->f0x1b0_32 = a2->f0xc_32;
    a1->f0x1b4_32 = a2->f0x10_32;
    a1->f0x1b8_32 = a2->f0x14_32;
    a1->f0x1bc_32 = a2->f0x18_32;
    return;
}

int8_t sub_141339340(void *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)(a1 + 764) = *(uint8_t *)a2;
    *(uint8_t *)(a1 + 765) = *(uint8_t *)(a2 + 16);
    *(uint8_t *)(a1 + 766) = *(uint8_t *)(a2 + 44);
    *(uint8_t *)(a1 + 767) = *(uint8_t *)(a2 + 4);
    *(uint8_t *)(a1 + 768) = *(uint8_t *)(a2 + 8);
    *(uint8_t *)(a1 + 757) = *(uint8_t *)(a2 + 20);
    *(uint8_t *)(a1 + 758) = *(uint8_t *)(a2 + 24);
    *(uint8_t *)(a1 + 759) = *(uint8_t *)(a2 + 28);
    *(uint8_t *)(a1 + 760) = *(uint8_t *)(a2 + 32);
    *(uint8_t *)(a1 + 761) = *(uint8_t *)(a2 + 36);
    *(uint8_t *)(a1 + 762) = *(uint8_t *)(a2 + 12);
    v1 = *(uint8_t *)(a2 + 40);
    *(uint8_t *)(a1 + 763) = v1;
    return v1;
}

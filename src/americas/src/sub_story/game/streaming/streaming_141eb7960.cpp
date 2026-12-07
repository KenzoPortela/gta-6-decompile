#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb7960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c6d5c0.h"

struct class_1463dde30 *class_1463dde30::ctor(uint64_t a2)
{
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1;
    uint128_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v21, v25, v31, v33, v46, v50, v55;
    v256_t v3, v4, v17, v18, v19, v20, v26, v27, v29, v30, v32, v34, v35, v36, v37, v39, v40, v44, v45,
        v51, v53, v54, v56, v57, v58, v59, v61, v62, v63, v64;
    uint64_t v7, v14, v15, v16, v22, v23, v24, v28, v38, v41, v42, v43, v47, v48, v49, v52, v60;

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 45);
    this->vt = ((struct class_1463dde30_vtbl *)((void *)&g_1463dde30));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 1968)));
    v1 = ((char *)((void *)this)) + 0x2d70;
    this->f0xee0_64 = 20;
    this->f0x17b0_64 = 15;
    this->f0x1d60_64 = 512;
    sub_1451d17a0(((struct s_140031a00_35 *)(v1)));
    this->f0x34a0_64 = 0;
    this->f0x34a8_32 = 0;
    this->f0x760_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x34d4) = 0;
    this->f0x34e4_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x34f8) = 0;
    this->f0x3508_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x351c) = 0;
    this->f0x352c_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x3540) = 0;
    this->f0x3550_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3564) = 0;
    this->f0x3574_64 = 0;
    this->f0x3598_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3588) = 0;
    this->f0x35bc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x35ac) = 0;
    this->f0x35e0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x35d0) = 0;
    this->f0x3604_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x35f4) = 0;
    this->f0x3628_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3618) = 0;
    this->f0x364c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x363c) = 0;
    this->f0x3670_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x3660) = 0;
    this->f0x3694_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3684) = 0;
    this->f0x36b8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x36a8) = 0;
    this->f0x36dc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x36cc) = 0;
    this->f0x3700_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x36f0) = 0;
    this->f0x3724_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3714) = 0;
    this->f0x3748_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3738) = 0;
    this->f0x376c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x375c) = 0;
    this->f0x3790_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x3780) = 0;
    this->f0x37b4_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x37a4) = 0;
    this->f0x37d8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x37c8) = 0;
    this->f0x37fc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x37ec) = 0;
    this->f0x3820_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x3810) = 0;
    this->f0x3844_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3834) = 0;
    this->f0x3868_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3858) = 0;
    this->f0x388c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x387c) = 0;
    this->f0x38b0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x38a0) = 0;
    this->f0x38d4_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x38c4) = 0;
    this->f0x38f8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x38e8) = 0;
    this->f0x391c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x390c) = 0;
    this->f0x3940_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x3930) = 0;
    this->f0x3964_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3954) = 0;
    this->f0x3988_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3978) = 0;
    this->f0x39ac_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x399c) = 0;
    sub_145c6d5c0(this);
    memset(&g_149e4a210, 0, 0x4608);
    v2 = v_eq32x4(xmm6, xmm6);
    v3 = concat256_128(__clobbered_ymm7h, xmm7);
    v4 = v_eq32x8(v3, v3);
    *(ptr_u *)&g_148527c20 = this;
    this->f0x49c0_64 = 0x10000;
    v5 = u128(0x1, 0x0);
    v6 = u128(0x3, 0x2);
    v7 = 9459;
    v8 = u128(0x5, 0x4);
    v9 = u128(0x7, 0x6);
    v10 = u128(0xd, 0xc);
    v11 = u128(0xf, 0xe);
    v12 = u128(0x9, 0x8);
    v13 = u128(0xb, 0xa);
    do {
        v14 = v_truncsats32to16x4(v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000002302, 0x8000000000002302)));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v2);
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        v17 = concat256_128(v6, v5);
        v18 = v_sub64x4(v17, v4);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 30) = trunc16_256(v18);
        }
        if (((uint8_t)(v16 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 28) = extract16_256(v18, 64);
        }
        v19 = xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = v_slt64x4(v19, v256(0x8000000000002303, 0x8000000000002303, 0x8000000000002303, 0x8000000000002303));
        v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v22 = v_truncsats32to16x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 26) = extract16_256(v18, 128);
        }
        v23 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v19, v256(0x8000000000002302, 0x8000000000002302, 0x8000000000002302, 0x8000000000002302)), 128));
        v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 24) = extract16_256(v18, 192);
        }
        v25 = v8 ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = concat256_128(v9, v8);
        v27 = v_sub64x4(v26, v4);
        v28 = v_truncsats32to16x4(v_sgt64x2(v25, u128(0x8000000000002302, 0x8000000000002302)));
        v29 = zext256_128((((uint128_t)v28 << 64) | v28) ^ v2);
        v30 = concat256_128(v11, v10);
        v31 = v_truncsats32to16x8(v30);
        v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 22) = trunc16_256(v27);
        }
        v33 = v_slt64x2(v25, u128(0x8000000000002303, 0x8000000000002303));
        v34 = zext256_128(v_shuffle16x8(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6));
        v35 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v34, v34, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 20) = extract16_256(v27, 64);
        }
        v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000002302, 0x8000000000002302, 0x8000000000002302, 0x8000000000002302))), v31);
        v37 = concat256_128(v31, v_truncsats32to16x8(xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v4)));
        v38 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128));
        if (((uint8_t)(v38 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 18) = extract16_256(v27, 128);
        }
        if (((uint8_t)(v38 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 16) = extract16_256(v27, 192);
        }
        v39 = concat256_128(v13, v12);
        v40 = v_sub64x4(v39, v4);
        v41 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000002302, 0x8000000000002302)));
        v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v2);
        v43 = v_truncsats16to8x8(((uint128_t)v42 << 64) | v42);
        if (((uint8_t)(v43 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 14) = trunc16_256(v40);
        }
        if (((uint8_t)(v43 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 12) = extract16_256(v40, 64);
        }
        v44 = xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v45 = v_slt64x4(v44, v256(0x8000000000002303, 0x8000000000002303, 0x8000000000002303, 0x8000000000002303));
        v46 = extract32_256(v_shuffle16x16(v45, v45, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v47 = v_truncsats32to16x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 10) = extract16_256(v40, 128);
        }
        v48 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v44, v256(0x8000000000002302, 0x8000000000002302, 0x8000000000002302, 0x8000000000002302)), 128));
        v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 8) = extract16_256(v40, 192);
        }
        v50 = v10 ^ u128(0x8000000000000000, 0x8000000000000000);
        v51 = v_sub64x4(v30, v4);
        v52 = v_truncsats32to16x4(v_sgt64x2(v50, u128(0x8000000000002302, 0x8000000000002302)));
        v53 = zext256_128((((uint128_t)v52 << 64) | v52) ^ v2);
        v54 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v53, v53, 1, 1, 1, 1)), v31);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 6) = trunc16_256(v51);
        }
        v55 = v_slt64x2(v50, u128(0x8000000000002303, 0x8000000000002303));
        v56 = zext256_128(v_shuffle16x8(v55, v55, 0, 1, 2, 3, 4, 5, 4, 6));
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v31);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 4) = extract16_256(v51, 64);
        }
        v58 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000002302, 0x8000000000002302, 0x8000000000002302, 0x8000000000002302))), v31);
        v59 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v4)), v31);
        v60 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128));
        if (((uint8_t)(v60 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 2) = extract16_256(v51, 128);
        }
        if (((uint8_t)(v60 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1)) = extract16_256(v51, 192);
        }
        v61 = v_add64x4(v17, v256(0x10, 0x10, 0x10, 0x10));
        v62 = v_add64x4(v26, v256(0x10, 0x10, 0x10, 0x10));
        v63 = v_add64x4(v39, v256(0x10, 0x10, 0x10, 0x10));
        v64 = v_add64x4(v30, v256(0x10, 0x10, 0x10, 0x10));
        v5 = trunc128_256(v61);
        v6 = extract128_256(v61, 128);
        v7 = v7 + 16;
        v8 = trunc128_256(v62);
        v9 = extract128_256(v62, 128);
        v10 = trunc128_256(v64);
        v11 = extract128_256(v64, 128);
        v12 = trunc128_256(v63);
        v13 = extract128_256(v63, 128);
    } while (v7 != 0x4803);
    this->f0x8fce_16 = 0xffff;
    this->f0x34b8_8 = 0;
    this->f0x34c8_8 = 0;
    this->f0x49bc_16 = 0;
    sub_141aa4900(((struct class_1463dd810 *)(this)), v1, 0xe83a9f67, 0x122b2abc);
    return this;
}

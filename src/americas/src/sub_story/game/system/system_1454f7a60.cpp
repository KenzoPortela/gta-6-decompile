#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f7a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_1409e3340.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"

int8_t class_14667f3f0::vf5(struct s_140001140_32 *a2, struct s_140004ce0_1 *a3)
{
    uint16_t v1;
    void *v2, *v3;
    uint128_t v4, v6, v7, v9, v10, v19, v20, v25, v26, v28, v29, v37, v38, v46, v48, v49;
    float v5, v8, v11, v39, v40;
    uint32_t v12;
    uint64_t v13, v15, v18, v42;
    v256_t v14, v16, v17, v21, v22, v23, v24, v27, v30, v31, v32, v33, v34, v35, v36, v41, v43, v44, v45,
        v47, v50;

    sub_14522d970(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v1 = this->f0x18_16;
    v2 = (void *)this->f0x10_64;
    v3 = (void *)a2->f0x8_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 0,   &v4);
    v5 = this->f0x94_f32;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(this->f0x98_f32, as_f32((uint32_t)v4))));
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 1,   &v7);
    v8 = this->f0x9c_f32;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(this->f0xa0_f32, as_f32((uint32_t)v7))));
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 2,   &v10);
    v11 = this->f0xa4_f32;
    sub_14110c7f0(((struct s_14086d0b0_0 *)(((char *)((void *)this)) + 64)), ((void *)(this->f0x30_64)), v6, v9, (uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(this->f0xa8_f32, as_f32((uint32_t)v10)))), a3->f0x0_64, 0x3f800000);
    v12 = a3->f0x8_32;
    if (v12 == 0) {
        return 1;
    }
    v13 = a3->f0x0_64;
    v14 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v15 = ((uint64_t)v12 + 7) & 0xfffffffffffffff8;
    v16 = zext256_64((uint64_t)v12 - 1);
    v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = 0;
    v19 = 0;
    v20 = 0;
    do {
        v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
        v23 = v_shuffle64x4(v22, v22, 0, 2, 1, 3);
        v24 = xor256(v23, v_eq32x8(v14, v14));
        v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
        v26 = v_shuffle32x4(v25, v25, 0, 2, 1, 3);
        v27 = v_shl32x8(v_zext16to32x8(v26), 31);
        __unknown("unlifted vmaskmovps mem=read",   v13,   v18,   trunc128_256(v27),   extract128_256(v27, 128),   &v28,   &v29);
        v30 = concat256_128(v28, v29);
        v31 = v_fcmp_uge32x8(v256(0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc), v30);
        v32 = and256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v31);
        v33 = v_shl32x8(v_zext16to32x8(v26 & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)))), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v13,   v18,   0,   trunc128_256(v33),   0,   extract128_256(v33, 128));
        v34 = concat256_128(v20, v19);
        v18 = v18 + 8;
        v35 = v_select32x8(v32, v34, v_fadd32x8(v30, v34));
        v19 = trunc128_256(v35);
        v20 = extract128_256(v35, 128);
    } while (v15 != v18);
    v36 = v_select32x8(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v34, v35);
    v37 = v_fadd32x4(v_shuffle32x4(extract128_256(v36, 128), trunc128_256(v36), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v36, 128), trunc128_256(v36), 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v40 = v39 + -1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40))) {
        v41 = zext256_32(as_u32(1.0f / v39));
        v42 = 0;
        do {
            v43 = v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0);
            v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
            v45 = not256(v_shuffle64x4(v44, v44, 0, 2, 1, 3));
            v46 = ((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45));
            v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v13,   v42,   trunc128_256(v47),   extract128_256(v47, 128),   &v48,   &v49);
            v50 = v_fmul32x8(concat256_128(v48, v49), v_shuffle32x8(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   v13,   v42,   trunc128_256(v47),   trunc128_256(v50),   extract128_256(v47, 128),   extract128_256(v50, 128));
            v42 = v42 + 8;
        } while (v15 != v42);
    }
    return 1;
}

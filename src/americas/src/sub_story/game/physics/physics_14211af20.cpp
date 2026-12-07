#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211af20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14086d0b0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/physics/physics_14172afb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"

int8_t class_14667f4d0::vf5(struct s_140001140_32 *a2, struct s_140004ce0_1 *a3)
{
    uint16_t v1, v18;
    void *v2, *v3, *v21;
    uint128_t v4, v7, v10, v13, v15, v16, v19, v23, v24, v25, v35, v36, v41, v42, v44, v45, v53, v54,
        v62, v64, v65;
    float v5, v6, v8, v9, v11, v12, v14, v17, v27, v55, v56;
    bool v20;
    uint64_t v22, v26, v29, v31, v34, v58;
    uint32_t v28;
    v256_t v30, v32, v33, v37, v38, v39, v40, v43, v46, v47, v48, v49, v50, v51, v52, v57, v59, v60, v61,
        v63, v66;
    uint128_t local_e8;

    sub_14522d970(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v1 = this->f0x18_16;
    v2 = (void *)this->f0x10_64;
    v3 = (void *)a2->f0x8_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 0,   &v4);
    v5 = this->f0xa4_f32;
    v6 = this->f0xa8_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 1,   &v7);
    v8 = this->f0xac_f32;
    v9 = this->f0xb0_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 2,   &v10);
    v11 = this->f0xb4_f32;
    v12 = this->f0xb8_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 3,   &v13);
    v14 = this->f0xbc_f32;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v14), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(f32_min_x86(this->f0xc0_f32, as_f32((uint32_t)v13))));
    local_e8 = v15;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 4,   &v16);
    v17 = this->f0xc4_f32;
    v18 = this->f0x28_16;
    v19 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(this->f0xc8_f32, as_f32((uint32_t)v16))));
    v20 = v18 == 0;
    if (v20) {
        sub_14086d0b0(((struct s_14086d0b0_0 *)(((char *)((void *)this)) + 80)), ((void *)(this->f0x40_64)), v15, v19, 0);
        v21 = NULL;
    } else {
        v22 = (uint64_t)v18 << 2;
        v23 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v4))));
        v24 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)v7))));
        v25 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v12, as_f32((uint32_t)v10))));
        v21 = (void *)sub_144d9c140(4, v22);
        memset(v21, 0, v22);
        sub_14086d0b0(((struct s_14086d0b0_0 *)(((char *)((void *)this)) + 80)), ((void *)(this->f0x40_64)), v15, v19, ((uint64_t)(v21)));
        v26 = 0;
        do {
            v27 = *(float_u *)(((char *)(v21)) + (v26 << 2));
            if (v27 > 0.0f) {
                ((void (*)(FD_ANYARGS))sub_141106db0)(this->f0x20_64, this->f0x30_64, v23, v24, (uint32_t)v25, (uint32_t)v26, v27, a3->f0x0_64, a3->f0x8_32);
            }
            v26 = v26 + 1;
        } while (v18 != v26);
    }
    v28 = a3->f0x8_32;
    if (v28 != 0) {
        v29 = a3->f0x0_64;
        v30 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v31 = ((uint64_t)v28 + 7) & 0xfffffffffffffff8;
        v32 = zext256_64((uint64_t)v28 - 1);
        v33 = xor256(v_shuffle64x4(v32, v32, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v34 = 0;
        v35 = 0;
        v36 = 0;
        do {
            v37 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
            v39 = v_shuffle64x4(v38, v38, 0, 2, 1, 3);
            v40 = xor256(v39, v_eq32x8(v30, v30));
            v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
            v42 = v_shuffle32x4(v41, v41, 0, 2, 1, 3);
            v43 = v_shl32x8(v_zext16to32x8(v42), 31);
            __unknown("unlifted vmaskmovps mem=read",   v29,   v34,   trunc128_256(v43),   extract128_256(v43, 128),   &v44,   &v45);
            v46 = concat256_128(v44, v45);
            v47 = v_fcmp_uge32x8(v256(0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc), v46);
            v48 = and256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v47);
            v49 = v_shl32x8(v_zext16to32x8(v42 & (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47)))), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v29,   v34,   0,   trunc128_256(v49),   0,   extract128_256(v49, 128));
            v50 = concat256_128(v36, v35);
            v34 = v34 + 8;
            v51 = v_select32x8(v48, v50, v_fadd32x8(v46, v50));
            v35 = trunc128_256(v51);
            v36 = extract128_256(v51, 128);
        } while (v31 != v34);
        v52 = v_select32x8(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v50, v51);
        v53 = v_fadd32x4(v_shuffle32x4(extract128_256(v52, 128), trunc128_256(v52), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v52, 128), trunc128_256(v52), 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
        v56 = v55 + -1.0f;
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v56) ^ 0x80000000), v56))) {
            v57 = zext256_32(as_u32(1.0f / v55));
            v58 = 0;
            do {
                v59 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
                v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
                v61 = not256(v_shuffle64x4(v60, v60, 0, 2, 1, 3));
                v62 = ((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61));
                v63 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v62, v62, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v29,   v58,   trunc128_256(v63),   extract128_256(v63, 128),   &v64,   &v65);
                v66 = v_fmul32x8(concat256_128(v64, v65), v_shuffle32x8(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovps mem=rw",   v29,   v58,   trunc128_256(v63),   trunc128_256(v66),   extract128_256(v63, 128),   extract128_256(v66, 128));
                v58 = v58 + 8;
            } while (v31 != v58);
        }
    }
    if (!v20 && v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    return 1;
}

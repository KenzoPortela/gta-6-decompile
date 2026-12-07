#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14209ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1416aba60.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465596e0 *class_1465596e0::vf3()
{
    struct class_1465596e0 *v1;
    uint16_t v2, v30, v35, v56, v64;
    void *v3, *v12, *v21, *v25, *v27, *v33, *v36, *v45, *v54, *v60, *v62, *v68, *v70;
    uint64_t v4, v7, v8, v10, v11, v20, v22, v28, v31, v32, v34, v37, v40, v41, v43, v44, v53, v55, v57,
        v58, v59, v61, v63, v65, v66, v67, v69, v71;
    v256_t v5, v6, v9, v13, v14, v15, v16, v17, v19, v23, v24, v29, v38, v39, v42, v46, v47, v48, v49,
        v50, v52;
    uint128_t v18, v51;
    uint32_t v26;

    v1 = (struct class_1465596e0 *)sub_144f97130(288);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_1465596e0_vtbl *)((void *)&g_1465596e0));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = (uint64_t)v2 + 0x3fffffffffffffff;
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = v4 & 0x3fffffffffffffff;
        v8 = v7 - ((uint32_t)v4 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((char *)(v3)) + v10;
            v10 = v10 + 32;
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v6);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v6);
            v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v11,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
            v11 = v11 + 8;
        } while (v8 != v11);
        v1->f0x8_64 = (uint64_t)v3;
        v20 = (uint32_t)v2 << 2;
        v21 = (void *)this->f0x8_64;
        v22 = 0;
        do {
            *(uint32_u *)(((char *)(v3)) + v22) = *(uint32_u *)(((char *)(v21)) + v22);
            v22 = v22 + 4;
        } while (v20 != v22);
    }
    v23 = *(v256_u *)(((char *)((void *)this)) + 24);
    v24 = *(v256_u *)(((char *)((void *)this)) + 56);
    *(v256_u *)(((char *)((void *)v1)) + 76) = *(v256_u *)(((char *)((void *)this)) + 76);
    *(v256_u *)(((char *)((void *)v1)) + 24) = v23;
    *(v256_u *)(((char *)((void *)v1)) + 56) = v24;
    v1->f0x70_64 = this->f0x70_64;
    v25 = ((char *)((void *)v1)) + 120;
    *(uint128_u *)v25 = 0;
    v26 = this->f0x7c_32;
    if (v26 != 0) {
        v27 = (void *)this->f0x80_64;
        v28 = (uint64_t)v26 << 2;
        sub_1418d8b20(((struct s_1409cd730_32 *)(v25)), v26);
        memcpy(((void *)(v1->f0x80_64)), v27, v28);
        v1->f0x7c_32 = v26;
    }
    v1->f0xc8_32 = this->f0xc8_32;
    v29 = *(v256_u *)(((char *)((void *)this)) + 136);
    *(v256_u *)(((char *)((void *)v1)) + 168) = *(v256_u *)(((char *)((void *)this)) + 168);
    *(v256_u *)(((char *)((void *)v1)) + 136) = v29;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1->f0xcc_32 = this->f0xcc_32;
    v1->f0xd0_32 = this->f0xd0_32;
    v1->f0xd8_64 = 0;
    v1->f0xe0_32 = 0;
    v30 = this->f0xe0_16;
    if (v30 != 0) {
        v1->f0xe0_16 = v30;
        v1->f0xe2_16 = v30;
        v31 = (uint32_t)v30 << 2;
        v32 = sub_144d9c140(4, v31);
        v1->f0xd8_64 = v32;
        v33 = (void *)this->f0xd8_64;
        v34 = 0;
        do {
            *(uint32_u *)(v32 + v34) = *(uint32_u *)(((char *)(v33)) + v34);
            v34 = v34 + 4;
        } while (v31 != v34);
    }
    v1->f0xe8_64 = 0;
    v1->f0xf0_32 = 0;
    v35 = this->f0xf0_16;
    if (v35 != 0) {
        v1->f0xf0_16 = v35;
        v1->f0xf2_16 = v35;
        v36 = (void *)sub_144d9c140(4, (uint64_t)v35 << 2);
        v37 = (uint64_t)v35 + 0x3fffffffffffffff;
        v38 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v39 = v_eq32x8(v38, v38);
        v40 = v37 & 0x3fffffffffffffff;
        v41 = v40 - ((uint32_t)v37 & 7) + 8;
        v42 = or256(v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v43 = 0;
        v44 = 0;
        do {
            v45 = ((char *)(v36)) + v43;
            v43 = v43 + 32;
            v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
            v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 24), (uint128_t)((uint64_t)v45 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v45 + 16), (uint128_t)((uint64_t)v45 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 8), (uint128_t)((uint64_t)v45 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)((uint64_t)v45 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v39);
            v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
            v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v39);
            v51 = (((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48)));
            v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v51, v51, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v36,   v44,   0,   trunc128_256(v52),   0,   extract128_256(v52, 128));
            v44 = v44 + 8;
        } while (v41 != v44);
        v1->f0xe8_64 = (uint64_t)v36;
        v53 = (uint32_t)v35 << 2;
        v54 = (void *)this->f0xe8_64;
        v55 = 0;
        do {
            *(uint32_u *)(((char *)(v36)) + v55) = *(uint32_u *)(((char *)(v54)) + v55);
            v55 = v55 + 4;
        } while (v53 != v55);
    }
    v1->f0xf8_64 = 0;
    v1->f0x100_32 = 0;
    v56 = this->f0x100_16;
    if (v56 != 0) {
        v57 = (uint64_t)v56 << 3;
        v1->f0x100_16 = v56;
        v1->f0x102_16 = v56;
        v58 = sub_144d9c140(8, v57);
        v59 = 0;
        do {
            v60 = (void *)(v58 + v59);
            if (v60 != NULL) {
                *(uint64_u *)v60 = 0;
            }
            v59 = v59 + 8;
        } while (v57 != v59);
        v1->f0xf8_64 = v58;
        v61 = (uint32_t)v56 << 3;
        v62 = (void *)this->f0xf8_64;
        v63 = 0;
        do {
            *(uint64_u *)(v58 + v63) = *(uint64_u *)(((char *)(v62)) + v63);
            v63 = v63 + 8;
        } while (v61 != v63);
    }
    v1->f0x108_64 = 0;
    v1->f0x110_32 = 0;
    v64 = this->f0x110_16;
    if (v64 == 0) {
        v1->f0x118_32 = this->f0x118_32;
        return v1;
    }
    v65 = (uint64_t)v64 << 3;
    v1->f0x110_16 = v64;
    v1->f0x112_16 = v64;
    v66 = sub_144d9c140(8, v65);
    v67 = 0;
    do {
        v68 = (void *)(v66 + v67);
        if (v68 != NULL) {
            *(uint64_u *)v68 = 0;
        }
        v67 = v67 + 8;
    } while (v65 != v67);
    v1->f0x108_64 = v66;
    v69 = (uint32_t)v64 << 3;
    v70 = (void *)this->f0x108_64;
    v71 = 0;
    do {
        *(uint64_u *)(v66 + v71) = *(uint64_u *)(((char *)(v70)) + v71);
        v71 = v71 + 8;
    } while (v69 != v71);
    v1->f0x118_32 = this->f0x118_32;
    return v1;
}

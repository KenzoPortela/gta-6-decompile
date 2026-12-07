#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1f490.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a6590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef310.h"
#include "americas/src/sub_story/game/streaming/streaming_145849be0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e717c0.h"

void sub_141b1f490(struct s_141b1f490_0 *a1, void *a2, struct s_141b1f490_2 *a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    struct class_14667c1a0 *v1;
    uint32_t v2, v3, v7, v8, v9, v10, v27, v28;
    uint64_t v4, v13, v14, v15, v17, v18, v19, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41,
        v44, v45, v49, v52, v56, v57;
    void *v5, *v29, *v46, *v48, *v53, *v55;
    uint16_t v6, v43, v47, v51, v54;
    v256_t v11, v12, v16, v20, v21, v22, v23, v24, v26;
    uint128_t v25;
    struct s_141b1f490_32 *v39;
    struct s_141b1f490_33 *v42, *v50;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;

    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = (struct class_14667c1a0 *)a1->f0x140_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14667c1a0 *)sub_144f97130(144);
        if (v1 == NULL) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        ((struct class_14667c1a0 *)(v1))->ctor(a1);
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    } else {
        a1->f0x140_64 = 0;
    }
    ((struct class_14667c1a0 *)(v1))->sub_141b1fab0(a3);
    v3 = a1->f0x114_32;
    if (__builtin_expect(!!(v3 == a1->f0x110_32), 0)) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 272)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = a1->f0x114_32;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    } else {
        v4 = v3;
    }
    v5 = (void *)a1->f0x118_64;
    a1->f0x114_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v1;
    v6 = a3->f0x8_16;
    v7 = a1->f0x1bc_32;
    v8 = v7 + (uint64_t)v6;
    v1->f0x24_32 = v7;
    if (__builtin_expect(!!(v7 < v8), 0)) {
        if (a1->f0x1b8_32 < v8) {
            sub_1456a6590(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 440)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x1bc_32 = v8;
    if (__builtin_expect(!!(a1->f0x1cc_32 < v8), 0)) {
        if (a1->f0x1c8_32 < v8) {
            sub_1456a6590(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 456)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x1cc_32 = v8;
    if (__builtin_expect(!!(a1->f0x1dc_32 < v8), 0)) {
        if (a1->f0x1d8_32 < v8) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 472)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x1dc_32 = v8;
    if (__builtin_expect(!!(a1->f0x1ec_32 < v8), 0)) {
        if (a1->f0x1e8_32 < v8) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 488)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x1ec_32 = v8;
    if (__builtin_expect(!!(a1->f0x1fc_32 < v8), 0)) {
        if (a1->f0x1f8_32 < v8) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 504)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x1fc_32 = v8;
    local_a0 = (uint64_t)a2;
    if (__builtin_expect(!!(a1->f0x20c_32 < v8), 0)) {
        if (a1->f0x208_32 < v8) {
            sub_145e717c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 520)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x20c_32 = v8;
    v9 = a1->f0x21c_32;
    if (__builtin_expect(!!(v9 < v8), 0)) {
        if (a1->f0x218_32 < v8) {
            sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 536)), v8);
            v10 = a1->f0x21c_32;
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        } else {
            v10 = v9;
        }
        if (v10 != v8) {
            v11 = concat256_128(ymm4h, xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = (uint64_t)v10 << 2;
            v14 = ((uint64_t)v8 << 2) - v13 - 4;
            v15 = ((v14 >> 2) + 8) & 0xfffffffffffffff8;
            v16 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = a1->f0x220_64 + v13;
            v18 = 0;
            do {
                v19 = v18 + 8;
                v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v17 + 24), (uint128_t)(v17 + 28), 0, 2), v_shuffle64x2((uint128_t)(v17 + 16), (uint128_t)(v17 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v17 + 8), (uint128_t)(v17 + 12), 0, 2), v_shuffle64x2((uint128_t)v17, (uint128_t)(v17 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v12);
                v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
                v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
                v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v17,   0,   trunc128_256(v26),   0,   extract128_256(v26, 128));
                v17 = v17 + 32;
                v18 = v19;
            } while (v15 != v18);
        }
    }
    a1->f0x21c_32 = v8;
    v27 = a1->f0x114_32;
    if (v27 == 0) {
        v28 = v3;
    } else {
        v29 = (void *)a1->f0x118_64;
        v30 = a1->f0x1c0_64;
        v31 = a1->f0x1d0_64;
        v32 = a1->f0x1e0_64;
        v33 = a1->f0x1f0_64;
        v34 = a1->f0x200_64;
        v35 = a1->f0x210_64;
        v36 = a1->f0x220_64;
        v37 = (uint64_t)v27 << 3;
        local_a8 = (uint64_t)v29;
        local_b0 = v30;
        local_b8 = v31;
        v28 = v3;
        v38 = 0;
        do {
            v28 = v28;
            v39 = ((struct s_1412a3100_32 *)(*(ptr_u *)(((char *)(v29)) + v38)));
            if (v39 != NULL) {
                v40 = v39->f0x24_32;
                v41 = v40 << 5;
                v39->f0x28_64 = v30 + v41;
                v39->f0x30_64 = v31 + v41;
                v39->f0x38_64 = v32 + v41;
                v39->f0x40_64 = v33 + v41;
                v39->f0x48_64 = v41 + v34;
                v39->f0x50_64 = (v40 << 4) + v35;
                v39->f0x88_64 = v36 + (v40 << 2);
            }
            v38 = v38 + 8;
        } while (v37 != v38);
    }
    ((struct class_14667c1a0 *)(v1))->sub_141b1fac0();
    v42 = (struct s_141b1f490_33 *)a1->f0x2f8_64;
    if (v42->f0x10_16 == 0) {
        sub_1453fbfb0(v42);
    }
    v43 = v42->f0x12_16;
    v44 = (uint64_t)v43 << 3;
    v45 = v42->f0x8_64 + v44;
    *(uint16_u *)v45 = ((uint32_t)*(uint16_u *)v45 & 0xfffffff0) + 19;
    v46 = (void *)(v45 + 2);
    v47 = *(uint16_u *)v46;
    v48 = (void *)(v45 + 4);
    *(uint16_u *)(v42->f0x8_64 + ((uint64_t)*(uint16_u *)v48 << 3) + 2) = v47;
    *(uint16_u *)(v42->f0x8_64 + ((uint64_t)v47 << 3) + 4) = *(uint16_u *)v48;
    v42->f0x12_16 = *(uint16_u *)v46;
    v42->f0x10_16 = v42->f0x10_16 - 1;
    v1->f0x80_32 = ((uint32_t)*(uint16_u *)v45 & 0xfffffff0) + (uint64_t)((uint32_t)v43 << 16) + 3;
    *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + v44 + 2) = v28;
    if (v6 == 0) {
        v2 = v1->f0x80_32;
        *(uint32_u *)a2 = v2;
        return;
    }
    v49 = 0;
    do {
        v50 = (struct s_141b1f490_33 *)a1->f0x2f8_64;
        if (v50->f0x10_16 == 0) {
            sub_1453fbfb0(v50);
        }
        v51 = v50->f0x12_16;
        v52 = v50->f0x8_64 + ((uint64_t)v51 << 3);
        *(uint16_u *)v52 = ((uint32_t)*(uint16_u *)v52 & 0xfffffff0) + 20;
        v53 = (void *)(v52 + 2);
        v54 = *(uint16_u *)v53;
        v55 = (void *)(v52 + 4);
        *(uint16_u *)(v50->f0x8_64 + ((uint64_t)*(uint16_u *)v55 << 3) + 2) = v54;
        *(uint16_u *)(v50->f0x8_64 + ((uint64_t)v54 << 3) + 4) = *(uint16_u *)v55;
        v50->f0x12_16 = *(uint16_u *)v53;
        v50->f0x10_16 = v50->f0x10_16 - 1;
        v56 = v49 << 2;
        *(uint32_u *)(v1->f0x88_64 + v56) = ((uint32_t)*(uint16_u *)v52 & 0xfffffff0) + (uint64_t)((uint32_t)v51 << 16) + 4;
        v57 = *(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)(v1->f0x88_64 + v56 + 2) << 3);
        *(uint32_u *)(v57 + 4) = v1->f0x80_32;
        *(uint16_u *)(v57 + 2) = v49;
        v49 = v49 + 1;
    } while (v6 != v49);
    v2 = v1->f0x80_32;
    *(uint32_u *)a2 = v2;
    return;
}

void class_14667c1a0::sub_141b1fab0(struct s_140238170_38 *a2)
{
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_32 = a2->f0x8_16;
    return;
}

void class_14667c1a0::sub_141b1fac0()
{
    int64_t v1, v4;
    uint64_t v2, v3;

    if ((int32_t)this->f0x20_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v1 = v1 + 1;
        v3 = *(uint64_u *)this->f0x18_64 + (v2 << 1);
        *(v256_u *)(this->f0x28_64 + v2) = *(v256_u *)v3;
        *(uint128_t *)(this->f0x48_64 + v2) = *(uint128_t *)(v3 + 32);
        *(uint128_t *)(this->f0x48_64 + v2 + 16) = *(uint128_t *)(v3 + 48);
        v4 = (int32_t)this->f0x20_32;
        v2 = v2 + 32;
    } while (v1 < v4);
    memcpy(((void *)(this->f0x30_64)), ((void *)(this->f0x28_64)), v4 << 5);
    memset(((void *)(this->f0x38_64)), 0, (int64_t)(int32_t)this->f0x20_32 << 5);
    memcpy(((void *)(this->f0x50_64)), ((void *)(*(uint64_u *)(this->f0x18_64 + 16))), (int64_t)(int32_t)this->f0x20_32 << 4); return;
}

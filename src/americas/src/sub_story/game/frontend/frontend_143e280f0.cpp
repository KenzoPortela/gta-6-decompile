#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e280f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e280b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559920 *class_146559920::vf3()
{
    struct class_146559920 *v1;
    uint16_t v2, v23, v44;
    void *v3, *v12, *v21, *v24, *v33, *v42, *v47;
    uint64_t v4, v7, v8, v10, v11, v20, v22, v25, v28, v29, v31, v32, v41, v43, v45, v46, v48;
    v256_t v5, v6, v9, v13, v14, v15, v16, v17, v19, v26, v27, v30, v34, v35, v36, v37, v38, v40;
    uint128_t v18, v39;
    uint64_t local_a0;

    v1 = (struct class_146559920 *)sub_144f97130(64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v1->vt = ((struct class_146559920_vtbl *)((void *)&g_146559920));
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v1->f0x18_16 = v2;
        local_a0 = (uint64_t)this;
        v1->f0x1a_16 = v2;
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
        v1->f0x10_64 = (uint64_t)v3;
        v20 = (uint32_t)v2 << 2;
        v21 = (void *)this->f0x10_64;
        v22 = 0;
        do {
            *(uint32_u *)(((char *)(v3)) + v22) = *(uint32_u *)(((char *)(v21)) + v22);
            v22 = v22 + 4;
        } while (v20 != v22);
    }
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 0;
    v23 = this->f0x28_16;
    if (v23 != 0) {
        v1->f0x28_16 = v23;
        v1->f0x2a_16 = v23;
        v24 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
        v25 = (uint64_t)v23 + 0x3fffffffffffffff;
        v26 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v27 = v_eq32x8(v26, v26);
        v28 = v25 & 0x3fffffffffffffff;
        v29 = v28 - ((uint32_t)v25 & 7) + 8;
        v30 = or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v31 = 0;
        v32 = 0;
        do {
            v33 = ((char *)(v24)) + v31;
            v31 = v31 + 32;
            v34 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
            v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 24), (uint128_t)((uint64_t)v33 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 16), (uint128_t)((uint64_t)v33 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 8), (uint128_t)((uint64_t)v33 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)((uint64_t)v33 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v27);
            v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v27);
            v39 = (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36)));
            v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v24,   v32,   0,   trunc128_256(v40),   0,   extract128_256(v40, 128));
            v32 = v32 + 8;
        } while (v29 != v32);
        v1->f0x20_64 = (uint64_t)v24;
        v41 = (uint32_t)v23 << 2;
        v42 = (void *)this->f0x20_64;
        v43 = 0;
        do {
            *(uint32_u *)(((char *)(v24)) + v43) = *(uint32_u *)(((char *)(v42)) + v43);
            v43 = v43 + 4;
        } while (v41 != v43);
    }
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v44 = this->f0x38_16;
    if (v44 != 0) {
        v1->f0x38_16 = v44;
        v1->f0x3a_16 = v44;
        v45 = (uint32_t)v44 << 2;
        v46 = sub_144d9c140(4, v45);
        v1->f0x30_64 = v46;
        v47 = (void *)this->f0x30_64;
        v48 = 0;
        do {
            *(uint32_u *)(v46 + v48) = *(uint32_u *)(((char *)(v47)) + v48);
            v48 = v48 + 4;
        } while (v45 != v48);
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e2fa20.h"
#include "americas/src/sub_story/game/scene/scene_143e2f9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559600 *class_146559600::vf3()
{
    struct class_146559600 *v1;
    uint16_t v2, v23;
    void *v3, *v12, *v21, *v27, *v29;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19;
    uint64_t v6, v7, v8, v10, v11, v20, v22, v24, v25, v26, v28, v30;
    uint128_t v18, v31;

    v1 = (struct class_146559600 *)sub_144f97130(72);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_146559600_vtbl *)((void *)&g_146559600));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((char *)(v3)) + v10;
            v10 = v10 + 32;
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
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
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v23 = this->f0x20_16;
    if (v23 != 0) {
        v24 = (uint64_t)v23 << 3;
        v1->f0x20_16 = v23;
        v1->f0x22_16 = v23;
        v25 = sub_144d9c140(4, v24);
        v26 = 0;
        do {
            v27 = (void *)(v25 + v26);
            if (v27 != NULL) {
                *(uint64_u *)v27 = 0;
            }
            v26 = v26 + 8;
        } while (v24 != v26);
        v1->f0x18_64 = v25;
        v28 = (uint32_t)v23 << 3;
        v29 = (void *)this->f0x18_64;
        v30 = 0;
        do {
            *(uint64_u *)(v25 + v30) = *(uint64_u *)(((char *)(v29)) + v30);
            v30 = v30 + 8;
        } while (v28 != v30);
    }
    v31 = *(uint128_u *)(((char *)((void *)this)) + 40);
    *(uint128_u *)(((char *)((void *)v1)) + 52) = *(uint128_u *)(((char *)((void *)this)) + 52);
    *(uint128_u *)(((char *)((void *)v1)) + 40) = v31;
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422227b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164330.h"
#include "americas/src/sub_story/game/network/network_1419111f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463b9670 *class_1463b9670::vf2()
{
    struct class_1463b9670 *v1;
    uint16_t v2;
    uint64_t v3, v6, v7, v8, v10, v11, v20, v22;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17;
    void *v12, *v21;
    uint128_t v18, v19;

    v1 = (struct class_1463b9670 *)sub_144f97130(24);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_1463b9670_vtbl *)((void *)&g_1463b9670));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return v1;
    }
    v1->f0x10_16 = v2;
    v1->f0x12_16 = v2;
    v3 = sub_144d9c140(4, (uint64_t)v2 << 3);
    v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = (uint64_t)v2 + 0x1fffffffffffffff;
    v7 = v6 & 0x1fffffffffffffff;
    v8 = v7 - ((uint32_t)v6 & 7) + 8;
    v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = 0;
    do {
        v12 = (void *)(v3 + v10);
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 48), (uint128_t)((uint64_t)v12 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 32), (uint128_t)((uint64_t)v12 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 8), 0, 2)), v256(0, 0, 0, 0))));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
        v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
        v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(v3 + (v11 << 3)) = 0;
        }
        v19 = v_shuffle32x4(v18, v18, 0, 2, 1, 3);
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)(v3 + (v11 << 3) + 8) = 0;
        }
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(v3 + (v11 << 3) + 16) = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(v3 + (v11 << 3) + 24) = 0;
        }
        if (((uint8_t)(v19 >> 64) & 1) != 0) {
            *(uint32_u *)(v3 + (v11 << 3) + 32) = 0;
        }
        if (((uint8_t)(v19 >> 80) & 1) != 0) {
            *(uint32_u *)(v3 + (v11 << 3) + 40) = 0;
        }
        if (((uint8_t)(v19 >> 96) & 1) != 0) {
            *(uint32_u *)(v3 + (v11 << 3) + 48) = 0;
        }
        if (((uint8_t)(v19 >> 112) & 1) != 0) {
            *(uint32_u *)(v3 + (v11 << 3) + 56) = 0;
        }
        v11 = v11 + 8;
        v10 = v10 + 64;
    } while (v8 != v11);
    v1->f0x8_64 = v3;
    v20 = (uint32_t)v2 << 3;
    v21 = (void *)this->f0x8_64;
    v22 = 0;
    do {
        *(uint64_u *)(v3 + v22) = *(uint64_u *)(((char *)(v21)) + v22);
        v22 = v22 + 8;
    } while (v20 != v22);
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b280.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14659e650::sub_14181b280(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3, v5, v8, v9, v11, v12;
    v256_t v6, v7, v10, v20, v21, v22, v23, v24;
    uint128_t v25, v26;

    if (this->f0x62_16 >= a2) {
        *(uint8_t *)&g_1499a6bc0 = 1;
        return;
    }
    v1 = this->f0x60_16;
    v2 = (void *)this->f0x58_64;
    v3 = (uint64_t)a2 << 4;
    v4 = (void *)sub_144d9c140(8, v3);
    v5 = (uint32_t)v1 << 4;
    memcpy(v4, v2, v5);
    if (v1 != a2) {
        v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v7 = v_eq32x8(v6, v6);
        v8 = v3 - v5 - 16;
        v9 = ((v8 >> 4) + 8) & 0xfffffffffffffff8;
        v10 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = v5 + (uint64_t)v4;
        v12 = 0;
        do {
            v13 = (void *)(v11 + 32);
            v14 = (void *)(v11 + 48);
            v15 = (void *)(v11 + 16);
            v16 = (void *)(v11 + 96);
            v17 = (void *)(v11 + 112);
            v18 = (void *)(v11 + 64);
            v19 = (void *)(v11 + 80);
            v20 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)v11, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v7);
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v7);
            v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
            if (((uint8_t)v25 & 1) != 0) {
                *(uint32_u *)v11 = 0;
            }
            v26 = v_shuffle32x4(v25, v25, 0, 2, 1, 3);
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v26 >> 32) & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v26 >> 48) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v26 >> 64) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v26 >> 80) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v26 >> 96) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v26 >> 112) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            v12 = v12 + 8;
            v11 = v11 + 128;
        } while (v9 != v12);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x62_16 = a2;
    this->f0x58_64 = (uint64_t)v4;
    *(uint8_t *)&g_1499a6bc0 = 1;
    return;
}

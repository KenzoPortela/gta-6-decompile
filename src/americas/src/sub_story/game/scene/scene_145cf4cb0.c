#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cf4cb0.h"
#include "americas/src/sub_story/game/scene/scene_141fcf6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cf4cb0(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v9, *v11, *v12, *v13;
    uint64_t v2, v4, v6, v7, v10, v15;
    v256_t v5, v8, v14;

    v1 = *(ptr_u *)&g_147c228c0;
    v2 = (uint64_t)a1 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 4;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v2 - v4 - 16;
        v7 = ((v6 >> 4) + 4) & 0xfffffffffffffffc;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = v3 + v4;
        v10 = 0;
        do {
            v11 = v9 + 32;
            v12 = v9 + 48;
            v13 = v9 + 16;
            v14 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
            if ((trunc8_256(v14) & 1) != 0) {
                *(uint64_u *)v9 = 0;
            }
            v15 = v_truncsats32to16x4(extract128_256(v14, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v14)) >> 32) & 1) != 0) {
                *(uint64_u *)v13 = 0;
            }
            if (((uint8_t)v15 & 1) != 0) {
                *(uint64_u *)v11 = 0;
            }
            if (((uint8_t)(v15 >> 32) & 1) != 0) {
                *(uint64_u *)v12 = 0;
            }
            v10 = v10 + 4;
            v9 = v9 + 64;
        } while (v7 != v10);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_147c228d0 = a1;
    *(ptr_u *)&g_147c228c0 = v3;
    return;
}

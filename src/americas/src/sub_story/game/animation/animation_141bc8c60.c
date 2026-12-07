#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc8c60.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141bc8c60(struct s_141bc8c60_0 *a1, uint32_t a2)
{
    int32_t v1, v7;
    uint64_t v2, v4, v5, v8, v18;
    void *v3, *v6, *v17;
    v256_t v9, v11, v12, v14, v20, v21, v22, v24;
    uint128_t v10, v13, v15, v16, v19, v23;

    v1 = (uint32_t)sub_1400f6200(a2 < 0x2cc8fe0 ? a2 >> 2 : 0xb323f7);
    a1->f0x18_32 = v1;
    v2 = (uint64_t)v1 << 2;
    v3 = (void *)sub_144f97130(v2);
    a1->f0x10_64 = (uint64_t)v3;
    v4 = a2;
    v5 = (v4 << 2) + (v4 << 3);
    v6 = (void *)sub_144f97130(v5);
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x8_32 = a2;
    memset(v3, (__clobbered_rdx & 0xffffffffffffff00) | 255, v2);
    memset(v6, 0, v5);
    v7 = a2 - 1;
    a1->f0x1c_32 = 0;
    if (__builtin_expect(!!(a2 == 1), 0)) {
        v8 = 0;
    } else {
        v9 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v10 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v11 = zext256_64((uint64_t)v7 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = u128(0x1, 0x0);
        v16 = u128(0x3, 0x2);
        v17 = v6 + 44;
        v18 = ((uint64_t)v7 + 3) & 0xfffffffffffffffc;
        do {
            v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v20 = concat256_128(v16, v15);
            v21 = v_sub64x4(v20, v_eq32x8(v9, v9));
            if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
                *(uint32_u *)(v17 - 36) = trunc32_256(v21);
            }
            if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v10) >> 32) & 1) != 0) {
                *(uint32_u *)(v17 - 24) = extract32_256(v21, 64);
            }
            v22 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v23 = extract64_256(v22, 128);
            if (((uint8_t)((v_shuffle64x2(v23, v23, 0, 0) ^ v10) >> 64) & 1) != 0) {
                *(uint32_u *)(v17 - 12) = extract32_256(v21, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v22, 128), extract128_256(v22, 128), 2, 2, 2, 2) ^ v10) >> 96) & 1) != 0) {
                *(uint32_u *)v17 = extract32_256(v21, 192);
            }
            v24 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
            v15 = trunc128_256(v24);
            v16 = extract128_256(v24, 128);
            v17 = v17 + 48;
            v18 = v18 - 4;
        } while (v18 != 0);
        v8 = v7;
    }
    *(uint32_u *)(v6 + v8 * 12 + 8) = 0xffffffff;
    a1->f0x20_32 = 0;
    return;
}

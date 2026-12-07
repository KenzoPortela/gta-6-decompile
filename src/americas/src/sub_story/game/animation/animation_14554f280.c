#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554f280.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14554f280(struct s_14554f280_0 *a1, uint32_t a2)
{
    int32_t v1, v6;
    uint64_t v2, v4, v7, v17;
    void *v3, *v5, *v16;
    v256_t v8, v10, v11, v13, v19, v20, v21, v23;
    uint128_t v9, v12, v14, v15, v18, v22;

    v1 = (uint32_t)sub_1400f6200(a2 < 0x2cc8fe0 ? a2 >> 2 : 0xb323f7);
    a1->f0x18_32 = v1;
    v2 = (uint64_t)v1 << 2;
    v3 = (void *)sub_144f97130(v2);
    a1->f0x10_64 = (uint64_t)v3;
    v4 = (uint64_t)a2 << 4;
    v5 = (void *)sub_144f97130(v4);
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_32 = a2;
    memset(v3, (__clobbered_rdx & 0xffffffffffffff00) | 255, v2);
    memset(v5, 0, v4);
    v6 = a2 - 1;
    a1->f0x1c_32 = 0;
    if (__builtin_expect(!!(a2 == 1), 0)) {
        v7 = 0;
    } else {
        v8 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v9 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v10 = zext256_64((uint64_t)v6 - 1);
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
        v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = u128(0x1, 0x0);
        v15 = u128(0x3, 0x2);
        v17 = ((uint64_t)v6 + 3) & 0xfffffffffffffffc;
        v16 = v5 + 60;
        do {
            v18 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v19 = concat256_128(v15, v14);
            v20 = v_sub64x4(v19, v_eq32x8(v8, v8));
            if (((uint8_t)~(uint32_t)v18 & 1) != 0) {
                *(uint32_u *)(v16 - 48) = trunc32_256(v20);
            }
            if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v9) >> 32) & 1) != 0) {
                *(uint32_u *)(v16 - 32) = extract32_256(v20, 64);
            }
            v21 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
            v22 = extract64_256(v21, 128);
            if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v9) >> 64) & 1) != 0) {
                *(uint32_u *)(v16 - 16) = extract32_256(v20, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v9) >> 96) & 1) != 0) {
                *(uint32_u *)v16 = extract32_256(v20, 192);
            }
            v23 = v_add64x4(v19, v256(0x4, 0x4, 0x4, 0x4));
            v14 = trunc128_256(v23);
            v15 = extract128_256(v23, 128);
            v16 = v16 + 64;
            v17 = v17 - 4;
        } while (v17 != 0);
        v7 = v6;
    }
    *(uint32_u *)(v5 + (v7 << 4) + 12) = 0xffffffff;
    a1->f0x20_32 = 0;
    return;
}

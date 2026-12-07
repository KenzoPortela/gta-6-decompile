#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420da370.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6ba00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1420da370(struct s_1420da370_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    void *v3, *v8, *v11, *v13, *v15;
    uint128_t v4, v10, v12, v14;
    v256_t v7, v9;

    a1->f0x28_64 = 0x4000000000;
    v1 = sub_144f97130(1024);
    if (v1 != 0) {
        v2 = 0;
        v3 = (void *)(v1 + 56);
        do {
            if (v2 <= 63) {
                *(uint64_u *)(v3 - 48) = 0;
                *(uint64_u *)(v3 - 32) = 0;
                *(uint64_u *)(v3 - 16) = 0;
                *(uint64_u *)v3 = 0;
            }
            v2 = v2 + 4;
            v3 = v3 + 64;
        } while (v2 != 64);
    }
    v4 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x18_64 = v1;
    a1->f0x20_64 = v1;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000003e, 0x800000000000003e)) & 1) != 0) {
            v8 = (void *)(v1 + v6);
            *(ptr_u *)(v8 + 1000) = v8 + 1008;
        }
        v9 = or256(v7, v256(0x3, 0x2, 0x1, 0x0));
        v10 = v_sgt64x2(trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000003e, 0x800000000000003e));
        if (((uint8_t)((v_shuffle32x4(v10, v10, 2, 2, 2, 2) ^ v4) >> 32) & 1) != 0) {
            v11 = (void *)(v1 + v6);
            *(ptr_u *)(v11 + 984) = v11 + 992;
        }
        v12 = extract64_256(v9, 128);
        if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v12, v12, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000003e, 0x800000000000003e)) ^ v4) >> 64) & 1) != 0) {
            v13 = (void *)(v1 + v6);
            *(ptr_u *)(v13 + 968) = v13 + 976;
        }
        v14 = v_sgt64x2(extract128_256(v9, 128) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000003e, 0x800000000000003e));
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
            v15 = (void *)(v1 + v6);
            *(ptr_u *)(v15 + 952) = v15 + 960;
        }
        v5 = v5 + 4;
        v6 = v6 - 64;
    } while (v6 != -1024);
    return;
}

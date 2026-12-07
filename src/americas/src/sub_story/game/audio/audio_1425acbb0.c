#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425acbb0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451a7560.h"

int32_t sub_1425acbb0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1425acbb0_3 *a4)
{
    uint16_t v1;
    bool v2;
    void *v3, *v12, *v20;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19;
    uint64_t v6, v7, v8, v10, v11, v21, v22, v28;
    uint128_t v18;
    uint32_t v23, v24, v25, v26, v27;
    uint8_t local_f0[33];
    uint8_t local_c8[48];

    *(uint128_u *)&local_f0[12] = 0;
    *(uint32_u *)local_f0 = a1;
    *(uint32_u *)&local_f0[4] = a2;
    *(uint32_u *)&local_f0[8] = a3;
    v1 = a4->f0x8_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = NULL;
    } else {
        *(uint16_u *)&local_f0[24] = v1;
        *(uint16_u *)&local_f0[26] = v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v1 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = v3 + v10;
            v10 = v10 + 32;
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
            v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v11,   v3,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
            v11 = v11 + 8;
        } while (v8 != v11);
        *(ptr_u *)&local_f0[16] = v3;
        v20 = (void *)a4->f0x0_64;
        v21 = (uint32_t)v1 << 2;
        v22 = 0;
        do {
            *(uint32_u *)(v3 + v22) = *(uint32_u *)(v20 + v22);
            v22 = v22 + 4;
        } while (v21 != v22);
    }
    *(uint8_t *)&local_f0[32] = 0;
    sub_1451a7560(local_c8, local_f0);
    v23 = *(uint32_u *)&local_c8[44];
    v24 = *(uint32_u *)&local_c8[24];
    v25 = *(uint32_u *)&local_c8[28];
    v26 = *(uint32_u *)&local_c8[32];
    v27 = *(uint32_u *)&local_c8[36];
    if (*(uint16_u *)&local_c8[18] != 0) {
        v28 = *(uint64_u *)&local_c8[8];
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (((v3 == NULL) | v2) == 0) {
        sub_144d9c130(v3);
    }
    return v23 - (popcnt32(v24) + popcnt32(v25) + (popcnt32(v26) + popcnt32(v27)));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbb710.h"
#include "americas/src/sub_story/game/scene/scene_141f8bad0.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141fbb710_0 *sub_141fbb710(struct s_141fbb710_0 *a1, struct s_141fbb710_1 *a2)
{
    uint64_t v1, v3, v8, v9, v10, v11, v12, v13, v16, v21, v25, v26, v28, v30, v31;
    uint32_t v2, v4, v5, v6, v7, v14;
    uint128_t v15, v19;
    v256_t v17, v18, v20, v23, v24, v27, v29, v32, v33;
    void *v22;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 24;
    }
    if (a1->f0x0_32 != 0) {
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v1 = 0;
    }
    v6 = a2->f0x4_32;
    v7 = a2->f0x0_32;
    if (((v7 == 0) & (v6 != 0)) == 1) {
        v8 = mulhi_u64((uint64_t)v6 * 100 + 74, 0x369d0369d0369d1) - 1;
        v9 = (v8 >> 1) | v8;
        v10 = (v9 >> 2) | v9;
        v11 = (v10 >> 4) | v10;
        v12 = (v11 >> 8) | v11;
        v13 = (v12 >> 16) | v12;
        sub_1425ad5e0(a1, ((uint32_t)(v13 >> 32) | (uint32_t)v13) + 1);
        v14 = a1->f0x0_32;
        if (v14 == 0) {
            sub_1429d3450(a1, a2);
            return a1;
        }
        v15 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v16 = ((uint64_t)v14 + 7) & 0xfffffffffffffff8;
        v17 = zext256_64((uint64_t)v14 - 1);
        v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
        v19 = trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000);
        v20 = xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = 0;
        v22 = (void *)a1->f0x8_64;
        do {
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            v24 = or256(v23, v256(0x3, 0x2, 0x1, 0x0));
            v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v15);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint32_u *)v22 = 0;
            }
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)(v22 + 24) = 0;
            }
            v27 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
            v28 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v15);
            if (((uint8_t)v28 & 1) != 0) {
                *(uint32_u *)(v22 + 48) = 0;
            }
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)(v22 + 72) = 0;
            }
            v29 = or256(v23, v256(0x7, 0x6, 0x5, 0x4));
            v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v15);
            if (((uint8_t)(v31 >> 32) & 1) != 0) {
                *(uint32_u *)(v22 + 96) = 0;
            }
            if (((uint8_t)(v31 >> 48) & 1) != 0) {
                *(uint32_u *)(v22 + 120) = 0;
            }
            v32 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
            v33 = concat256_128(v_truncsats32to16x8(v32), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v15) >> 32) & 1) != 0) {
                *(uint32_u *)(v22 + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v15) >> 48) & 1) != 0) {
                *(uint32_u *)(v22 + 168) = 0;
            }
            v21 = v21 + 8;
            v22 = v22 + 192;
        } while (v16 != v21);
        sub_1429d3450(a1, a2);
    } else {
        a1->f0x0_32 = v7;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v6;
        a2->f0x4_32 = 0;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}

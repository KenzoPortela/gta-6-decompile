#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141582e70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141582e70(struct s_141582e70_0 *a1)
{
    uint128_t xmm6;
    uint16_t v1, v2, v4;
    uint64_t v3, v5, v8, v9, v10, v12, v25, v26;
    v256_t v6, v7, v11, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v13, *v24;
    uint128_t v22, v23;

    if ((void *)a1 == &g_14a9d7570) {
        return (uint64_t)&g_14a9d7570;
    }
    v1 = *(uint16_u *)&g_14a9d7578;
    v2 = a1->f0x8_16;
    if (v1 == v2 || *(uint16_u *)&g_14a9d757a == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = *(uint64_u *)&g_14a9d7570;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = *(uint16_u *)&g_14a9d7578;
            v4 = a1->f0x8_16;
        }
    }
    if ((uint16_t)v3 != v4) {
        *(uint16_u *)&g_14a9d7578 = v4;
        *(uint16_u *)&g_14a9d757a = v4;
        if (v4 == 0) {
            *(uint64_u *)&g_14a9d7570 = 0;
            return v3;
        }
        v3 = sub_144d9c140(4, (uint32_t)v4 << 3);
        v6 = concat256_128(__clobbered_ymm6h, xmm6);
        v7 = v_eq32x8(v6, v6);
        v8 = (uint64_t)v4 + 0x1fffffffffffffff;
        v9 = v8 & 0x1fffffffffffffff;
        v10 = v9 - ((uint32_t)v8 & 7) + 8;
        v11 = or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = (void *)v3;
        do {
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = v_shuffle64x4(zext256_64((uint64_t)v13), zext256_64((uint64_t)v13), 0, 0, 0, 0);
            v16 = v_add64x4(v15, v256(0x18, 0x10, 0x8, 0x0));
            v17 = v_add64x4(v15, v256(0x38, 0x30, 0x28, 0x20));
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v7);
            v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(v17, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v16, v256(0, 0, 0, 0))));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v7);
            v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
            if (((uint8_t)v22 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v16) + 4) = 0;
            }
            v23 = v_shuffle32x4(v22, v22, 0, 2, 1, 3);
            if (((uint8_t)(v23 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 64) + 4) = 0;
            }
            if (((uint8_t)(v23 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 128) + 4) = 0;
            }
            if (((uint8_t)(v23 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 192) + 4) = 0;
            }
            if (((uint8_t)(v23 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v17) + 4) = 0;
            }
            if (((uint8_t)(v23 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v17, 64) + 4) = 0;
            }
            if (((uint8_t)(v23 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v17, 128) + 4) = 0;
            }
            if (((uint8_t)(v23 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v17, 192) + 4) = 0;
            }
            v12 = v12 + 8;
            v13 = v13 + 64;
        } while (v10 != v12);
        *(uint64_u *)&g_14a9d7570 = v3;
        v4 = *(uint16_u *)&g_14a9d7578;
    } else {
        v3 = *(uint64_u *)&g_14a9d7570;
    }
    if (v4 != 0) {
        v24 = (void *)a1->f0x0_64;
        v25 = (uint32_t)v4 << 3;
        v26 = 0;
        do {
            *(uint64_u *)(v3 + v26) = *(uint64_u *)(v24 + v26);
            v26 = v26 + 8;
        } while (v25 != v26);
    }
    return v3;
}

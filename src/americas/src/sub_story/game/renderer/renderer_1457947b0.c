#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457947b0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_140266580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1457947b0(struct s_1457947b0_0 *a1)
{
    uint64_t v1;

    if ((void *)a1 == &g_14a9d7b68) {
        return (uint64_t)&g_14a9d7b68;
    }
    if (*(uint16_u *)&g_14a9d7b70 != a1->f0x8_16 && *(uint16_u *)&g_14a9d7b72 != 0) {
        v1 = *(uint64_u *)&g_14a9d7b68;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return sub_145794810(a1);
}

uint64_t sub_145794810(struct s_145794810_0 *a1)
{
    uint16_t v1, v2, v3;
    void *v4, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v28;
    v256_t v5, v6, v10, v21, v22, v23, v24, v25;
    uint64_t v7, v8, v9, v11, v12, v29, v30;
    uint128_t v26, v27;

    v1 = *(uint16_u *)&g_14a9d7b70;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14a9d7b68;
    } else {
        *(uint16_u *)&g_14a9d7b70 = v2;
        *(uint16_u *)&g_14a9d7b72 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7b68 = 0;
            return v2;
        }
        v4 = (void *)sub_144d9c140(4, (uint32_t)v2 << 5);
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = (uint64_t)v2 + 0x7ffffffffffffff;
        v8 = v7 & 0x7ffffffffffffff;
        v9 = v8 - ((uint32_t)v7 & 7) + 8;
        v10 = or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = 0;
        do {
            v13 = v4 + v11;
            v14 = v13 + 64;
            v15 = v13 + 96;
            v16 = v13 + 32;
            v17 = v13 + 192;
            v18 = v13 + 224;
            v19 = v13 + 128;
            v20 = v13 + 160;
            v21 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v16, 0, 2)), v256(0, 0, 0, 0))));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v6);
            v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v6);
            v26 = (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
            if (((uint8_t)v26 & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            v27 = v_shuffle32x4(v26, v26, 0, 2, 1, 3);
            if (((uint8_t)(v27 >> 16) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v27 >> 32) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v27 >> 48) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v27 >> 64) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v27 >> 80) & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            if (((uint8_t)(v27 >> 96) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v27 >> 112) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            v12 = v12 + 8;
            v11 = v11 + 256;
        } while (v9 != v12);
        *(ptr_u *)&g_14a9d7b68 = v4;
        v3 = *(uint16_u *)&g_14a9d7b70;
    }
    if (v3 == 0) {
        return (uint64_t)v4;
    }
    v28 = (void *)a1->f0x0_64;
    v29 = (uint32_t)v3 << 5;
    v30 = 0;
    for (;;) {
        *(v256_u *)(v4 + v30) = *(v256_u *)(v28 + v30);
        v30 = v30 + 32;
        if (v29 == v30) {
            return (uint64_t)v4;
        }
    }
}

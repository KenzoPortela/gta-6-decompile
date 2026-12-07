#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4710.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int16_t sub_141dc4710(struct s_141dc4710_0 *a1, void *a2)
{
    struct s_141dc4710_32 *v1;
    uint64_t v2, v4, v5, v8, v9, v12, v14;
    void *v3, *v11, *v13, *v15, *v16, *v18, *v19;
    uint8_t v6;
    struct s_141dc4710_33 *v7;
    uint16_t v10;
    uint128_t v17, v24, v25, v26, v27, v31;
    v256_t v20, v21, v22, v23, v28, v29, v30, v32;
    uint8_t local_78[41];

    v1 = *(ptr_u *)&g_14ab7eab8;
    *(ptr_u *)&local_78[8] = v1;
    *(ptr_u *)&local_78[16] = (void *)&g_14ab7eab8;
    *(uint64_u *)&local_78[24] = 0;
    *(ptr_u *)&local_78[32] = (void *)&g_14ab7eab8;
    v2 = *(uint64_u *)&g_14ab7ead0;
    *(uint8_t *)&local_78[40] = 255;
    *(ptr_u *)&g_14ab7ead0 = local_78;
    *(uint64_u *)local_78 = v2;
    if (v1 != NULL) {
        v3 = (void *)a1 + 16;
        do {
            v4 = v1->f0x0_64;
            v5 = v1->f0x8_64;
            if (v4 == 0) {
                ((fn_t)v5)(v3, a2, 1);
            } else {
                ((fn_t)v5)(v4, v3, a2, 1);
            }
            v6 = *(uint8_t *)&local_78[40];
            if ((v6 & 1) == 0) {
                *(uint8_t *)&local_78[40] = v6 | 1;
                v1 = *(ptr_u *)&local_78[8];
            } else {
                v7 = *(ptr_u *)&local_78[8];
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_78[16];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v1 = NULL;
                        continue;
                    }
                    v9 = v8 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_78[16] = v9;
                    v1 = *(ptr_u *)v9;
                } else {
                    v1 = (struct s_141dc4710_32 *)v7->f0x10_64;
                }
                *(ptr_u *)&local_78[8] = v1;
            }
        } while ((uint64_t)v1 != *(uint64_u *)&local_78[24]);
        v2 = *(uint64_u *)*(uint64_u *)&g_14ab7ead0;
    }
    *(uint64_u *)&g_14ab7ead0 = v2;
    v10 = a1->f0x50_16;
    v11 = (void *)a1->f0x48_64;
    if (v10 != a1->f0x52_16) {
        v12 = v10;
        v13 = v11;
    } else {
        v14 = (uint64_t)v10 << 2;
        v13 = (void *)sub_144d9c140(4, v14 + 64);
        memcpy(v13, v11, v14);
        v15 = v13 + v14;
        v16 = v15 + 28;
        v17 = (uint64_t)v15 + 48;
        v18 = v15 + 52;
        v19 = v15 + 60;
        v20 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0));
        v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v20));
        v22 = v_eq32x8(v20, v20);
        v23 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v22);
        v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
        v25 = v_shuffle64x2((uint128_t)((uint64_t)v15 + 40), (uint128_t)((uint64_t)v15 + 44), 0, 2);
        v26 = v_shuffle64x2((uint128_t)((uint64_t)v15 + 32), (uint128_t)((uint64_t)v15 + 36), 0, 2);
        v27 = (uint64_t)v15 + 56;
        v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v16,   0.0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
        v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v27, (uint128_t)(uint64_t)v19, 0, 2), v_shuffle64x2(v17, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v25, v26), v256(0, 0, 0, 0))));
        v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v22);
        v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
        v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v19,   0.0,   trunc128_256(v32),   0,   extract128_256(v32, 128));
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        a1->f0x52_16 = v10 + 16;
        a1->f0x48_64 = (uint64_t)v13;
        v12 = a1->f0x50_16;
    }
    a1->f0x50_16 = v12 + 1;
    *(uint32_u *)(v13 + ((uint64_t)(uint16_t)v12 << 2)) = *(uint32_u *)a2;
    return v12;
}

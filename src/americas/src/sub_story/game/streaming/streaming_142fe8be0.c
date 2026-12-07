#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8be0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e5630.h"
#include "americas/src/sub_story/game/physics/physics_1401e6890.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae160.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142fe8be0(void)
{
    uint128_t xmm4;
    void *v1, *v11;
    uint32_t v2;
    uint128_t v3, v8;
    uint64_t v4, v5, v6, v10, v14, v15, v17, v19, v20, v23, v24, v25, v26, v27;
    v256_t v7, v9, v12, v13, v16, v18, v21, v22;

    v1 = *(ptr_u *)&g_149e24ca0;
    v2 = *(uint32_u *)&g_149e24c9c;
    if (v2 != 0) {
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = (uint64_t)v2 + 0x3ffffffffffffff;
        v5 = v4 & 0x3ffffffffffffff;
        v6 = v5 - ((uint32_t)v4 & 7) + 8;
        v7 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
        v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = v1 + 448;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
            v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v3);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(v11 - 448) = 0x1ffff;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(v11 - 384) = 0x1ffff;
            }
            v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(v11 - 320) = 0x1ffff;
            }
            if (((uint8_t)(v17 >> 16) & 1) != 0) {
                *(uint32_u *)(v11 - 256) = 0x1ffff;
            }
            v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v3);
            if (((uint8_t)(v20 >> 32) & 1) != 0) {
                *(uint32_u *)(v11 - 192) = 0x1ffff;
            }
            if (((uint8_t)(v20 >> 48) & 1) != 0) {
                *(uint32_u *)(v11 - 128) = 0x1ffff;
            }
            v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(v11 - 64) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)v11 = 0x1ffff;
            }
            v10 = v10 + 8;
            v11 = v11 + 512;
        } while (v6 != v10);
    }
    *(uint32_u *)&g_149e24c9c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e24ca0 = 0;
    *(uint32_u *)&g_147f00b84 = 0;
    *(uint32_u *)&g_149e24c98 = 0;
    v23 = *(uint64_u *)&g_147f00b88;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&g_147f00bb4 = 0;
    *(uint64_u *)&g_147f00b88 = 0;
    *(uint32_u *)&g_147f00b80 = 0;
    v24 = *(uint64_u *)&g_147f00bb8;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_147f00bb8 = 0;
    *(uint32_u *)&g_147f00c1c = 0;
    *(uint32_u *)&g_147f00bb0 = 0;
    v25 = *(uint64_u *)&g_147f00c20;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&g_147f00c4c = 0;
    *(uint64_u *)&g_147f00c20 = 0;
    *(uint32_u *)&g_147f00c18 = 0;
    v26 = *(uint64_u *)&g_147f00c50;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint64_u *)&g_147f00c50 = 0;
    *(uint32_u *)&g_147f00c7c = 0;
    *(uint32_u *)&g_147f00c48 = 0;
    v27 = *(uint64_u *)&g_147f00c80;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint64_u *)&g_147f00c80 = 0;
    *(uint32_u *)&g_147f00c78 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9c80.h"
#include "americas/src/sub_story/game/scene/scene_1418fa4d0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebf5c0.h"

void sub_145cd9c80(uint32_t a1)
{
    struct s_145cd9c80_32 *v1, *v24;
    uint32_t v2, v3, v25, v27, v28, v29;
    void *v4, *v23, *v32, *v33;
    uint128_t v5, v9;
    uint64_t v6, v11, v14, v15, v17, v19, v20, v26, v30;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;
    struct s_145cd9c80_33 *v31;

    v1 = *(ptr_u *)&g_147bc4f00;
    v2 = *(uint32_u *)&g_147bc4ef8;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_147bc4f00 = v4;
    *(uint32_u *)&g_147bc4ef8 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)v4 = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 40) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + 80) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 120) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 160) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 200) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 240) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 280) = 0;
        }
        v11 = v11 + 8;
        v4 = v4 + 320;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = (void *)v1 + (uint64_t)v2 * 40;
    v24 = v1;
    for (;;) {
        v25 = v24->f0x0_32;
        if (v25 != 0) {
            v26 = *(uint64_u *)&g_147bc4f00;
            v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = *(uint32_u *)&g_147bc4ef8 - 1;
            v30 = ((v28 >> 16) ^ v28) & v29;
            v31 = (struct s_145cd9c80_33 *)(v26 + v30 * 40);
            if (v31->f0x0_32 != 0) {
                v32 = (void *)(v26 + 40);
                do {
                    v30 = ((uint32_t)(((uint64_t)v32 + v30 * 40 - v26) >> 3) * 0xcccccccd) & v29;
                    v31 = (struct s_145cd9c80_33 *)(v26 + v30 * 40);
                } while (v31->f0x0_32 != 0);
            }
            v33 = (void *)v24 + 8;
            v31->f0x0_32 = v25;
            sub_1429cdbe0((void *)v31 + 8, v33);
            v31->f0x18_64 = v24->f0x18_64;
            v31->f0x20_32 = v24->f0x20_32;
            sub_145ebf5c0(v33);
            v24->f0x0_32 = 0;
        }
        v24 = (void *)v24 + 40;
        if (v24 == v23) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

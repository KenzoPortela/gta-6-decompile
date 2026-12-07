#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6e5c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14043b010.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"

uint64_t sub_141f6e5c0(struct s_144fb5500_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v6;
    struct s_141f6e5c0_32 *v2;
    uint16_t v3, v4, v15;
    uint32_t v5, v7, v9, v13, v14, v19;
    uint64_t v8, v11, v12, v21, v27;
    struct s_141f6e5c0_33 *v10;
    bool v16;
    int32_t v17, v18;
    uint128_t v20, v24, v26, v28, v29, v32;
    v256_t v22, v23, v25, v30, v31, v33;

    v1 = (void *)sub_144fb5500(a1, a2);
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x38_16;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)v2->f0x30_64;
    v4 = v2->f0x28_16;
    v5 = (~a2 & 0x3fffff) != 0 ? (a2 << 16) | 0x80000000 : 0xffff0000;
    if (v4 != 0) {
        v6 = (void *)v2->f0x20_64;
        v7 = (uint32_t)v4 - 1;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v6 + (v8 << 2));
            v10 = *(ptr_u *)(v1 + (v8 << 3));
            v11 = 0;
            v12 = v7;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(v6 + ((uint64_t)v13 << 2));
                if (v14 == v9) {
                    v15 = v13;
                    break;
                }
                v16 = v14 < v9;
                v17 = v16 ? (uint32_t)v12 : v13 - 1;
                v18 = v16 ? v13 + 1 : (uint32_t)v11;
                if (v18 > v17) {
                    v15 = 0xffff;
                    break;
                }
                v11 = (uint32_t)v18;
                v12 = (uint32_t)v17;
            }
            v8 = v8 + 1;
            v10->f0x14_32 = v15 | v5;
            if (v8 == v3) {
                return (uint64_t)v1;
            }
        }
    }
    v19 = v5 | 0xffff;
    v20 = v_eq32x4(a4, a4);
    v21 = (uint32_t)((uint64_t)v3 + 3) >> 2 << 5;
    v22 = zext256_64((uint64_t)v3 - 1);
    v23 = v_shuffle64x4(v22, v22, 0, 0, 0, 0);
    v24 = trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000);
    v25 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v26 = u128(0x1, 0x0);
    v27 = 0;
    v28 = u128(0x3, 0x2);
    do {
        v29 = v_sgt64x2(v26 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        if (((uint8_t)~(uint32_t)v29 & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(v1 + v27) + 20) = v19;
        }
        if (((uint8_t)((v_shuffle32x4(v29, v29, 2, 2, 2, 2) ^ v20) >> 32) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(v1 + v27 + 8) + 20) = v19;
        }
        v30 = concat256_128(v28, v26);
        v31 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
        v32 = extract64_256(v31, 128);
        if (((uint8_t)((v_shuffle64x2(v32, v32, 0, 0) ^ v20) >> 64) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(v1 + v27 + 16) + 20) = v19;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v31, 128), extract128_256(v31, 128), 2, 2, 2, 2) ^ v20) >> 96) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(v1 + v27 + 24) + 20) = v19;
        }
        v33 = v_add64x4(v30, v256(0x4, 0x4, 0x4, 0x4));
        v27 = v27 + 32;
        v26 = trunc128_256(v33);
        v28 = extract128_256(v33, 128);
    } while (v21 != v27);
    return (uint64_t)v1;
}

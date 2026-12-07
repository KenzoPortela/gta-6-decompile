#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb4ae0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_144bb4ae0(struct s_144bb4ae0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v11, *v25;
    uint32_t v2, v4, v22;
    uint128_t v3, v8, v14, v16;
    uint64_t v5, v10, v17, v18, v19, v20, v21, v23;
    v256_t v6, v7, v9, v12, v13, v15;
    struct s_144bb4ae0_32 *v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = v_eq32x4(a4, a4);
    v4 = a2 > 32 ? a2 : 32;
    a1->f0x0_32 = v4;
    v5 = ((uint64_t)v4 + 3) & 0xfffffffffffffffc;
    v6 = zext256_64((uint64_t)v4 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = v1 + 48;
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v11 - 48) = 0;
        }
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint64_u *)(v11 - 32) = 0;
        }
        v15 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint64_u *)(v11 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint64_u *)v11 = 0;
        }
        v10 = v10 + 4;
        v11 = v11 + 64;
    } while (v5 != v10);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v17 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    do {
        v18 = *(uint64_u *)v1;
        if (v18 == 0) goto continue_144bb4c9f;
        v19 = a1->f0x8_64;
        v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
        v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
        v22 = a1->f0x0_32 - 1;
        v23 = ((uint32_t)(v21 >> 33) ^ (uint32_t)v21) & v22;
        v24 = (struct s_144bb4ae0_32 *)(v19 + (v23 << 4));
        if (__builtin_expect(!!(v24->f0x0_64 != 0), 0)) {
            v25 = (void *)(v19 + 16);
            do {
                v23 = (uint32_t)(((v23 << 4) + (uint64_t)v25 - v19) >> 4) & v22;
                v24 = (struct s_144bb4ae0_32 *)(v19 + (v23 << 4));
            } while (v24->f0x0_64 != 0);
        }
        v24->f0x0_64 = v18;
        v24->f0x8_64 = *(uint64_u *)(v1 + 8);
        *(uint64_u *)v1 = 0;
    continue_144bb4c9f:
        v1 = v1 + 16;
    } while ((uint64_t)v1 != v17);
    return (uint64_t)v1;
}

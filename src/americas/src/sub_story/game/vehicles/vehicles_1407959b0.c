#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407959b0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1407959b0(uint32_t a1)
{
    struct s_1407959b0_32 *v1, *v25;
    uint32_t v2, v3, v26, v28, v29, v30;
    uint64_t v4, v6, v11, v15, v16, v18, v20, v21, v24, v27, v31;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12, *v33;
    struct s_1407959b0_33 *v32;

    v1 = *(ptr_u *)&g_14a172b60;
    v2 = *(uint32_u *)&g_14a172b58;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_14a172b60 = v4;
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint32_u *)&g_14a172b58 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 112);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v12 - 112) = 0x1ffff;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 96) = 0x1ffff;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(v12 - 80) = 0x1ffff;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 64) = 0x1ffff;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 48) = 0x1ffff;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(v12 - 32) = 0x1ffff;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 16) = 0x1ffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0x1ffff;
        }
        v11 = v11 + 8;
        v12 = v12 + 128;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v24 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v25 = v1;
    for (;;) {
        v26 = v25->f0x0_32;
        if ((~v26 & 0x1ffff) != 0) {
            v27 = *(uint64_u *)&g_14a172b60;
            v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = *(uint32_u *)&g_14a172b58 - 1;
            v31 = ((v29 >> 16) ^ v29) & v30;
            v32 = (struct s_1407959b0_33 *)(v27 + (v31 << 4));
            if ((~v32->f0x0_32 & 0x1ffff) != 0) {
                v33 = (void *)(v27 + 16);
                do {
                    v31 = (uint32_t)(((v31 << 4) + (uint64_t)v33 - v27) >> 4) & v30;
                    v32 = (struct s_1407959b0_33 *)(v27 + (v31 << 4));
                } while ((~v32->f0x0_32 & 0x1ffff) != 0);
            }
            v32->f0x0_32 = v26;
            v32->f0x8_64 = v25->f0x8_64;
            v25->f0x0_32 = v25->f0x0_32 | 0x1ffff;
        }
        v25 = (void *)v25 + 16;
        if ((uint64_t)v25 == v24) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

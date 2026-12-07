#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67070.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a67070(struct s_141a67070_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v10, v33, v35;
    uint64_t v2, v3, v4, v5, v6, v7, v13, v18, v22, v23, v25, v27, v28, v31, v36;
    struct s_141a67070_32 *v9, *v11, *v32, *v34;
    uint128_t v12, v16;
    v256_t v14, v15, v17, v20, v21, v24, v26, v29, v30;
    void *v19, *v38;
    struct s_141a67070_33 *v37;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = mulhi_u64((uint64_t)a2 * 100 + 74, 0x369d0369d0369d1) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (v6 >> 16) | v6;
    v8 = ((uint32_t)(v7 >> 32) | (uint32_t)v7) + 1;
    if (v8 <= v1) {
        return;
    }
    v9 = (struct s_141a67070_32 *)a1->f0x8_64;
    v10 = v8 > 32 ? v8 : 32;
    v11 = (struct s_141a67070_32 *)sub_144d9c140(8, (uint64_t)v10 << 4);
    a1->f0x8_64 = (uint64_t)v11;
    v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v10;
    v13 = ((uint64_t)v10 + 7) & 0xfffffffffffffff8;
    v14 = zext256_64((uint64_t)v10 - 1);
    v15 = v_shuffle64x4(v14, v14, 0, 0, 0, 0);
    v16 = trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000);
    v17 = xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = 0;
    v19 = (void *)v11 + 112;
    do {
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = or256(v20, v256(0x3, 0x2, 0x1, 0x0));
        v22 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v16));
        v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v12);
        if (((uint8_t)v23 & 1) != 0) {
            *(uint32_u *)(v19 - 112) = 0;
        }
        if (((uint8_t)(v23 >> 16) & 1) != 0) {
            *(uint32_u *)(v19 - 96) = 0;
        }
        v24 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
        v25 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v12);
        if (((uint8_t)v25 & 1) != 0) {
            *(uint32_u *)(v19 - 80) = 0;
        }
        if (((uint8_t)(v25 >> 16) & 1) != 0) {
            *(uint32_u *)(v19 - 64) = 0;
        }
        v26 = or256(v20, v256(0x7, 0x6, 0x5, 0x4));
        v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v16));
        v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v12);
        if (((uint8_t)(v28 >> 32) & 1) != 0) {
            *(uint32_u *)(v19 - 48) = 0;
        }
        if (((uint8_t)(v28 >> 48) & 1) != 0) {
            *(uint32_u *)(v19 - 32) = 0;
        }
        v29 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v30 = concat256_128(v_truncsats32to16x8(v29), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
            *(uint32_u *)(v19 - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v18 = v18 + 8;
        v19 = v19 + 128;
    } while (v13 != v18);
    if (v1 == 0) {
        if (v9 == NULL) {
            return;
        }
        sub_144d9c130(v9); return;
    }
    v31 = ((uint64_t)v1 << 4) + (uint64_t)v9;
    v32 = v9;
    do {
        v33 = v32->f0x0_32;
        if (v33 == 0) goto continue_b29;
        v34 = (struct s_141a67070_32 *)a1->f0x8_64;
        v35 = a1->f0x0_32 - 1;
        v36 = v35 & v33;
        v37 = (void *)v34 + (v36 << 4);
        if (v37->f0x0_32 != 0) {
            v38 = (void *)v34 + 16;
            do {
                v36 = (uint32_t)(((v36 << 4) + (uint64_t)v38 - (uint64_t)v34) >> 4) & v35;
                v37 = (void *)v34 + (v36 << 4);
            } while (v37->f0x0_32 != 0);
        }
        v37->f0x0_32 = v33;
        v37->f0x8_64 = v32->f0x8_64;
        v32->f0x0_32 = 0;
    continue_b29:
        v32 = (void *)v32 + 16;
    } while ((uint64_t)v32 != v31);
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}

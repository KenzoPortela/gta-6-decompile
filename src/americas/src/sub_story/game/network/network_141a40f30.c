#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a40f30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141a40f30(void *a1)
{
    uint64_t v1, v3, v5, v12;
    uint32_t v2, v4, v7, v8, v9, v10, v11;
    void *v6;
    uint8_t local_118[264];

    sub_141a41050(a1, local_118);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(30, local_118,   &v1);
    for (;;) {
        v2 = *(uint32_u *)&g_1499a6ad8;
        if (v2 == 0) goto continue_b13;
        v3 = *(uint64_u *)&g_1499a6ae0;
        v4 = v2 - 1;
        v5 = (uint32_t)v1 & v4;
        v6 = (void *)(v3 + (v5 << 4));
        v7 = *(uint32_u *)v6;
        if (__builtin_expect(!!(v7 != (uint32_t)v1), 0)) {
            v8 = v7;
            while (v8 != 0) {
                v5 = (uint32_t)(((uint64_t)v6 - v3 + 16) >> 4) & v4;
                v6 = (void *)(v3 + (v5 << 4));
                v9 = *(uint32_u *)v6;
                if (v9 == (uint32_t)v1) goto L_b15;
                v8 = v9;
            }
            v10 = *(uint32_u *)&g_1499a6adc;
            if (v10 == v2 * 75 / 100) goto continue_b13;
            *(uint32_u *)v6 = v1;
            *(uint32_u *)&g_1499a6adc = v10 + 1;
            v11 = ((uint64_t)v6 - v3) >> 4;
            for (;;) {
                if (v2 == v11) {
                    v12 = v2;
                    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
                    return;
                }
                v12 = v11;
                if (*(uint32_u *)(v3 + (v12 << 4)) != 0) {
                    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
                    return;
                }
                v11 = v11 + 1;
            }
        }
        for (;;) {
        L_b15:
            if (v2 == (uint32_t)v5) {
                v12 = v2;
                *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
                return;
            }
            v12 = (uint32_t)v5;
            if (*(uint32_u *)(v3 + (v12 << 4)) != 0) {
                *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
                return;
            }
            v5 = (uint32_t)v5 + 1;
        }
    continue_b13:
        sub_141a41090(v2 << 1);
        v1 = (uint32_t)v1;
    }
}

void *sub_141a41050(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (*(uint8_t *)a1 != 0) {
        v1 = 0x9e000000;
        v2 = 0;
        do {
            *(uint8_t *)(a2 + v2) = (uint8_t)(v1 >> 24) ^ *(uint8_t *)(a1 + v2 + 1);
            v2 = v2 + 1;
            v1 = v1 + 0x9e000000;
        } while (v2 < *(uint8_t *)a1);
    }
    return a2;
}

void sub_141a41090(uint32_t a1)
{
    struct s_141a41090_32 *v1, *v27;
    int32_t v2, v3, v24, v28;
    uint64_t v4, v6, v11, v15, v16, v18, v20, v21, v26, v29;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12, *v25;
    struct s_141a41090_33 *v30;

    v1 = *(ptr_u *)&g_1499a6ae0;
    v2 = *(uint32_u *)&g_1499a6ad8;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_1499a6ae0 = v4;
    *(uint32_u *)&g_1499a6ad8 = v3;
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
            *(uint32_u *)(v12 - 112) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 96) = 0;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(v12 - 80) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 64) = 0;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 48) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(v12 - 32) = 0;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v11 = v11 + 8;
        v12 = v12 + 128;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v24 = v3 - 1;
    v25 = (void *)(v4 + 16);
    v26 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v27 = v1;
    do {
        v28 = v27->f0x0_32;
        if (v28 == 0) goto continue_b24;
        v29 = v24 & v28;
        v30 = (struct s_141a41090_33 *)(v4 + (v29 << 4));
        if (__builtin_expect(!!(v30->f0x0_32 != 0), 0)) {
            for (;;) {
                v29 = (uint32_t)(((v29 << 4) + (uint64_t)v25 - v4) >> 4) & v24;
                v30 = (struct s_141a41090_33 *)(v4 + (v29 << 4));
                if (v30->f0x0_32 == 0) break;
            }
        }
        v30->f0x0_32 = v28;
        v30->f0x8_64 = v27->f0x8_64;
        v27->f0x0_32 = 0;
    continue_b24:
        v27 = (void *)v27 + 16;
    } while ((uint64_t)v27 != v26);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

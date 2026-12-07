#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4eb30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c4eb30(struct s_145c4eb30_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v14;
    uint64_t v6, v7;
    void *v8;
    uint8_t v13;

    for (;;) {
        v1 = *(uint32_u *)&g_14760e0c0;
        if (v1 == 0) goto continue_b6;
        v2 = *(uint32_u *)a2;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = *(uint64_u *)&g_14760e0c8;
        v7 = ((v5 >> 16) ^ v5) & v3;
        v8 = (void *)(v6 + (v7 << 3));
        v9 = *(uint32_u *)v8;
        if (v9 != v2) {
            v10 = v9;
            while (v10 != 0) {
                v7 = (uint32_t)(((uint64_t)v8 - v6 + 8) >> 3) & v3;
                v8 = (void *)(v6 + (v7 << 3));
                v11 = *(uint32_u *)v8;
                if (v11 == v2) goto L_b13;
                v10 = v11;
            }
            v12 = *(uint32_u *)&g_14760e0c4;
            if (v12 == v1 * 75 / 100) goto continue_b6;
            *(uint32_u *)v8 = v2;
            v13 = 1;
            *(uint32_u *)&g_14760e0c4 = v12 + 1;
            v7 = ((uint64_t)v8 - v6) >> 3;
            for (;;) {
                if (v1 == (uint32_t)v7) {
                    v7 = v1;
                    goto break_b10;
                }
                if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) goto break_b10;
                v7 = (uint32_t)v7 + 1;
            }
        }
    L_b13:
        if (v1 == (uint32_t)v7) {
            v13 = 0;
            v7 = v1;
            break;
        }
        do {
            if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                v13 = 0;
                goto break_b10;
            }
            v14 = (uint32_t)v7 + 1;
            v7 = v14;
        } while (v1 != v14);
        v13 = 0;
        v7 = v1;
        break;
    continue_b6:
        sub_145c4ec40(v1 << 1);
    }
break_b10:
    a1->f0x0_64 = v6;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v13;
    return;
}

void sub_145c4ec40(uint32_t a1)
{
    void *v1, *v24, *v25, *v26, *v32;
    uint32_t v2, v3, v23, v27, v28, v29;
    uint64_t v4, v6, v11, v14, v15, v17, v19, v20, v30, v31;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;

    v1 = *(ptr_u *)&g_14760e0c8;
    v2 = *(uint32_u *)&g_14760e0c0;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(4, (uint64_t)v3 << 3);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_14760e0c8 = v4;
    *(uint32_u *)&g_14760e0c0 = v3;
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
            *(uint32_u *)(v4 + (v11 << 3)) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 8) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 16) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 24) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 32) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 40) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 48) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 56) = 0;
        }
        v11 = v11 + 8;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = v3 - 1;
    v24 = v1 + ((uint64_t)v2 << 3);
    v25 = (void *)(v4 + 8);
    v26 = v1;
    for (;;) {
        v27 = *(uint32_u *)v26;
        if (v27 != 0) {
            v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = ((v29 >> 16) ^ v29) & v23;
            for (;;) {
                v31 = v30 << 3;
                v32 = (void *)(v4 + v31);
                if (*(uint32_u *)v32 == 0) break;
                v30 = (uint32_t)(((uint64_t)v25 + v31 - v4) >> 3) & v23;
            }
            *(uint32_u *)v32 = v27;
            *(uint32_u *)(v32 + 4) = *(uint32_u *)(v26 + 4);
            *(uint32_u *)v26 = 0;
        }
        v26 = v26 + 8;
        if (v26 == v24) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

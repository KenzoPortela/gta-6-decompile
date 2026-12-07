#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141def900.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141def900_0 *sub_141def900(struct s_141def900_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v11, v13, v15, v16, v17;
    uint64_t v6, v7, v14;
    void *v8;
    uint8_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149df7268;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint32_u *)a2;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v6 = *(uint64_u *)&g_149df7270;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v7 = ((v5 >> 16) ^ v5) & v3;
        v8 = (void *)(v6 + (v7 << 3));
        v9 = *(uint32_u *)v8;
        if (v9 != v2) {
            v10 = v9;
            while (v10 != 0) {
                v7 = (uint32_t)(((uint64_t)v8 - v6 + 8) >> 3) & v3;
                v8 = (void *)(v6 + (v7 << 3));
                v11 = *(uint32_u *)v8;
                if (v11 == v2) goto L_b12;
                v10 = v11;
            }
            if (*(uint32_u *)&g_149df726c == v1 * 75 / 100) goto continue_b11;
            *(uint32_u *)v8 = v2;
            *(uint32_u *)&g_149df726c = *(uint32_u *)&g_149df726c + 1;
            v12 = 1;
            v6 = *(uint64_u *)&g_149df7270;
            v13 = *(uint32_u *)&g_149df7268;
            v14 = (uint64_t)v8 - v6;
            v7 = v14 >> 3;
            if (v13 == (uint32_t)(v14 >> 3)) {
                v15 = (uint32_t)(v14 >> 3);
                break;
            }
            for (;;) {
                if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                    v15 = v13;
                    goto break_b10;
                }
                v16 = (uint32_t)v7 + 1;
                if (v13 == v16) {
                    v15 = v13;
                    v7 = v15;
                    goto break_b10;
                }
                v7 = v16;
            }
        }
    L_b12:
        if (__builtin_expect(!!(v1 == (uint32_t)v7), 1)) {
            v15 = v1;
            v12 = 0;
            v7 = v15;
            break;
        }
        do {
            if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                v15 = v1;
                v12 = 0;
                goto break_b10;
            }
            v17 = (uint32_t)v7 + 1;
            v7 = v17;
        } while (v1 != v17);
        v15 = v1;
        v12 = 0;
        v7 = v15;
        break;
    continue_b11:
        sub_141defa40(v1 << 1);
    }
break_b10:
    a1->f0x0_64 = v6;
    a1->f0x8_32 = v15;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v12;
    return a1;
}

void sub_141defa40(uint32_t a1)
{
    void *v1, *v23, *v24, *v31, *v32;
    int32_t v2, v3, v25, v27, v28, v29;
    uint64_t v4, v6, v11, v14, v15, v17, v19, v20, v26, v30;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;

    v1 = *(ptr_u *)&g_149df7270;
    v2 = *(uint32_u *)&g_149df7268;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(4, (uint64_t)v3 << 3);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_149df7270 = v4;
    *(uint32_u *)&g_149df7268 = v3;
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
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v23 = v1 + ((uint64_t)v2 << 3);
    v24 = v1;
    do {
        v25 = *(uint32_u *)v24;
        if (v25 == 0) goto continue_b23;
        v26 = *(uint64_u *)&g_149df7270;
        v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
        v29 = *(uint32_u *)&g_149df7268 - 1;
        v30 = ((v28 >> 16) ^ v28) & v29;
        if (*(uint32_u *)(v26 + (v30 << 3)) != 0) {
            v31 = (void *)(v26 + 8);
            for (;;) {
                v30 = (uint32_t)(((uint64_t)v31 + (v30 << 3) - v26) >> 3) & v29;
                if (*(uint32_u *)(v26 + (v30 << 3)) == 0) break;
            }
        }
        v32 = (void *)(v26 + (v30 << 3));
        *(uint32_u *)v32 = v25;
        *(uint32_u *)(v32 + 4) = *(uint32_u *)(v24 + 4);
        *(uint32_u *)v24 = 0;
    continue_b23:
        v24 = v24 + 8;
    } while (v24 != v23);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

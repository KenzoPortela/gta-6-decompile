#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d277a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d277a0(struct s_141d277a0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v5, v7, v16, v20;
    void *v8, *v17, *v18, *v19;

    v1 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    for (;;) {
        v4 = a1->f0x1f8_32;
        if (v4 == 0) goto continue_b6;
        v5 = a1->f0x200_64;
        v6 = v4 - 1;
        v7 = v3 & v6;
        v8 = (void *)(v5 + v7 * 12);
        v9 = *(uint32_u *)v8;
        if (v9 != a2) {
            v10 = v9;
            while (v10 != 0) {
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 12) >> 2) * 0xaaaaaaab) & v6;
                v8 = (void *)(v5 + v7 * 12);
                v11 = *(uint32_u *)v8;
                if (v11 == a2) goto L_b15;
                v10 = v11;
            }
            if (a1->f0x1fc_32 == v4 * 75 / 100) goto continue_b6;
            *(uint32_u *)v8 = a2;
            a1->f0x1fc_32 = a1->f0x1fc_32 + 1;
            v5 = a1->f0x200_64;
            v12 = a1->f0x1f8_32;
            v13 = (uint32_t)(((uint64_t)v8 - v5) >> 2) * 0xaaaaaaab;
            if (v12 == v13) {
                v14 = v13;
            } else {
                v14 = v13;
                for (;;) {
                    if (*(uint32_u *)(v5 + (uint64_t)v14 * 12) != 0) break;
                    v15 = v14 + 1;
                    if (v12 == v15) {
                        v14 = v12;
                        break;
                    }
                    v14 = v15;
                }
            }
            v16 = v14;
            v17 = (void *)(v5 + v16 * 12);
            *(uint32_u *)(v17 + 4) = 0;
            v18 = v17 + 8;
            *(uint16_u *)v18 = *(uint16_u *)v18 | 0x7ff;
            v19 = v17 + 10;
            *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xe0) | 0xf;
            break;
        }
        for (;;) {
        L_b15:
            if (v4 == (uint32_t)v7) {
                v20 = v4;
                break;
            }
            v20 = (uint32_t)v7;
            if (*(uint32_u *)(v5 + v20 * 12) != 0) break;
            v7 = (uint32_t)v7 + 1;
        }
        v16 = (uint32_t)v20;
        *(uint64_u *)(v5 + v16 * 12 + 4) = *(uint64_u *)a3;
        return;
    continue_b6:
        sub_141d27910((void *)a1 + 504, v4 << 1);
    }
    *(uint64_u *)(v5 + v16 * 12 + 4) = *(uint64_u *)a3;
    return;
}

void sub_141d27910(struct s_141d27910_0 *a1, uint32_t a2)
{
    struct s_141d27910_32 *v1, *v4, *v24, *v26;
    int32_t v2, v3, v25, v27, v28, v29;
    uint128_t v5, v9;
    uint64_t v6, v11, v14, v15, v17, v19, v20, v30;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;
    void *v23, *v32;
    struct s_141d27910_33 *v31;

    v1 = (struct s_141d27910_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141d27910_32 *)sub_144d9c140(4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    a1->f0x8_64 = (uint64_t)v4;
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
            v4->f0x0_32 = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            v4->f0xc_32 = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            v4->f0x18_32 = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            v4->f0x24_32 = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            v4->f0x30_32 = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            v4->f0x3c_32 = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            v4->f0x48_32 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            v4->f0x54_32 = 0;
        }
        v11 = v11 + 8;
        v4 = (void *)v4 + 96;
    } while (v6 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = (void *)v1 + (uint64_t)v2 * 12;
    v24 = v1;
    for (;;) {
        v25 = v24->f0x0_32;
        if (v25 != 0) {
            v26 = (struct s_141d27910_32 *)a1->f0x8_64;
            v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = a1->f0x0_32 - 1;
            v30 = ((v28 >> 16) ^ v28) & v29;
            v31 = (void *)v26 + v30 * 12;
            if (v31->f0x0_32 != 0) {
                v32 = (void *)v26 + 12;
                do {
                    v30 = ((uint32_t)(((uint64_t)v32 + v30 * 12 - (uint64_t)v26) >> 2) * 0xaaaaaaab) & v29;
                    v31 = (void *)v26 + v30 * 12;
                } while (v31->f0x0_32 != 0);
            }
            v31->f0x0_32 = v25;
            v31->f0x4_64 = v24->f0x4_64;
            v24->f0x0_32 = 0;
        }
        if ((void *)&v24->f0xc_32 == v23) break;
        v24 = (void *)v24 + 12;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

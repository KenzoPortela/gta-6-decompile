#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db6120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1400f8880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141db6120(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v12, v21, v23;
    struct s_141db6120_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v10, v11, v14, v15, v17, v18, v19, v20, v22, v24, v26, v28, v29;
    struct s_141db6120_33 *v6;
    void *v8, *v25, *v27;
    struct s_141db6120_34 *v13;
    struct s_141db6120_35 *v16;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v1 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    if (a2 == 0x1ffff) {
        v5 = 0x1ffff;
    } else {
        v6 = *(ptr_u *)&g_1499fd0a0;
        v7 = a2 & 0x1ffff;
        v8 = (void *)v6->f0x28_64;
        v9 = *(uint32_u *)(v8 + ((uint64_t)v7 << 2));
        if ((a2 ^ v9) > 0x1ffff || (v10 = v6->f0x30_32, (v9 & v10) != v10) || v6->f0x0_64 == 0) {
            v5 = 0x1ffff;
        } else {
            v11 = v6->f0x8_32;
            v12 = (v7 * v11 / v11) & 0x1ffff;
            v5 = v12 + (*(uint32_u *)(v8 + (v12 << 2)) & 0xfffe0000) + 0x23f8fb94;
        }
    }
    if (v1 == 0) {
        return;
    }
    v13 = *(ptr_u *)&g_14abb6918;
    v14 = (uint32_t)((v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    if (v15 == 0x1ffff) {
        return;
    }
    if (v5 == 0x1ffff) {
        return;
    }
    v16 = *(ptr_u *)&g_1499fd2a8;
    v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
    v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
    v19 = (v18 >> 16) ^ v18;
    for (;;) {
        v20 = v16->f0x0_32;
        if (v20 == 0) goto continue_b26;
        v21 = v16->f0x8_64;
        v22 = v20 - 1;
        v23 = v19 & v22;
        v24 = *(uint32_u *)(v21 + (v23 << 3));
        if (__builtin_expect(!!(v24 != v15), 0)) {
            if (v24 != 0x1ffff) {
                v25 = (void *)(v21 + 8);
                for (;;) {
                    v23 = (uint32_t)(((uint64_t)v25 + (v23 << 3) - v21) >> 3) & v22;
                    v26 = *(uint32_u *)(v21 + (v23 << 3));
                    if (v26 == v15) goto L_b29;
                    if (v26 == 0x1ffff) break;
                }
            }
            v27 = (void *)(v21 + (v23 << 3));
            if (v16->f0x4_32 == v20 * 75 / 100) goto continue_b26;
            v16->f0x4_32 = v16->f0x4_32 + 1;
            *(uint32_u *)v27 = v15;
            v28 = v16->f0x0_32;
            if (v28 != (uint32_t)v23) {
                do {
                    if (*(uint32_u *)(v21 + ((uint64_t)(uint32_t)v23 << 3)) != 0x1ffff) {
                        *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v23 << 3) + 4) = v5;
                        return;
                    }
                    v29 = (uint32_t)v23 + 1;
                    v23 = v29;
                } while (v28 != v29);
                v23 = v28;
            }
            *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v23 << 3) + 4) = v5;
            return;
        }
    L_b29:
        if (v20 == (uint32_t)v23) break;
        for (;;) {
            if (*(uint32_u *)(v21 + ((uint64_t)(uint32_t)v23 << 3)) != 0x1ffff) {
                return;
            }
            if (v22 != (uint32_t)v23) {
                v23 = (uint32_t)(v23 + 1);
            } else {
                break;
            }
        }
        break;
    continue_b26:
        sub_141db6330(v16, v20 << 1);
    }
    return;
}

void sub_141db6330(struct s_141db6330_0 *a1, uint32_t a2)
{
    void *v1, *v23, *v24, *v25, *v31;
    uint32_t v2, v3, v26, v27, v28, v29;
    int64_t v4, v6, v11, v14, v15, v17, v19, v20, v30;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(4, (uint64_t)v3 << 3);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    a1->f0x8_64 = v4;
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
            *(uint32_u *)(v4 + (v11 << 3)) = 0x1ffff;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 8) = 0x1ffff;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 16) = 0x1ffff;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 24) = 0x1ffff;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 32) = 0x1ffff;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 40) = 0x1ffff;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 48) = 0x1ffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v11 << 3) + 56) = 0x1ffff;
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
    v24 = (void *)(v4 + 8);
    v25 = v1;
    do {
        v26 = *(uint32_u *)v25;
        if (v26 == 0x1ffff) goto continue_b23;
        v29 = a1->f0x0_32 - 1;
        v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
        v30 = ((v28 >> 16) ^ v28) & v29;
        if (__builtin_expect(!!(*(uint32_u *)(v4 + (v30 << 3)) != 0x1ffff), 0)) {
            for (;;) {
                v30 = (uint32_t)(((uint64_t)v24 + (v30 << 3) - v4) >> 3) & v29;
                if (*(uint32_u *)(v4 + (v30 << 3)) == 0x1ffff) break;
            }
        }
        v31 = (void *)(v4 + (v30 << 3));
        *(uint32_u *)v31 = v26;
        *(uint32_u *)(v31 + 4) = *(uint32_u *)(v25 + 4);
        *(uint32_u *)v25 = 0x1ffff;
    continue_b23:
        v25 = v25 + 8;
    } while (v25 != v23);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

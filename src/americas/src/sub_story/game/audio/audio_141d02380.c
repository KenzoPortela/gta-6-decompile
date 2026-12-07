#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d02380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d02380(struct s_141d02380_0 *a1)
{
    uint16_t v1, v6, v7, v8, v9;
    uint64_t v2, v10, v11, v14, v15, v16, v18, v19, v29, v30;
    void *v3, *v4, *v5, *v20, *v28;
    v256_t v12, v13, v17, v21, v22, v23, v24, v25;
    uint128_t v26, v27;

    v1 = *(uint16_u *)&g_147127478;
    if (__builtin_expect(!!(v1 == *(uint16_u *)&g_14712747a), 0)) {
        sub_141d026d0((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_147127478;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_147127470;
    *(uint16_u *)&g_147127478 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 56;
    *(uint64_u *)(v4 + 32) = a1->f0x20_64;
    *(v256_u *)v4 = *(v256_u *)a1;
    if (__builtin_expect(!!(v4 == a1), 1)) {
        return;
    }
    v5 = v4 + 48;
    v7 = a1->f0x30_16;
    v6 = *(uint16_u *)v5;
    if (__builtin_expect(!!(v6 == v7 || *(uint16_u *)(v4 + 50) == 0), 1)) {
        v8 = v6;
        v9 = v7;
    } else {
        v10 = *(uint64_u *)(v4 + 40);
        if (v10 == 0) {
            v8 = v6;
            v9 = v7;
        } else {
            sub_144d9c130(v10);
            v8 = *(uint16_u *)v5;
            v9 = a1->f0x30_16;
        }
    }
    if (v8 != v9) {
        *(uint16_u *)v5 = v9;
        *(uint16_u *)(v4 + 50) = v9;
        if (v9 == 0) {
            *(uint64_u *)(v4 + 40) = 0;
            return;
        }
        v11 = sub_144d9c140(4, (uint32_t)v9 << 3);
        v12 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v13 = v_eq32x8(v12, v12);
        v14 = (uint64_t)v9 + 0x1fffffffffffffff;
        v15 = v14 & 0x1fffffffffffffff;
        v16 = v15 - ((uint32_t)v14 & 7) + 8;
        v17 = or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = 0;
        v19 = 0;
        do {
            v20 = (void *)(v11 + v18);
            v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
            v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 48), (uint128_t)((uint64_t)v20 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 32), (uint128_t)((uint64_t)v20 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 16), (uint128_t)((uint64_t)v20 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v13);
            v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v13);
            v26 = (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
            if (((uint8_t)v26 & 1) != 0) {
                *(uint32_u *)(v11 + (v19 << 3)) = 0;
            }
            v27 = v_shuffle32x4(v26, v26, 0, 2, 1, 3);
            if (((uint8_t)(v27 >> 16) & 1) != 0) {
                *(uint32_u *)(v11 + (v19 << 3) + 8) = 0;
            }
            if (((uint8_t)(v27 >> 32) & 1) != 0) {
                *(uint32_u *)(v11 + (v19 << 3) + 16) = 0;
            }
            if (((uint8_t)(v27 >> 48) & 1) != 0) {
                *(uint32_u *)(v11 + (v19 << 3) + 24) = 0;
            }
            if (((uint8_t)(v27 >> 64) & 1) != 0) {
                *(uint32_u *)(v11 + (v19 << 3) + 32) = 0;
            }
            if (((uint8_t)(v27 >> 80) & 1) != 0) {
                *(uint32_u *)(v11 + (v19 << 3) + 40) = 0;
            }
            if (((uint8_t)(v27 >> 96) & 1) != 0) {
                *(uint32_u *)(v11 + (v19 << 3) + 48) = 0;
            }
            if (((uint8_t)(v27 >> 112) & 1) != 0) {
                *(uint32_u *)(v11 + (v19 << 3) + 56) = 0;
            }
            v19 = v19 + 8;
            v18 = v18 + 64;
        } while (v16 != v19);
        *(uint64_u *)(v4 + 40) = v11;
        v9 = *(uint16_u *)v5;
    } else {
        v11 = *(uint64_u *)(v4 + 40);
    }
    if (v9 != 0) {
        v28 = (void *)a1->f0x28_64;
        v29 = (uint32_t)v9 << 3;
        v30 = 0;
        for (;;) {
            *(uint64_u *)(v11 + v30) = *(uint64_u *)(v28 + v30);
            v30 = v30 + 8;
            if (v29 == v30) break;
        }
    }
    return;
}

void sub_141d026d0(uint32_t a1, uint32_t a2)
{
    uint128_t xmm8;
    struct s_141d026d0_32 *v1, *v7;
    uint64_t v2, v4, v9, v12, v13, v14, v16, v17, v28, v29, v31, v33, v34, v36;
    struct s_141d026d0_33 *v3, *v6;
    void *v5, *v18, *v27, *v30, *v35;
    uint16_t v8, v26, v32;
    v256_t v10, v11, v15, v19, v20, v21, v22, v23;
    uint128_t v24, v25;

    v1 = *(ptr_u *)&g_147127470;
    v2 = (uint64_t)a1 * 56;
    v3 = (struct s_141d026d0_33 *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 * 56;
    if (a2 != 0) {
        v5 = (void *)v1 + v4;
        v6 = v3;
        v7 = v1;
        do {
            if (v6 == NULL) goto continue_b4;
            *(uint128_u *)v6 = *(uint128_u *)v7;
            *(uint128_u *)((void *)v6 + 16) = *(uint128_u *)((void *)v7 + 16);
            v6->f0x20_32 = v7->f0x20_32;
            v6->f0x24_32 = v7->f0x24_32;
            v6->f0x28_64 = 0;
            v6->f0x30_32 = 0;
            v8 = v7->f0x30_16;
            if (v8 == 0) goto continue_b4;
            v6->f0x30_16 = v8;
            v6->f0x32_16 = v8;
            v9 = sub_144d9c140(4, (uint64_t)v8 << 3);
            v10 = concat256_128(__clobbered_ymm8h, xmm8);
            v11 = v_eq32x8(v10, v10);
            v12 = (uint64_t)v8 + 0x1fffffffffffffff;
            v13 = v12 & 0x1fffffffffffffff;
            v14 = v13 - ((uint32_t)v12 & 7) + 8;
            v15 = or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = 0;
            v17 = 0;
            do {
                v18 = (void *)(v9 + v16);
                v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 48), (uint128_t)((uint64_t)v18 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v18 + 32), (uint128_t)((uint64_t)v18 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 16), (uint128_t)((uint64_t)v18 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)((uint64_t)v18 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v21 = xor256(v11, v_shuffle64x4(v20, v20, 0, 2, 1, 3));
                v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v23 = xor256(v11, v_shuffle64x4(v22, v22, 0, 2, 1, 3));
                v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
                if (((uint8_t)v24 & 1) != 0) {
                    *(uint32_u *)(v9 + (v17 << 3)) = 0;
                }
                v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
                if (((uint8_t)(v25 >> 16) & 1) != 0) {
                    *(uint32_u *)(v9 + (v17 << 3) + 8) = 0;
                }
                if (((uint8_t)(v25 >> 32) & 1) != 0) {
                    *(uint32_u *)(v9 + (v17 << 3) + 16) = 0;
                }
                if (((uint8_t)(v25 >> 48) & 1) != 0) {
                    *(uint32_u *)(v9 + (v17 << 3) + 24) = 0;
                }
                if (((uint8_t)(v25 >> 64) & 1) != 0) {
                    *(uint32_u *)(v9 + (v17 << 3) + 32) = 0;
                }
                if (((uint8_t)(v25 >> 80) & 1) != 0) {
                    *(uint32_u *)(v9 + (v17 << 3) + 40) = 0;
                }
                if (((uint8_t)(v25 >> 96) & 1) != 0) {
                    *(uint32_u *)(v9 + (v17 << 3) + 48) = 0;
                }
                if (((uint8_t)(v25 >> 112) & 1) != 0) {
                    *(uint32_u *)(v9 + (v17 << 3) + 56) = 0;
                }
                v17 = v17 + 8;
                v16 = v16 + 64;
            } while (v14 != v17);
            v6->f0x28_64 = v9;
            v26 = v6->f0x30_16;
            if (v26 == 0) {
                xmm8 = trunc128_256(v11);
                goto continue_b4;
            }
            v27 = (void *)v7->f0x28_64;
            v28 = (uint32_t)v26 << 3;
            v29 = 0;
            for (;;) {
                *(uint64_u *)(v9 + v29) = *(uint64_u *)(v27 + v29);
                v29 = v29 + 8;
                if (v28 == v29) {
                    xmm8 = trunc128_256(v11);
                    break;
                }
            }
        continue_b4:
            v7 = (void *)v7 + 56;
            v6 = (void *)v6 + 56;
        } while (v7 != v5);
    }
    if (__builtin_expect(!!(a2 != a1), 0)) {
        v30 = (void *)v3 + v4;
        v31 = v2 - v4;
        do {
            if (v30 != NULL) {
                *(uint128_u *)(v30 + 36) = 0;
            }
            v30 = v30 + 56;
            v31 = v31 - 56;
        } while (v31 != 0);
    }
    v32 = *(uint16_u *)&g_14712747a;
    if (v32 != 0) {
        v33 = (uint64_t)v32 * 56;
        v34 = 0;
        do {
            v35 = (void *)v1 + v34;
            if (*(uint16_u *)(v35 + 50) == 0) goto continue_b36;
            v36 = *(uint64_u *)(v35 + 40);
            if (__builtin_expect(!!(v36 != 0), 0)) {
                sub_144d9c130(v36);
            }
        continue_b36:
            v34 = v34 + 56;
        } while (v33 != v34);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14712747a = a1;
    *(ptr_u *)&g_147127470 = v3;
    return;
}

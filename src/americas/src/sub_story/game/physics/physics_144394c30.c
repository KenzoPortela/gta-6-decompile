#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144394c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/physics/physics_1443949f0.h"
#include "americas/src/sub_story/game/audio/audio_1455cb9d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144394c30(void *a1, struct s_144394c30_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v28;
    uint32_t v2, v3, v6, v10, v17, v19, v23;
    uint128_t v4, v18;
    v256_t v5, v16;
    uint64_t v7, v8, v11, v12, v13, v14, v20, v21, v24, v25, v26, v27;
    void *v9, *v22;
    struct s_144394c30_38 *v15;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[88];

    if ((uint8_t)sub_1455cb9d0(&local_c8, a2->f0x10_8) == 0) {
        return;
    }
    v1 = a6;
    v2 = a5;
    v3 = local_c8;
    if (v3 != 8) {
        ((uint128_t (*)(FD_ANYARGS))sub_144395150)(a2, v3,   &v4);
        v5 = *(v256_u *)a4;
        local_c4 = a3;
        *(v256_u *)&local_c0[24] = v5;
        sub_144394fd0(a1 + 8, local_c0, &local_c4);
        v6 = *(uint32_u *)&local_c0[12];
        if (*(uint8_t *)&local_c0[16] == 0) {
            v8 = v6 & 0xf;
            v7 = v6 >> 4;
            v9 = *(ptr_u *)local_c0;
        } else {
            v9 = *(ptr_u *)local_c0;
            v10 = v6 & 0xf;
            v7 = v6 >> 4;
            v11 = v10 * 80 + (v7 * 1296 + (uint64_t)v9);
            *(uint32_u *)(v11 + 16) = a3;
            *(uint64_u *)(v11 + 32) = 0;
            *(uint64_u *)((void *)(v11 + 32) + 8) = 0x3f80000000000000;
            *(uint64_u *)(v11 + 80) = 0;
            *(v256_u *)(v11 + 48) = v256(0, 0, 0, 0);
            *(uint32_u *)(v11 + 88) = 0xffffffff;
            *(uint8_t *)(v11 + 92) = 10;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v13 = *(uint64_u *)v12;
            if (__builtin_expect(!!(v13 == 0), 0)) {
                *(uint8_t *)(v11 + 93) = 0;
            }
            v2 = a5;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v13 = *(uint64_u *)v12;
            }
            if (v13 != 0) {
                v8 = v10;
            } else {
                *(uint8_t *)(v11 + 94) = 0;
                v8 = v10;
            }
        }
        v14 = ((uint32_t)(v8 * 5) << 4) + (v7 * 1296 + (uint64_t)v9);
        v15 = (struct s_144394c30_38 *)(v14 + 32);
        *(uint8_t *)(v14 + 92) = v3;
        *(v256_u *)v15 = *(v256_u *)&local_c0[24];
        *(uint128_t *)(v14 + 64) = v4;
        *(uint32_u *)(v14 + 80) = 0;
    } else {
        v16 = *(v256_u *)a4;
        v17 = a2->f0x94_32;
        v18 = v_shuffle32x4(*(uint128_t *)((void *)a2 + 144), *(uint128_u *)((void *)a2 + 208), 0, 2, 4, 6);
        local_c4 = a3;
        *(v256_u *)&local_c0[56] = v16;
        sub_144394fd0(a1 + 8, local_c0, &local_c4);
        v19 = *(uint32_u *)&local_c0[12];
        if (*(uint8_t *)&local_c0[16] == 0) {
            v21 = v19 & 0xf;
            v20 = v19 >> 4;
            v22 = *(ptr_u *)local_c0;
        } else {
            v22 = *(ptr_u *)local_c0;
            v23 = v19 & 0xf;
            v20 = v19 >> 4;
            v24 = v23 * 80 + (v20 * 1296 + (uint64_t)v22);
            *(uint32_u *)(v24 + 16) = a3;
            *(uint64_u *)(v24 + 32) = 0;
            *(uint64_u *)((void *)(v24 + 32) + 8) = 0x3f80000000000000;
            *(uint64_u *)(v24 + 80) = 0;
            *(v256_u *)(v24 + 48) = v256(0, 0, 0, 0);
            *(uint32_u *)(v24 + 88) = 0xffffffff;
            *(uint8_t *)(v24 + 92) = 10;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v26 = *(uint64_u *)v25;
            if (v26 == 0) {
                *(uint8_t *)(v24 + 93) = 0;
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v26 = *(uint64_u *)v25;
            }
            if (v26 != 0) {
                v21 = v23;
            } else {
                *(uint8_t *)(v24 + 94) = 0;
                v21 = v23;
            }
        }
        v27 = ((uint32_t)(v21 * 5) << 4) + (v20 * 1296 + (uint64_t)v22);
        v15 = (struct s_144394c30_38 *)(v27 + 32);
        *(uint8_t *)(v27 + 92) = 8;
        *(v256_u *)v15 = *(v256_u *)&local_c0[56];
        *(uint128_t *)(v27 + 64) = v18;
        *(uint32_u *)(v27 + 80) = v17;
    }
    v15->f0x34_32 = v2;
    v28 = v15->f0x3e_8;
    v15->f0x3e_8 = ((v1 ^ v28) & 1) ^ v28;
    return;
}

void sub_144394fd0(struct s_144394fd0_0 *a1, struct s_144394fd0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 1296;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = v7 + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v10 + v12 * 80) != v2) goto continue_144395050;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 1296 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_144395050:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1520 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v7 + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 1296 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_1443949f0(a1, v21 << 1);
    }
    return;
}

uint128_t sub_144395150(struct s_144395150_0 *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v11;
    float v5;
    uint64_t v6;

    if (__builtin_expect(!!(a2 > 6), 0)) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)((void *)a1 + 48));
        break;
    case 1:
        v2 = a1->f0x14_32;
        return v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    case 2:
        v3 = a1->f0x2c_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = a1->f0x14_f32 - as_f32((uint32_t)v4);
        return v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)as_u32(v5 + v5), 0, 4, 2, 3), *(uint128_u *)((void *)a1 + 32), 0, 1, 7, 7);
    case 3:
        v6 = a1->f0x74_64;
        v7 = a1->f0x70_32;
        return v_shuffle32x4(v_shuffle32x4(insert128(v7, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7), v7, 0, 1, 2, 4);
    case 4:
        v1 = 0;
        break;
    case 5:
        v8 = *(uint128_u *)((void *)a1 + 32);
        v9 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 64), (uint128_t)a1->f0x34_32, 0, 4, 2, 3);
        return v_fsub32x4(v_shuffle32x4(v8, v8, 0, 1, 0, 0), v_shuffle32x4(v9, v9, 0, 1, 4, 4));
    case 6:
        v10 = a1->f0x2c_32;
        v11 = v_fmuladd32x4(v_shuffle32x4((uint128_t)a1->f0x7c_32, v10, 0, 4, 2, 3), v_shuffle32x4(v10, (uint128_t)a1->f0x80_32, 0, 4, 2, 3), (uint128_t)a1->f0x70_64);
        return v_shuffle32x4(v_shuffle32x4(v11, (uint128_t)a1->f0x78_32, 0, 1, 4, 3), v11, 0, 1, 2, 4);
    default:
        __unreachable();
    }
    return v1;
}

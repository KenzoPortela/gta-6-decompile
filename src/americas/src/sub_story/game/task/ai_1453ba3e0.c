#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453ba3e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407689d0.h"
#include "americas/src/sub_story/game/task/ai_140aca120.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/audio/audio_14205c030.h"
#include "americas/src/sub_story/game/peds/peds_143804c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453ba3e0(struct class_1465104b0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1453ba3e0_32 *v1;
    uint16_t v2, v3;
    struct s_1453ba9a0_0 *v4, *v6, *v7;
    uint32_t v5;
    uint64_t v8, v9, v10, v11;

    v1 = (struct s_1453ba3e0_32 *)a1->f0x8_64;
    v2 = v1->f0x28_16;
    if (a1->f0x10_32 >= v2) {
        v3 = v2;
    } else {
        v4 = (struct s_1453ba9a0_0 *)sub_144d9c140(16, (uint64_t)((uint32_t)v2 << 5) * 3);
        v5 = a1->f0x14_32;
        if (v5 != 0) {
            v6 = v4;
            v7 = (struct s_1453ba9a0_0 *)a1->f0x18_64;
            v8 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 6);
            do {
                if (v6 != NULL) {
                    sub_1453ba9a0(v6, v7);
                }
                v6 = (void *)v6 + 96;
                v7 = (void *)v7 + 96;
                v8 = v8 - 96;
            } while (v8 != 0);
        }
        v9 = a1->f0x18_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x10_32 = v2;
        v1 = (struct s_1453ba3e0_32 *)a1->f0x8_64;
        v3 = v1->f0x28_16;
        a4 = __clobbered_xmm3;
    }
    if (v3 != 0) {
        v10 = v1->f0x20_64;
        v11 = (uint64_t)((uint32_t)v3 << 2) * 5;
        do {
            sub_1453ba4d0(a1, *(uint32_u *)(a1->f0x8_64 + 24), v10);
            v10 = v10 + 20;
            v11 = v11 - 20;
        } while (v11 != 0);
        a4 = __clobbered_xmm3;
    }
    sub_1453ba9e0(a1, __noarg, __noarg, a4); return;
}

void sub_1453ba4d0(struct class_1465104b0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_78[24];

    sub_1453ba550(local_78, a1, a3, a1->f0x14_32);
    *(uint32_u *)&local_78[20] = a2;
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == a1->f0x10_32), 0)) {
        sub_14205c030((void *)a1 + 16, v1 + 4);
        v2 = a1->f0x14_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v2 + 1;
    if (v3 != NULL) {
        sub_1453ba9a0(v3 + (uint64_t)(uint32_t)v2 * 96, local_78);
    }
    sub_1453ba580(a1);
    return;
}

struct s_1453ba550_0 *sub_1453ba550(struct s_1453ba550_0 *a1, struct class_1465104b0 *a2, uint64_t a3, uint32_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_32 = a4;
    a1->f0x14_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1453ba580(struct s_1453ba580_0 *a1)
{
    struct s_1453ba6e0_0 *v1;

    v1 = (struct s_1453ba6e0_0 *)a1->f0x18_64;
    sub_1453ba6e0(v1, (void *)v1 + (uint64_t)a1->f0x14_32 * 96);
    sub_1453ba5b0(a1->f0x14_32, a1->f0x18_64, __noarg, __noarg); return;
}

void sub_1453ba5b0(int32_t a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v5, v7, v10, v11, v14;
    uint64_t v2, v8;
    v256_t v3, v4, v6, v12, v13, v15;
    void *v9;

    if (a1 < 1) {
        return;
    }
    v1 = v_eq32x4(a4, a4);
    v2 = (uint32_t)(a1 + 3) & 0xfffffffc;
    v3 = zext256_64((uint64_t)(uint32_t)a1 - 1);
    v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
    v5 = trunc128_256(v4) ^ u128(0x8000000000000000, 0x8000000000000000);
    v6 = xor256(v4, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v7 = u128(0x1, 0x0);
    v8 = 0;
    v9 = a2 + 16;
    v10 = u128(0x3, 0x2);
    do {
        v11 = v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), v5);
        if (__builtin_expect(!!(((uint8_t)~(uint32_t)v11 & 1) != 0), 0)) {
            *(uint32_u *)v9 = v8;
        }
        if (((uint8_t)((v_shuffle32x4(v11, v11, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
            *(uint32_u *)(v9 + 96) = v8 + 1;
        }
        v12 = concat256_128(v10, v7);
        v13 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6);
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v1) >> 64) & 1) != 0) {
            *(uint32_u *)(v9 + 192) = v8 + 2;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
            *(uint32_u *)(v9 + 288) = v8 + 3;
        }
        v8 = v8 + 4;
        v15 = v_add64x4(v12, v256(0x4, 0x4, 0x4, 0x4));
        v7 = trunc128_256(v15);
        v9 = v9 + 384;
        v10 = extract128_256(v15, 128);
    } while (v2 != v8);
    return;
}

void sub_1453ba6e0(struct s_1453ba6e0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v8, v16;
    struct s_1453ba6e0_0 *v5, *v7, *v11, *v12, *v15, *v19, *v20;
    bool v6;
    void *v9, *v17;
    float v10, v18;
    v256_t v13, v14, v21, v22;
    uint8_t local_1018[16];
    uint8_t local_1008[96];

    __chkstk();
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (!((int64_t)v1 > 3167)) {
        v5 = (void *)a1 + 96;
        v6 = a1 == a2;
        if (__builtin_expect(!!(!v6 && v5 != a2), 1)) {
            v7 = v5;
            v8 = 0;
            for (;;) {
                sub_1453ba9a0(local_1008, v7);
                v9 = *(ptr_u *)&local_1008[8];
                v10 = *(float_u *)v9;
                if (__builtin_expect(!!(*(float_u *)a1->f0x8_64 > v10), 0)) {
                    memmove(v5, a1, v8 * 96 + 96);
                    v11 = a1;
                } else {
                    if (__builtin_expect(!!(!(*(float_u *)*(uint64_u *)((void *)v7 - 88) > v10)), 1)) {
                        v11 = v7;
                        goto continue_b6;
                    }
                    v12 = v7;
                    for (;;) {
                        v11 = (void *)v12 - 96;
                        *(v256_u *)((void *)v12 + 64) = *(v256_u *)((void *)v12 - 32);
                        *(v256_u *)((void *)v12 + 32) = *(v256_u *)((void *)v12 - 64);
                        *(v256_u *)v12 = *(v256_u *)v11;
                        if (!(*(float_u *)*(uint64_u *)((void *)v12 - 184) > *(float_u *)v9)) break;
                        v12 = v11;
                    }
                }
            continue_b6:
                v13 = *(v256_u *)local_1008;
                v14 = *(v256_u *)&local_1008[32];
                v7 = (void *)v7 + 96;
                *(v256_u *)((void *)v11 + 64) = *(v256_u *)&local_1008[64];
                *(v256_u *)((void *)v11 + 32) = v14;
                *(v256_u *)v11 = v13;
                if (v7 == a2) {
                    return;
                }
                v8 = v8 + 1;
            }
        }
        if (__builtin_expect(!!(v5 == a2 || v6), 0)) {
            return;
        }
        v15 = v5;
        v16 = 0;
        do {
            sub_1453ba9a0(local_1008, v15);
            v17 = *(ptr_u *)&local_1008[8];
            v18 = *(float_u *)v17;
            if (__builtin_expect(!!(*(float_u *)a1->f0x8_64 > v18), 0)) {
                memmove(v5, a1, v16 * 96 + 96);
                v19 = a1;
            } else {
                if (__builtin_expect(!!(!(*(float_u *)*(uint64_u *)((void *)v15 - 88) > v18)), 1)) {
                    v19 = v15;
                    goto continue_b20;
                }
                v20 = v15;
                for (;;) {
                    v19 = (void *)v20 - 96;
                    *(v256_u *)((void *)v20 + 64) = *(v256_u *)((void *)v20 - 32);
                    *(v256_u *)((void *)v20 + 32) = *(v256_u *)((void *)v20 - 64);
                    *(v256_u *)v20 = *(v256_u *)v19;
                    if (!(*(float_u *)*(uint64_u *)((void *)v20 - 184) > *(float_u *)v17)) break;
                    v20 = v19;
                }
            }
        continue_b20:
            v21 = *(v256_u *)local_1008;
            v22 = *(v256_u *)&local_1008[32];
            v15 = (void *)v15 + 96;
            *(v256_u *)((void *)v19 + 64) = *(v256_u *)&local_1008[64];
            *(v256_u *)((void *)v19 + 32) = v22;
            *(v256_u *)v19 = v21;
            v16 = v16 + 1;
        } while (v15 != a2);
    } else {
        v2 = (v1 >> 5) * 0xaaaaaaaaaaaaaaab;
        v3 = v2 - (v2 >> 1);
        if (v3 > 42) {
            sub_143804db0(local_1018, v3);
            v4 = *(uint64_u *)local_1018;
            v3 = *(uint64_u *)&local_1018[8];
            if (v3 <= 42) {
                sub_14101b450(v4);
                v4 = (uint64_t)&local_1008[16];
                v3 = 42;
            }
            *(uint64_u *)local_1008 = v4;
            *(uint64_u *)&local_1008[8] = v3;
        } else {
            *(ptr_u *)local_1008 = &local_1008[16];
            *(uint64_u *)&local_1008[8] = v3;
            v4 = (uint64_t)&local_1008[16];
        }
        sub_140768020(a1, a2, v2, v4, v3);
        if (*(uint64_u *)&local_1008[8] >= 43) {
            sub_14101b450(*(uint64_u *)local_1008);
        }
    }
    return;
}

struct s_1453ba9a0_0 *sub_1453ba9a0(struct s_1453ba9a0_0 *a1, struct s_1453ba9a0_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a2 + 64);
    a1->f0x50_32 = a2->f0x50_32;
    return a1;
}

void sub_1453ba9e0(struct class_1465104b0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x14_32;
    if (v1 >= 1) {
        sub_1453ba5b0((uint32_t)v1, a1->f0x18_64, __noarg, a4);
        v2 = ((int64_t)v1 << 5) + ((int64_t)v1 << 6);
        v3 = 0;
        do {
            sub_1453baa30(a1->f0x18_64 + v3);
            v3 = v3 + 96;
        } while (v2 != v3);
    }
    return;
}

void sub_1453baa30(struct s_1453baa30_0 *a1)
{
    struct s_1453baa30_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    float v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1453baa30_32 *)a1->f0x0_64;
    v2 = a1->f0x10_32 + 1;
    if (v2 < v1->f0x14_32) {
        v3 = (void *)v1->f0x18_64;
        if (v3 != NULL) {
            v4 = (uint64_t)v3 + (uint64_t)v2 * 96 + 8;
            v5 = *(float_u *)*(uint64_u *)v4 - *(float_u *)a1->f0x8_64;
            a1->f0x50_32 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v5) & 0x7fffffff)), 0, 32) & insert128(0x3f800000, as_u32(1.0f / v5), 0, 32);
            if (a1->f0x14_32 == 2) {
                local_40 = 0;
                local_3c = 0;
                sub_1453bab90(a1, &local_3c, &local_40);
                v6 = *(uint32_u *)(a1->f0x8_64 + 4);
                v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                v8 = *(uint32_u *)(*(uint64_u *)v4 + 4);
                v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                v10 = (uint128_t)as_u32(v5 * as_f32(local_40));
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = (uint128_t)as_u32(v5 * as_f32(local_3c));
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v13, 0xbf8000003f800000, v_fmuladd32x4(v9, 0x40400000c0000000, v_fmuladd32x4(v11, u128(0x3f800000, 0xc00000003f800000), v_fmul32x4(v7, u128(0x3f80000000000000, 0xc040000040000000)))));
                v14 = v_fmuladd32x4(v13, u128(0xc0000000, 0x4040000000000000), v_fmuladd32x4(v9, u128(0x40c00000, 0xc0c0000000000000), v_fmuladd32x4(v11, u128(0x3f800000c0800000, 0x4040000000000000), v_fmul32x4(v7, u128(0xc0c00000, 0x40c0000000000000)))));
                v15 = v_fmuladd32x4(v13, u128(0xc000000040c00000, 0x0), v_fmuladd32x4(v9, u128(0x40c00000c1400000, 0x0), v_fmuladd32x4(v11, u128(0xc080000040c00000, 0x0), v_fmul32x4(v7, u128(0xc0c0000041400000, 0x0)))));
                *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v14, v14, 1, 2, 7, 5);
                *(uint128_t *)((void *)a1 + 64) = v_shuffle32x4(v15, v15, 2, 3, 6, 6);
            }
        }
    }
    return;
}

void sub_1453bab90(struct s_1453bab90_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1453bab90_32 *v1;
    int32_t v2, v3, v5, v6, v13;
    void *v4, *v12;
    struct s_1453bab90_33 *v7;
    bool v8, v9;
    struct s_1453bab90_34 *v10;
    struct s_1453bac70_2 *v11;
    struct s_1453bac70_0 *v14;
    struct s_1453bac70_0 *v15;

    v1 = (struct s_1453bab90_32 *)a1->f0x0_64;
    v2 = a1->f0x10_32;
    v3 = v1->f0x14_32;
    v4 = (void *)v1->f0x18_64;
    v5 = v2 + 1;
    v6 = v2 - 1;
    v7 = v4 + (uint64_t)v5 * 96;
    v8 = v6 < v3;
    v9 = v5 >= v3;
    if (__builtin_expect(!!(v9 || v6 >= v3), 0)) {
        v7 = v9 ? NULL : v7;
        if (__builtin_expect(!!(((v8 ^ 1) | (v2 < 2)) == 0), 1)) {
            v10 = v4 + (uint64_t)v6 * 96;
        } else {
            v10 = NULL;
        }
    } else if (v2 < 2) {
        v10 = NULL;
    } else {
        v10 = v4 + (uint64_t)v6 * 96;
    }
    if (v7 == NULL) {
        v11 = NULL;
        v12 = NULL;
    } else {
        v13 = v7->f0x10_32 + 1;
        if (v13 >= v3 || v4 == NULL) {
            v12 = NULL;
        } else {
            v12 = *(ptr_u *)(v4 + (uint64_t)v13 * 96 + 8);
        }
        v11 = (struct s_1453bac70_2 *)v7->f0x8_64;
    }
    v14 = (struct s_1453bac70_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v15 = NULL;
    } else {
        v15 = (struct s_1453bac70_0 *)v10->f0x8_64;
    }
    sub_1453bac70(v15, v14, v11, v12, a2, a3);
    return;
}

void sub_1453bac70(struct s_1453bac70_0 *a1, struct s_1453bac70_0 *a2, struct s_1453bac70_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11;
    uint32_t v3;
    float v4, v5, v7, v8, v9, v10, v12;
    bool v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)v2 = 0;
    v3 = a2->f0x8_32;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        if (v3 == 0) {
            if (a1 == NULL) {
                v4 = 0.0f;
            } else {
                v5 = a2->f0x0_f32 - a1->f0x0_f32;
                if (!(as_f32(as_u32(v5) & 0x7fffffff) > 1e-6f)) {
                    v4 = 0.0f;
                } else {
                    v4 = (a2->f0x4_f32 - a1->f0x4_f32) / v5;
                }
            }
        } else {
            v4 = as_f32(a2->f0xc_32);
        }
        *(float_u *)v1 = v4;
        *(uint32_u *)v2 = 0;
    } else {
        if (v3 == 0) {
            v6 = a1 == NULL;
            v7 = a3->f0x0_f32 - *(float_u *)(v6 ? (uint64_t)a2 : (uint64_t)a1);
            if (__builtin_expect(!!(!(as_f32(as_u32(v7) & 0x7fffffff) > 1e-6f)), 0)) {
                v8 = 0.0f;
            } else {
                v8 = (a3->f0x4_f32 - *(float_u *)(v6 ? (uint64_t)&a2->f0x4_32 : (uint64_t)&a1->f0x4_32)) / v7;
            }
            *(float_u *)v2 = v8;
            v9 = a2->f0x0_f32;
            if (a4 == NULL) {
                v10 = a3->f0x0_f32 - v9;
                if (__builtin_expect(!!(as_f32(as_u32(v10) & 0x7fffffff) > 1e-6f), 0)) {
                    v11 = (void *)a3 + 4;
                    v12 = (*(float_u *)v11 - a2->f0x4_f32) / v10;
                    *(float_u *)v1 = v12;
                    return;
                }
            } else {
                v10 = *(float_u *)a4 - v9;
                if (as_f32(as_u32(v10) & 0x7fffffff) > 1e-6f) {
                    v11 = a4 + 4;
                    v12 = (*(float_u *)v11 - a2->f0x4_f32) / v10;
                    *(float_u *)v1 = v12;
                    return;
                }
            }
            v12 = 0.0f;
            *(float_u *)v1 = v12;
            return;
        }
        *(uint32_u *)v2 = a2->f0x10_32;
        *(uint32_u *)v1 = a3->f0xc_32;
    }
    return;
}

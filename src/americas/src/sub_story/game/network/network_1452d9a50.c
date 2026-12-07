#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d9a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_1452d9a50(struct s_1452d9a50_0 *a1)
{
    uint64_t v1;
    float v2;
    uint128_t v3;
    uint32_t v4;

    if (sub_144f3a220(a1->f0x0_32) == 0) {
        return;
    }
    sub_1452d9bc0(a1);
    v1 = 0;
    for (;;) {
        sub_1452d9c60(a1);
        sub_1452d9fd0(a1);
        sub_1452d9c00(a1);
        sub_1452d9ea0(a1);
        sub_1452d9d40(a1);
        sub_1452da110(a1);
        sub_1452d9cc0(a1);
        sub_1452d9b70(a1);
        v2 = a1->f0x3c_f32;
        ((void (*)(FD_ANYARGS))sub_1452d9b40)(__noarg, a1->f0x150_32,   &v3);
        v4 = a1->f0xc4_32;
        if (!(as_f32((uint32_t)v3) > 0.0f)) break;
        if ((((uint32_t)v1 > 8) | (v4 == 3)) != 1) {
            v1 = (uint32_t)(v1 + 1);
        } else {
            break;
        }
    }
    a1->f0x30_f32 = v2 + a1->f0x30_f32;
    if (v4 == 3) {
        a1->f0x34_f32 = v2 + a1->f0x34_f32;
        a1->f0x3c_32 = 0;
    }
    return;
}

void sub_1452d9b40(uint64_t a1, uint32_t a2)
{
    (void)((uint8_t)sub_1450903f0(a2) != 0);
    return;
}

void sub_1452d9b70(struct s_1452d9b70_0 *a1)
{
    struct s_1404e8b10_1 *v1;

    if (__builtin_expect(!!(a1->f0xc4_32 == 3), 0)) {
        sub_1452d9df0(a1);
        v1 = (struct s_1404e8b10_1 *)sub_1452d9bb0(a1);
        if (v1 != NULL) {
            sub_1404e8a50(a1, v1); return;
        }
    }
    return;
}

uint64_t sub_1452d9bb0(struct s_1452d9bb0_0 *a1)
{
    return sub_1404e8830(a1, *(uint32_u *)a1->f0x28_64);
}

void sub_1452d9bc0(struct s_1452d9bc0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x150_32 != 0), 0)) {
        v1 = a1->f0x154_32 + *(uint32_u *)&g_14abbef50;
        a1->f0x154_32 = v1;
        if (v1 >= 2000) {
            a1->f0x150_32 = 0;
            return;
        }
    } else {
        a1->f0x154_32 = 0;
    }
    return;
}

void sub_1452d9c00(struct s_1452d9c00_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a1->f0xf8_64;
    if (__builtin_expect(!!(v1 == 0 || a1->f0xc4_32 != 1), 1)) {
        return;
    }
    v2 = a1->f0x10_64;
    v3 = a1->f0x28_64;
    v4 = a1->f0xf0_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = ((fn_t)v1)(v2, v3);
    } else {
        v5 = ((fn_t)v1)(v4, v2, v3);
    }
    if ((uint8_t)v5 != 0) {
        sub_140483350(a1); return;
    }
    return;
}

void sub_1452d9c60(struct s_1452d9c60_0 *a1)
{
    float v1, v2, v3, v4;

    if (a1->f0xc4_32 == 0) {
        v1 = a1->f0x40_f32;
        v2 = a1->f0x3c_f32;
        v3 = *(float_u *)a1->f0x50_64 - v1;
        v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(v2, v3)));
        a1->f0x40_f32 = v4 + v1;
        a1->f0x30_64 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), (uint128_t)a1->f0x30_64);
        a1->f0x3c_f32 = v2 - v4;
    }
    return;
}

void sub_1452d9cc0(struct s_1452d9cc0_0 *a1)
{
    float v1;
    struct s_1404e8990_0 *v2;
    uint128_t v3, v4;

    if (__builtin_expect(!!(a1->f0xc4_32 == 2), 0)) {
        v1 = a1->f0x38_f32;
        v2 = (struct s_1404e8990_0 *)a1->f0x68_64;
        ((int8_t (*)(FD_ANYARGS))sub_1404e8a10)(v2, 2,   &v3);
        ((int8_t (*)(FD_ANYARGS))sub_1404e8990)(v2, 2,   &v4);
        if (v1 >= as_f32((uint32_t)v4) + as_f32((uint32_t)v3)) {
            a1->f0xc4_32 = 3;
            a1->f0x38_32 = 0;
        }
    }
    return;
}

void sub_1452d9d40(struct s_1452d9d40_0 *a1)
{
    struct s_1452d9d40_32 *v1;
    uint128_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v8;
    struct s_1452d9d40_33 *v7;

    if (__builtin_expect(!!(a1->f0xc4_32 != 1), 1)) {
        return;
    }
    v1 = (struct s_1452d9d40_32 *)sub_1404e88b0(a1->f0x78_64);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1404e89c0(a1);
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = 0;
    v6 = (uint64_t)v3 << 3;
    for (;;) {
        v7 = *(ptr_u *)(v4 + (v5 << 3));
        if (as_f32((uint32_t)v2) >= v7->f0x4_f32) {
            if (__builtin_expect(!!((uint8_t)sub_1404ea970(a1, (uint32_t)v5) == 0), 0)) {
                sub_1404ea110(a1, 5, (uint32_t)v5);
                if (as_f32((uint32_t)v2) >= v7->f0x8_f32) {
                    *(uint32_u *)((void *)a1 + (v5 << 2) + 144) = 1;
                }
            }
        }
        v5 = v5 + 1;
        v8 = v6 - 8;
        if (v6 == 8) break;
        v6 = v8;
    }
    return;
}

void sub_1452d9df0(struct s_1452d9df0_0 *a1)
{
    struct s_1452d9df0_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7, v8, v9, v10;

    if (sub_144f3a220(a1->f0x0_32) == 0) {
        return;
    }
    if (a1->f0xe8_64 == 0) {
        return;
    }
    v1 = (struct s_1452d9df0_32 *)a1->f0x8_64;
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        v7 = a1->f0x28_64;
        v8 = a1->f0xe0_64;
        v9 = a1->f0xe8_64;
        if (v8 == 0) {
            v10 = ((fn_t)v9)(v7, v6);
        } else {
            if (v9 == (uint64_t)sub_14503f490) goto continue_b6;
            v10 = ((fn_t)v9)(v8, v7, v6);
        }
        if ((uint8_t)v10 != 0) {
            sub_1404832e0(a1, v6); return;
        }
    continue_b6:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void sub_1452d9ea0(struct s_1452d9ea0_0 *a1)
{
    float v1, v14, v16, v17;
    int32_t v2;
    bool v3;
    uint8_t v4, v6, v7, v9, v10;
    struct s_1452d9ea0_32 *v5, *v8;
    struct s_1404e8990_0 *v11;
    uint128_t v12, v13, v15;

    v1 = a1->f0x38_f32;
    v2 = a1->f0xc4_32;
    v3 = v2 == 1;
    v4 = !f32_lessgreater(v1, 0.0f) & !f32_unordered(v1, 0.0f) & v3;
    a1->f0x158_8 = v4;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        v5 = (struct s_1452d9ea0_32 *)a1->f0x60_64;
        if (v5 == NULL) {
            v6 = 0;
            a1->f0x159_8 = v6;
        } else {
            v7 = v5->f0x4_8;
            a1->f0x159_8 = v7;
        }
    } else if (v3) {
        v8 = (struct s_1452d9ea0_32 *)a1->f0x60_64;
        if (v8 == NULL) {
            v9 = 0;
            a1->f0x159_8 = v9;
        } else if ((v8->f0x4_8 & 1) == 0) {
            v10 = 0;
            a1->f0x159_8 = v10;
        }
    } else {
        a1->f0x159_8 = 0;
        if (__builtin_expect(!!(v2 - 1 >= 2), 1)) {
            return;
        }
    }
    v11 = (struct s_1404e8990_0 *)a1->f0x68_64;
    ((int8_t (*)(FD_ANYARGS))sub_1404e8a10)(v11, v2,   &v12);
    ((int8_t (*)(FD_ANYARGS))sub_1404e8990)(v11, v2,   &v13);
    v14 = a1->f0x3c_f32;
    ((void (*)(FD_ANYARGS))sub_1452d9b40)(__noarg, a1->f0x150_32,   &v15);
    v16 = as_f32((uint32_t)v12) - v1 + as_f32((uint32_t)v13);
    v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v15), v16)));
    a1->f0x38_f32 = v1 + v17;
    a1->f0x30_f32 = v17 + a1->f0x30_f32;
    a1->f0x3c_f32 = v14 - v17;
    return;
}

void sub_1452d9fd0(struct s_1452d9fd0_0 *a1)
{
    struct s_1404e8b10_1 *v1;
    struct s_1404e8b10_1 *v2;
    struct s_1452d9fd0_32 *v3;
    uint32_t v4, v6, v7, v9;
    struct s_1452d9fd0_33 *v5;
    struct s_1404eb0f0_3 *v8;
    uint64_t v10, v11;
    uint128_t v12;
    float v13;

    if (a1->f0xc4_32 != 0) {
        return;
    }
    sub_1452d9df0(a1);
    v1 = (struct s_1404e8b10_1 *)sub_1452d9bb0(a1);
    v2 = (struct s_1404e8b10_1 *)a1->f0x48_64;
    v3 = (struct s_1452d9fd0_32 *)a1->f0x50_64;
    if (((v3 != NULL) & (v2 != NULL)) == 1) {
        if ((void *)v1 == v2) {
            if (v3->f0x21_8 == 1) {
                v4 = a1->f0x4_32;
                if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
                    v5 = *(ptr_u *)&g_14abbe940;
                    v6 = v4 & 0x1ffff;
                    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                    if ((v4 ^ v7) > 0x1ffff) {
                        v8 = NULL;
                    } else {
                        v9 = v5->f0x30_32;
                        if ((v7 & v9) != v9) {
                            v8 = NULL;
                        } else {
                            v8 = (struct s_1404eb0f0_3 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                        }
                    }
                } else {
                    v8 = NULL;
                }
                v10 = sub_144f3a220(a1->f0x0_32);
                v11 = sub_1404eb0f0(v1, a1->f0x20_64, v10, v8);
                v3 = (struct s_1452d9fd0_32 *)a1->f0x50_64;
                if (v11 != (uint64_t)v3) {
                    sub_1404e8a50(a1, v1); return;
                }
            }
        } else if (v3->f0x20_8 == 1) goto L_1452da027;
        v12 = sub_142c32720(a1);
        v13 = v3->f0x0_f32;
        if (!(as_f32((uint32_t)v12) >= v13)) {
            return;
        }
        a1->f0x3c_f32 = f32_min_x86(a1->f0x40_f32, as_f32((uint32_t)v12) - v13) + a1->f0x3c_f32;
        sub_1404e8b10(a1, a1->f0x48_64); return;
    }
L_1452da027:
    if (v1 != NULL) {
        sub_1404e8a50(a1, v1); return;
    }
    sub_1404ea0f0(a1);
    a1->f0xc4_32 = 3;
    return;
}

void sub_1452da110(struct s_1452da110_0 *a1)
{
    struct s_1452da110_35 *v1;
    uint8_t v2;
    uint128_t v3;
    struct s_1452da110_32 *v4;
    uint16_t v5;
    void *v6;
    uint64_t v7, v8, v10, v13, v15;
    float v9, v11, v14, v16, v17;
    uint32_t v12;

    if (__builtin_expect(!!(a1->f0x159_8 == 1), 0)) {
        v1 = (struct s_1452da110_35 *)a1->f0x60_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x4_8;
        }
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!(a1->f0xc4_32 != 1 || v2 != 0), 1)) {
        return;
    }
    v3 = sub_1404e89c0(a1);
    v4 = (struct s_1452da110_32 *)a1->f0x20_64;
    if (v4 != NULL) {
        v5 = v4->f0x30_16;
        if (v5 != 0) {
            v6 = (void *)v4->f0x28_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            v9 = 0.0f;
            do {
                v10 = v8 + 8;
                v11 = v9 + *(float_u *)(*(uint64_u *)(v6 + v8) + 4);
                v8 = v10;
                v9 = v11;
            } while (v7 != v8);
            if (__builtin_expect(!!(!(v11 > 0.0f)), 0)) {
                v12 = 0;
            } else {
                v13 = v7 - 8;
                v14 = 1.0f / v11;
                v12 = 0;
                v15 = 0;
                v16 = 0.0f;
                for (;;) {
                    v17 = f32_fma(v14, *(float_u *)(*(uint64_u *)(v6 + v15) + 4), v16);
                    v16 = v17;
                    v12 = (as_f32((uint32_t)v3) > v17) + v12;
                    if (!(as_f32((uint32_t)v3) > v17)) break;
                    if (v13 != v15) {
                        v15 = v15 + 8;
                    } else {
                        break;
                    }
                }
            }
            if (__builtin_expect(!!(v12 != a1->f0xc0_32), 0)) {
                a1->f0xc0_32 = v12;
                sub_1404ea110(a1, 7, 0xffffffff);
            }
        }
    }
    if (as_f32((uint32_t)v3) >= 1.0f) {
        sub_1404ea110(a1, 2, 0xffffffff);
        a1->f0xc4_32 = 2;
    }
    return;
}

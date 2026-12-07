#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1409ac9f0(uint64_t a1)
{
    struct s_1409aca10_0 *v1;

    v1 = *(ptr_u *)&g_14aab7e30;
    if (v1 != NULL) {
        sub_1409aca10(v1, a1); return;
    }
    return;
}

void sub_1409aca10(struct class_1461dcec0 *a1, uint64_t a2)
{
    void *v1, *v2, *v4, *v10;
    uint128_t v3;
    struct s_1450cb0e0_0 *v5;
    int32_t v6, v11;
    uint32_t v7, v12, v14, v15, v16;
    uint64_t v8, v13, v17;
    struct s_145302dc0_1 *v9;
    uint8_t local_68[20];
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    if ((uint8_t)sub_1409acd40(a2) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(a2 & 0xfffffffffffffff0);
    local_4c = 0;
    local_48 = 0;
    if ((uint8_t)sub_1409aceb0(v2, v1, &local_4c, &local_48) == 0 || a1->f0xaf0_32 > 31) {
        return;
    }
    v3 = local_4c;
    v4 = (void *)a1 + 1984;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0x23f800000;
    *(uint32_u *)&local_68[16] = 0;
    if ((uint8_t)sub_1409acf90(v4, v2, v3, &local_48, (void *)a1 + 1568, local_68) == 0) {
        v5 = *(ptr_u *)local_68;
    } else {
        v6 = *(uint32_u *)&local_68[12];
        if (v6 < 1) {
            v7 = a1->f0xb68_32;
            if (__builtin_expect(!!(v7 > 1), 0)) {
                v8 = a1->f0xb30_64;
            } else {
                v9 = *(ptr_u *)local_68;
                v8 = a1->f0xb30_64;
                if ((uint8_t)sub_1409ace70(v8, a1->f0xb48_64, v9) == 0) {
                    v10 = (void *)a1 + 2864 + (uint64_t)v7 * 24;
                    if ((void *)v10 == local_68) {
                        v11 = v7;
                        v12 = v6;
                    } else {
                        sub_145302dc0(v10, v9);
                        v11 = a1->f0xb68_32;
                        v12 = *(uint32_u *)&local_68[12];
                    }
                    v13 = (uint64_t)&a1->f0xb30_64 + (int64_t)v11 * 24;
                    *(uint32_u *)(v13 + 8) = *(uint32_u *)&local_68[8];
                    *(uint32_u *)(v13 + 12) = v12;
                    v14 = *(uint32_u *)&local_68[16];
                    *(uint32_u *)(v13 + 16) = v14;
                    sub_1409ace80(v4, v14);
                    a1->f0xb68_32 = a1->f0xb68_32 + 1;
                    goto L_b10;
                }
            }
            if (__builtin_expect(!!(v8 == 0), 0)) {
                if ((uint8_t)sub_1409ace70(0, a1->f0xb48_64, *(uint64_u *)local_68) != 0) {
                    v12 = v6;
                    goto L_b21;
                }
                a1->f0xb68_32 = v7 + 1;
            } else {
                if (__builtin_expect(!!(!(*(float_u *)&local_68[8] >= a1->f0xb38_f32)), 0)) {
                    v12 = v6;
                    goto L_b21;
                }
                sub_1409ad220(v4, a1->f0xb40_32);
                v15 = *(uint32_u *)&local_68[16];
                a1->f0xb40_32 = v15;
                sub_1409ace80(v4, v15);
            }
            if ((void *)&a1->f0xb30_64 == local_68) {
                v12 = v6;
            } else {
                sub_145302dc0((void *)a1 + 2864, *(uint64_u *)local_68);
                v12 = *(uint32_u *)&local_68[12];
            }
            a1->f0xb38_32 = *(uint32_u *)&local_68[8];
            a1->f0xb3c_32 = v12;
        L_b21:
            if (__builtin_expect(!!(a1->f0xb48_64 == 0), 0)) {
                if ((uint8_t)sub_1409ace70(a1->f0xb30_64, 0, *(uint64_u *)local_68) != 0) goto L_b10;
                a1->f0xb68_32 = a1->f0xb68_32 + 1;
            } else {
                if (!(*(float_u *)&local_68[8] >= a1->f0xb50_f32)) goto L_b10;
                sub_1409ad220(v4, a1->f0xb58_32);
                v16 = *(uint32_u *)&local_68[16];
                a1->f0xb58_32 = v16;
                sub_1409ace80(v4, v16);
            }
            if ((void *)&a1->f0xb48_64 != local_68) {
                sub_145302dc0((void *)a1 + 2888, *(uint64_u *)local_68);
                v12 = *(uint32_u *)&local_68[12];
            }
            a1->f0xb50_32 = *(uint32_u *)&local_68[8];
            a1->f0xb54_32 = v12;
        } else {
            v12 = v6;
        }
    L_b10:
        v5 = *(ptr_u *)local_68;
        local_50 = 0xffffffff;
        if ((uint8_t)sub_1409ace50(a1->f0xb00_64, a1->f0xb18_64, v5, &local_50) != 0) {
            v17 = (uint64_t)&a1->f0xb00_64 + (int64_t)(int32_t)local_50 * 24;
            *(uint32_u *)(v17 + 8) = *(uint32_u *)&local_68[8];
            *(uint32_u *)(v17 + 12) = v12;
        }
    }
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_68);
    }
    return;
}

int8_t sub_1409acd40(uint64_t a1)
{
    uint32_t v1;
    struct s_1409acd40_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1409acd40_32 *)sub_144e9dbe0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451ba590(v2->f0x60_8) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1409acd90(v1, 0) == 0), 0)) {
            v3 = sub_14528e7f0(v1);
            if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1409acd90(uint32_t a1, uint32_t a2)
{
    struct s_1409acd90_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_1409acd90_33 *v4;

    v1 = (struct s_1409acd90_32 *)sub_144ec34b0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x1c_32;
        v2 = 1;
        if (__builtin_expect(!!(((((uint8_t)v3 & 8) == 0) | (a2 == 3)) != 1), 1)) {
            return v2;
        }
        if ((v3 & 4) != 0) {
            return v2;
        }
        if (((a2 != 2) & (uint8_t)((v3 & 2) >> 1)) != 0) {
            return v2;
        }
        if (((uint8_t)v3 & 0x10) != 0 || *(uint64_u *)&g_14aab7e30 == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_1409acd90_33 *)sub_144eb3750(a1);
            if (v4 != NULL) {
                return sub_1409ace20(v4->f0x9c_32);
            }
            v2 = 1;
        }
    }
    return v2;
}

int8_t sub_1409ace20(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144e71070(a1) != 0), 0)) {
        v1 = sub_1418eecc0(a1);
        v2 = 1;
        if ((uint32_t)v1 >= 0x2711) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_1409ace50(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1;

    if (a1 == (uint64_t)a3) {
        v1 = 0;
    } else {
        if (a2 != (uint64_t)a3) {
            return 0;
        }
        v1 = 1;
    }
    *(uint32_u *)a4 = v1;
    return 1;
}

int8_t sub_1409ace70(uint64_t a1, uint64_t a2, void *a3)
{
    return (a2 == (uint64_t)a3) | (a1 == (uint64_t)a3);
}

void sub_1409ace80(void *a1, int32_t a2)
{
    uint64_t v1;

    if (a2 <= 1) {
        v1 = (uint64_t)a1 + ((int64_t)a2 << 2) + 768;
        *(float_u *)v1 = *(float_u *)v1 * 0.5f;
    }
    return;
}

int8_t sub_1409aceb0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    if (a1 != NULL) {
        local_58 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_58, local_38);
        *(uint32_u *)&local_38[8] = 0;
        local_68 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_68, &local_48);
        v1 = v_fsub32x4(*(uint128_t *)local_38, v_shuffle32x4(0, local_48, 4, 5, 2, 7));
        *(uint128_t *)a4 = v1;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        *(uint32_u *)a3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    }
    return a1 != NULL;
}

int32_t sub_1409acf90(struct s_1409acf90_0 *a1, struct s_145302dc0_1 *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v8;
    struct s_1409acf90_32 *v3;
    uint64_t v4, v5;
    void *v6, *v9, *v10, *v11;
    uint128_t v7;
    uint32_t local_4c;

    v1 = (a2 != NULL) & (a1->f0x330_32 < 32);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = (struct s_1409acf90_32 *)a6;
    v4 = a5;
    local_4c = 0;
    v5 = sub_1409ad090(a1, a3);
    v6 = (void *)a1 + (int64_t)(int32_t)a1->f0x330_32 * 24;
    *(uint32_u *)(v6 + 12) = v5;
    sub_145302dc0(v6, a2);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v7 = 0x3f800000;
        v8 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1409ad0d0)(a1, a3, a4, &local_4c, v4,   &v7);
        v8 = local_4c;
    }
    v9 = (void *)a1 + (int64_t)(int32_t)a1->f0x330_32 * 24;
    v10 = v9 + 8;
    *(uint32_u *)v10 = v7;
    v11 = v9 + 16;
    *(uint32_u *)v11 = v8;
    if (v9 != v3) {
        sub_145302dc0(v3, *(uint64_u *)v9);
    }
    v3->f0x10_32 = *(uint32_u *)v11;
    v3->f0x8_64 = *(uint64_u *)v10;
    a1->f0x330_32 = a1->f0x330_32 + 1;
    return v2;
}

int32_t sub_1409ad090(void *a1, float a2)
{
    uint64_t v1;
    bool v2;
    void *v3;

    v1 = !(100.0f >= a2);
    v2 = !(60.0f >= a2);
    v3 = a1 + (v2 ? (v1 << 2) + 780 : 776);
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    return v2 ? (uint32_t)(v1 + 1) : 0;
}

void sub_1409ad0d0(void *a1, float a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_b8[32];

    sub_144f1a900(a5, 0.0f, 1.0f, 0.0f, 0x42700000, a2);
    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint128_t *)a3 = v6;
    sub_14520bce0(local_b8);
    v7 = *(uint128_t *)a3;
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&local_b8[16]), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    sub_14520bce0(local_b8);
    v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)local_b8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    *(uint32_u *)a4 = (uint32_t)v_fcmp_ord32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0) & (uint32_t)v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & 1;
    return;
}

void sub_1409ad220(void *a1, int32_t a2)
{
    if (a2 <= 1) {
        *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 768) = 0x3f800000;
    }
    return;
}

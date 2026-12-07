#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140117bb0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_14207acf0.h"
#include "americas/src/sub_story/game/animation/animation_1431b70e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"

void sub_1408abcf0(void)
{
    uint128_t v1;

    sub_1408ac130();
    sub_1408abd10();
    ((void (*)(FD_ANYARGS))sub_1408abd20)(  &v1);
    sub_1408abf30(v1); return;
}

int32_t sub_1408abd10(void)
{
    return sub_1408abd80(*(uint64_u *)&g_14926abd8);
}

void sub_1408abd20(void)
{
    uint32_t v1, v2;

    *(uint32_u *)&g_14926abc8 = 0;
    v1 = *(uint32_u *)&g_14926abc4;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 != 0) {
        if ((uint8_t)sub_144dacd70() == 0) {
            if (v2 - v1 < *(uint32_u *)(*(uint64_u *)&g_14926abd0 + 44)) {
                return;
            }
        }
    }
    sub_1408abff0();
    *(uint8_t *)&g_14926abb0 = (uint8_t)sub_1408ac2e0(*(uint64_u *)&g_14926abd0);
    *(uint32_u *)&g_14926abc4 = v2;
    return;
}

int32_t sub_1408abd80(void *a1)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6;
    uint32_t v7;

    v1 = sub_1405f2ef0();
    v2 = sub_1408abe30();
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        *(uint32_u *)a1 = v1;
        v3 = a1 + 4;
        if (*(uint32_u *)v3 == 0) {
            v4 = a1 + 8;
            v2 = sub_1408ac4b0(*(uint32_u *)v4, *(uint32_u *)(a1 + 16));
            if ((uint8_t)v2 == 0) {
                *(uint32_u *)v3 = v1;
                *(uint32_u *)v4 = 0;
            }
        }
    } else {
        v2 = sub_1408abe00(*(uint32_u *)a1, *(uint32_u *)(a1 + 20));
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            v5 = a1;
            *(uint32_u *)v5 = 0;
        }
    }
    v6 = a1 + 4;
    v7 = *(uint32_u *)v6;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v2 = sub_1408ac490(v7);
        if ((uint32_t)v2 >= *(uint32_u *)(a1 + 12)) {
            *(uint32_u *)v6 = 0;
            *(uint32_u *)(a1 + 8) = v1;
        }
    }
    return v2;
}

int8_t sub_1408abe00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_1405f2ef0();
        if (__builtin_expect(!!((uint32_t)v1 - a1 < a2), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1408abe30(void)
{
    struct s_1408abe30_32 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;
    int64_t v5, v7;
    struct s_1408abef0_0 *v6;

    sub_140004b40(&g_14ab7f9a0);
    v1 = *(ptr_u *)&g_14a951458;
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_14ab7f9a0);
        return v2;
    }
    sub_140004b40(&g_14ab7f9a0);
    v3 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v3 < 1) {
        v2 = 0;
        sub_144d9dab0(&g_14ab7f9a0);
        return v2;
    }
    v4 = (void *)v1 + 8;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + ((uint32_t)*(uint16_u *)((void *)v1 + (v5 << 1) + 588) << 4) + 8);
        if (v6 == NULL) goto continue_b5;
        if (__builtin_expect(!!((uint8_t)sub_1408abef0(v6) != 0), 0)) {
            v2 = 0x4ab7f901;
            sub_144d9dab0(&g_14ab7f9a0);
            return v2;
        }
    continue_b5:
        v5 = v5 + 1;
        sub_140004b40(&g_14ab7f9a0);
        v7 = (int32_t)v1->f0x28c_32;
        sub_144d9dab0(&g_14ab7f9a0);
    } while (v5 < v7);
    v2 = 0;
    sub_144d9dab0(&g_14ab7f9a0);
    return v2;
}

int32_t sub_1408abef0(struct s_1408abef0_0 *a1)
{
    struct s_1408abef0_32 *v1;

    if (__builtin_expect(!!(a1->f0x10_32 == 199), 0)) {
        v1 = (struct s_1408abef0_32 *)VCALL(a1, 57)(a1);
        if (v1 != NULL && v1->f0x30_8 == 3) {
            return sub_144da28f0(v1->f0x9c_32);
        }
    }
    return 0;
}

void sub_1408abf30(uint128_t a1)
{
    struct s_1408abf30_32 *v1;
    uint32_t v2, v3;
    int64_t v4;
    float v5, v6, v7, v8;
    struct s_1408abf30_33 *v9;

    v1 = *(ptr_u *)&g_14926abd0;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)&g_14926abc0;
    if (v3 == 0) {
        *(uint32_u *)&g_14926abb8 = v1->f0x10_32;
    } else {
        v4 = v2 - v3;
        if (v2 != v3) {
            v5 = (float)v4 * 0.001f;
            *(float_u *)&g_14926abb8 = f32_min_x86(f32_fma(v5, v1->f0x14_f32, *(float_u *)&g_14926abb8), v1->f0x10_f32);
            v6 = *(float_u *)&g_14926abbc;
            if (v6 >= 0.0f) {
                v7 = v1->f0x18_f32;
                v8 = f32_fma(v7, v5, v6);
                *(uint32_u *)&g_14926abbc = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v7 <= v8), insert128(a1, as_u32(v8), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
            }
        }
    }
    v9 = *(ptr_u *)&g_14926abd8;
    *(uint32_u *)&g_14926abc0 = v2;
    if (v9->f0x4_32 != 0) {
        *(uint32_u *)&g_14926abbc = 0;
    }
    return;
}

void sub_1408abff0(void)
{
    uint64_t v1;
    uint128_t v2;
    float v3;
    uint8_t v4;

    v1 = sub_1408ac250();
    *(uint8_t *)&g_14926abb1 = v1;
    v2 = sub_1408ac3e0();
    *(uint32_u *)&g_14926abac = v2;
    v3 = as_f32((uint32_t)sub_1408ac0c0((uint8_t)v1, v2));
    *(float_u *)&g_14926aba8 = v3;
    v4 = *(uint8_t *)&g_14926abb0;
    if (v4 != -1) {
        *(float_u *)&g_14926aba8 = v3 * *(float_u *)(*(uint64_u *)&g_14926abd0 + (int64_t)v4 * 20 + 172);
    }
    *(uint8_t *)&g_14926abb2 = (uint8_t)sub_1408ac060();
    return;
}

int8_t sub_1408ac060(void)
{
    struct s_1408ac060_32 *v1;
    uint64_t v2, v4;
    struct s_1408ac060_33 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f3a1d0(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_1408ac060_33 *)sub_1450975b0(v2 + 5136, 0);
        if (v3 != NULL) {
            v4 = sub_145050850(v3->f0x754_32, v3->f0x758_64, 0x2fd10230);
            if (__builtin_expect(!!(v4 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

float sub_1408ac0c0(int8_t a1, float a2)
{
    uint64_t v1;
    void *v2;
    float v3, v4, v5, v6, v7;

    v1 = *(uint64_u *)&g_14926abd0 + (int64_t)a1 * 20;
    v2 = (void *)(v1 + 64);
    v3 = *(float_u *)(v1 + 68);
    if (__builtin_expect(!!(!(1.0f > v3)), 1)) {
        return 1.0f * *(float_u *)v2;
    }
    v4 = *(float_u *)(v1 + 72);
    if (__builtin_expect(!!(!(a2 > v4)), 1)) {
        v5 = 1.0f;
    } else {
        v6 = *(float_u *)(v1 + 76);
        if (__builtin_expect(!!(!(a2 >= v6)), 0)) {
            v7 = (a2 - v4) / (v6 - v4);
            v5 = f32_fma(v7, v3, 1.0f - v7);
        } else {
            v5 = v3;
        }
    }
    return v5 * *(float_u *)v2;
}

void sub_1408ac130(void)
{
    void *v1, *v4, *v11, *v14;
    uint32_t v2, v6, v7, v10;
    uint64_t v3, v5, v9;
    int64_t v8;
    v256_t v12, v13;
    uint8_t local_38[16];

    *(uint32_u *)&g_14926ab9c = 0;
    sub_144da3570(local_38);
    if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_149a62e80;
    v2 = (uint32_t)sub_1431b7330(*(uint32_u *)&g_149a62e78, v1, *(uint8_t *)&g_149a62e60);
    v3 = v2 != -1 ? (uint64_t)(v2 >> 4) * 400 + (uint64_t)v1 + (uint64_t)(v2 & 0xf) * 24 + 16 : 0;
    if (v2 == -1) {
        return;
    }
    v4 = (void *)(v3 + 12);
    if (*(int32_u *)v4 < 1) {
        return;
    }
    v5 = 0;
    v6 = *(uint32_u *)&g_14926ab9c;
    v7 = *(uint32_u *)&g_14926ab98;
    v8 = 0;
    do {
        v9 = *(uint64_u *)(v3 + 16) + v5;
        if (v6 == v7) {
            sub_14207acf0((v7 < 2 ? 1 : v7 >> 1) + v7);
            v7 = *(uint32_u *)&g_14926ab98;
            v6 = *(uint32_u *)&g_14926ab9c;
        }
        v11 = *(ptr_u *)&g_14926aba0;
        v10 = v6 + 1;
        v8 = v8 + 1;
        *(uint32_u *)&g_14926ab9c = v10;
        v12 = *(v256_u *)v9;
        v13 = *(v256_u *)(v9 + 32);
        v14 = v11 + (uint64_t)v6 * 80;
        *(v256_u *)(v14 + 48) = *(v256_u *)(v9 + 48);
        *(v256_u *)(v14 + 32) = v13;
        *(v256_u *)v14 = v12;
        v5 = v5 + 80;
        v6 = v10;
    } while (v8 < *(int32_u *)v4);
    return;
}

int32_t sub_1408ac250(void)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1408ac250_32 *v3;
    uint8_t v4;
    uint8_t local_18[16];

    sub_144da3570(local_18);
    v1 = sub_144da3550(*(uint64_u *)&local_18[8]);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v2 = (v1 & 0xffffffffffffff00) | 2;
    } else {
        v3 = *(ptr_u *)&g_14ab760c8;
        if (v3 == NULL) {
            return (v1 & 0xffffffffffffff00) | 3;
        }
        v4 = v3->f0xfa_8;
        if (v4 == 0 || (v4 <= 14 && ((uint32_t)0x718c >> ((uint32_t)v4 & 0x1f)) & 1) || (uint8_t)(v4 - 9) < 3) {
            if ((uint8_t)sub_144dd09f0(v3->f0x9c_32) == 0) {
                return 0;
            }
        }
        v2 = v4 != 1 ? (uint32_t)((uint64_t)((uint8_t)(v4 - 5) > 1) * 3 + 1) : 1;
    }
    return v2;
}

int8_t sub_1408ac2e0(struct s_1408ac2e0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    float v3;
    int32_t v4;

    v1 = sub_1408ac380();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 1;
    } else {
        v3 = *(float_u *)(*(uint64_u *)&g_1499aad30 + 12);
        v4 = *(uint32_u *)(*(uint64_u *)&g_1499ab078 + 16);
        if (__builtin_expect(!!(a1->f0xf4_f32 > v3 || v4 < (int32_t)a1->f0xf8_32), 1)) {
            if (__builtin_expect(!!(a1->f0xe0_f32 > v3 || v4 < (int32_t)a1->f0xe4_32), 1)) {
                if (__builtin_expect(!!(a1->f0xcc_f32 > v3 || v4 < (int32_t)a1->f0xd0_32), 1)) {
                    v2 = (v4 >= (int32_t)a1->f0xbc_32) & !(a1->f0xb8_f32 > v3);
                } else {
                    v2 = 2;
                }
            } else {
                v2 = 3;
            }
        } else {
            v2 = 4;
        }
    }
    return v2;
}

int32_t sub_1408ac380(void)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_144f862f0() != 0) {
        v1 = 0;
    } else if (*(uint8_t *)&g_14a9ec598 > 1) {
        v1 = 0;
    } else {
        sub_144da3570(local_18);
        v2 = sub_144da3550(*(uint64_u *)&local_18[8]);
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return v1;
}

uint128_t sub_1408ac3e0(void)
{
    struct s_1408ac3e0_32 *v1;
    uint128_t v2, v4, v5, v6;
    uint8_t v3;
    float v7, v8;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v3, v1->f0x9c_32, &local_c) == 0) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_c << 4));
        }
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    }
    return v2;
}

int32_t sub_1408ac490(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_1405f2ef0() - a1;
    }
    return v1;
}

int8_t sub_1408ac4b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = sub_1405f2ef0();
        if ((uint32_t)v1 - a1 < a2) {
            return 1;
        }
    }
    return 0;
}

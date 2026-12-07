#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/script/script_1401987c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/script/script_141f985a0.h"
#include "americas/src/sub_story/game/task/ai_1426a3200.h"
#include "americas/src/sub_story/game/system/system_142cd4a50.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e683b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fdef30(struct s_144fdef30_0 *a1, struct s_144fdef30_1 *a2, struct s_140080650_2 *a3, uint64_t a4)
{
    uint8_t v1;
    struct s_144fdef30_32 *v2;
    int16_t v3, v10;
    struct s_144fdef30_33 *v4, *v7;
    int32_t v5, v11, v16;
    uint64_t v6, v12, v13, v15;
    int64_t v8;
    void *v9, *v14;
    uint8_t local_4c[12];

    v1 = a1->f0x100_8 & 1;
    *(uint64_u *)&local_4c[4] = a4;
    if (v1 == 0) {
        return;
    }
    if (a1->f0xf0_32 == 4) {
        return;
    }
    sub_140132730(a1, a2);
    v2 = *(ptr_u *)&g_14abb6910;
    sub_1403acf50(local_4c, a2->f0x9c_32);
    v3 = v2->f0xc8_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_144fdef30_33 *)v2->f0xc0_64;
    v5 = *(uint32_u *)local_4c;
    v6 = v3;
    v7 = v4;
    v8 = v3;
    do {
        v6 = v6 >> 1;
        v9 = (void *)v7 + v6 * 88;
        if (*(uint32_u *)v9 < v5) {
            v6 = ~v6 + v8;
            v7 = v9 + 88;
        }
        v8 = v6;
    } while (v8 > 0);
    if ((uint64_t)v7 == (uint64_t)v4 + (uint64_t)v3 * 88 || v7->f0x0_32 != v5) {
        return;
    }
    v10 = v7->f0x28_16;
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    do {
        v12 = v11;
        v13 = *(uint64_u *)(v7->f0x30_64 + (v12 << 3));
        if (v13 == 0) goto continue_b13;
        v14 = (void *)((v12 << 4) + v7->f0x20_64);
        if ((uint8_t)sub_144fdf080(a1, a2, a3, v14, v13, *(uint64_u *)&local_4c[4]) == 0) goto continue_b13;
        v15 = sub_140133020(a1, a2, a3, v14, v13);
        if ((((uint8_t)v15 ^ 1) | (a1->f0xf0_32 != 4)) != 1) break;
    continue_b13:
        v16 = v11 + 1;
        v11 = v16;
    } while (v11 < v10);
    return;
}

int32_t sub_144fdf080(struct s_144fdf080_0 *a1, struct s_144fdf080_1 *a2, struct s_144fdf080_2 *a3, struct s_144fdf470_2 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144fdf080_33 *v1;
    struct s_144e6e530_1 *v2;
    uint32_t v3, v10, v11, v12;
    struct s_144fdf080_34 *v4;
    uint64_t v5;
    struct s_144fdf080_38 *v6, *v7, *v9;
    void *v8, *v14;
    uint128_t v13;
    uint8_t v15, v16;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144fdf080_33 *)a5;
    v2 = (struct s_144e6e530_1 *)a6;
    v3 = v1->f0x0_32;
    v4 = (struct s_144fdf080_34 *)sub_144f01400(a2->f0x9c_32);
    if (v4 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_88 = 0;
        }
        v5 = (uint64_t)local_a8 + ((uint64_t)(v3 >> 5) << 2) + 32;
        *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        if ((uint8_t)sub_144fdf380(*(uint32_u *)(v4->f0x68_64 + 156), &local_88) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_149978381 == 1) {
        if ((uint8_t)sub_140132610(v3) == 0) {
            return 0;
        }
    }
    if ((a1->f0x100_8 & 2) != 0) {
        if ((uint8_t)sub_1401325d0(v3, 0) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144e683b0(a1, v1->f0x0_32) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v6 = (struct s_144fdf080_38 *)sub_144dd7540(a2->f0x9c_32);
        if (v6 != NULL) {
            if ((v6->f0x54c_8 & 0x20) != 0) {
                return 0;
            }
            v7 = (struct s_144fdf080_38 *)sub_144dd7510(a3->f0x9c_32);
            if (v7 != NULL) {
                if ((v6->f0x10_8 & 0x20) == 0) {
                    v8 = NULL;
                } else {
                    v8 = (void *)v6->f0x898_64;
                }
                if (v7 == v8) {
                    v9 = (struct s_144fdf080_38 *)sub_144eb3780(v7->f0x9c_32);
                    if (v9 != NULL && (v9->f0x15_8 & 0x10) == 0) {
                        return 0;
                    }
                }
            }
        }
    } else if ((uint8_t)sub_144fdf700(a2, a3) != 0) {
        return 0;
    }
    if (v1->f0x54_8 >= v1->f0x4c_8) {
        return 0;
    }
    if ((uint8_t)sub_144fdf610(a3->f0x9c_32, v1->f0x40_32, v1->f0x44_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fdf470(a2, a3, a4, v1->f0x50_32) == 0) {
        return 0;
    }
    v10 = v1->f0x50_32;
    if ((uint8_t)sub_144fdf510(a2->f0xa0_32, v10) == 0) {
        return 0;
    }
    v11 = v1->f0x38_32;
    v12 = v1->f0x3c_32;
    v13 = *(uint128_t *)((void *)a2 + 80);
    v14 = (void *)a2 + 112;
    local_58 = v13;
    local_68 = *(uint128_t *)v14;
    v15 = (uint8_t)sub_144fdf810(&local_58, &local_68, v11, v12);
    v16 = !((v10 >> 23) & 1);
    if ((~v15 & v16) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fdf6b0(a2->f0x9c_32, v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fdf980(a2, a3->f0x9c_32, v1->f0x0_32, v1->f0x50_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fdf450(v2, v1->f0x10_64) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fdf450(v2, v1->f0x8_64) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((v15 | v16) == 0 && (a1->f0x100_8 & 8) == 0), 0)) {
        local_78 = *(uint128_t *)v14;
        if ((uint8_t)sub_1426a3200(&local_78) == 0) {
            return 0;
        }
    }
    return sub_1401328c0(a2, a3, v1->f0x50_32);
}

uint64_t sub_144fdf380(uint32_t a1, struct s_144fdf390_1 *a2)
{
    return sub_144fdf390(a1, a2);
}

uint64_t sub_144fdf390(uint32_t a1, struct s_144fdf390_1 *a2)
{
    struct s_144fdf390_32 *v1;
    int32_t v2;

    v1 = (struct s_144fdf390_32 *)sub_144fdf3e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((~v1->f0x0_32 & a2->f0x0_32) == 0 && (~v1->f0x4_32 & a2->f0x4_32) == 0 && (~v1->f0x8_32 & a2->f0x8_32) == 0) {
        v2 = ~v1->f0xc_32 & a2->f0xc_32;
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
    }
    return 0;
}

void *sub_144fdf3e0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144fdf400(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1 + 3112);
    }
    return v2;
}

void *sub_144fdf400(uint32_t a1)
{
    uint16_t v1;
    struct s_144fdf400_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 26) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x1a8_64 + v2->f0x1a0_64);
        }
    }
    return NULL;
}

uint64_t sub_144fdf450(struct s_144e6e530_1 *a1, struct class_146600350 *a2)
{
    uint64_t rax;

    if (a2 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_14519fae0(a2, a1);
}

int32_t sub_144fdf470(struct s_144fdf470_0 *a1, struct s_140080650_2 *a2, struct s_144fdf470_2 *a3, uint64_t a4)
{
    uint128_t v1;
    uint8_t v2;
    uint128_t local_28;

    ((void (*)(FD_ANYARGS))sub_144fdf4b0)(a1->f0x9c_32, a2, a3, a4,   &v1);
    v2 = a3->f0xc_8;
    local_28 = *(uint128_t *)((void *)a1 + 112);
    return sub_144fdf560(&local_28, v1, v2);
}

void sub_144fdf4b0(uint32_t a1, struct s_140080650_2 *a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    if (__builtin_expect(!!((a4 >> 25) & 1), 0)) {
        v1 = sub_144f20050(a1);
        if (v1 != 0) {
            sub_14534ea50(v1 + 24, a2, 0); return;
        }
    }
    return;
}

int8_t sub_144fdf510(uint64_t a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!((a2 >> 21) & 1), 0)) {
        rax = sub_144d9d7a0(a1, (uint32_t)a1 >> 16);
        if ((uint8_t)rax != 0) {
            return 0;
        }
        a2 = (uint32_t)a2;
        a1 = (uint32_t)a1;
    }
    if (__builtin_expect(!!(!((a2 >> 19) & 1)), 0)) {
        v1 = *(uint32_u *)&g_149978378;
        if ((uint16_t)v1 != (uint16_t)a1) {
            return 0;
        }
        rax = ((uint64_t)v1 & 0xffffffffffff0000) | ((uint16_t)v1 ^ (uint16_t)a1);
    }
    return 1;
}

int32_t sub_144fdf560(void *a1, float a2, uint8_t a3)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(!(0.0f >= a2)), 1)) {
        local_48 = *(uint128_t *)a1;
        sub_144dc3790(&local_48, &local_38);
        v1 = v_fsub32x4(local_38, *(uint128_u *)&g_149978350);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (__builtin_expect(!!(a2 * a2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))), 1)) {
            v4 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
            if (a3 != 0) {
                return v4;
            }
            if (__builtin_expect(!!((uint8_t)sub_144fdf5f0(v_shuffle64x2(v1, v1, 1, 2)) != 0), 1)) {
                return v4;
            }
        }
    }
    return 0;
}

uint64_t sub_144fdf5f0(uint128_t a1)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | (uint8_t)!(f32_max_x86(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a1)) > *(float_u *)&g_149dc54ec);
}

uint64_t sub_144fdf610(uint32_t a1, float a2, uint128_t a3)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_48;

    if (!(a2 > 0.0f)) {
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            v1 = (rax & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    sub_144fbe900(sub_1450bb780(a1), &local_48);
    v2 = local_48;
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(a2 > 0.0f) || !(a2 * a2 > as_f32((uint32_t)v4))), 0)) {
        v1 = (uint32_t)(v_fcmp_uge32x4(0, a3) | v_fcmp_uge32x4(insert128(a3, as_u32(as_f32((uint32_t)a3) * as_f32((uint32_t)a3)), 0, 32), v4));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_144fdf6b0(uint32_t a1, uint32_t a2)
{
    struct s_144fdf6b0_32 *rax;
    int32_t v1;
    void *v2;

    if (__builtin_expect(!!(a2 != 13), 1)) {
        return 1;
    }
    rax = *(ptr_u *)(sub_144da10f0(a1) + 1616);
    v1 = rax->f0x10_32;
    if (v1 < 0) {
        return 1;
    }
    v2 = *(ptr_u *)((void *)rax + ((int64_t)v1 << 3) + 32);
    if (v2 != NULL) {
        rax = (struct s_144fdf6b0_32 *)VCALL(v2, 67)(v2, 0);
        if (rax != NULL && (rax->f0x52_8 & 1) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_144fdf700(struct s_144fdf700_0 *a1, struct s_140cad790_1 *a2)
{
    struct s_140cad790_1 *rsi;
    uint64_t v1, v3;
    struct s_144fdf700_32 *v2;

    if (__builtin_expect(!!(((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4), 1)) {
        rsi = NULL;
        return (uint64_t)rsi;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149978382 == 1), 0)) {
        v1 = sub_144ef6160(a1);
        rsi = (struct s_140cad790_1 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v1 == 0) {
            return (uint64_t)rsi;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149978383 == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144ef6160(a1) != 0), 0)) {
            rsi = a2;
        } else {
            rsi = (struct s_140cad790_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_140cad6d0(a1, a2, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
                return (uint64_t)rsi;
            }
        }
    }
    if (*(uint8_t *)&g_149978384 == 1) {
        v2 = (struct s_144fdf700_32 *)sub_144ef6110(a1->f0x9c_32);
        rsi = (struct s_140cad790_1 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
        if (v2 == NULL || v2->f0x158_32 == 0) {
            return (uint64_t)rsi;
        }
        if (sub_144f81f90(v2->f0x128_32) == 0) {
            return (uint64_t)rsi;
        }
    }
    if (*(uint8_t *)&g_149978385 == 1) {
        v3 = sub_140d12ed0(a1->f0x9c_32);
        rsi = (struct s_140cad790_1 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
        if ((uint8_t)v3 == 0) {
            return (uint64_t)rsi;
        }
    }
    rsi = NULL;
    return (uint64_t)rsi;
}

int32_t sub_144fdf810(void *a1, void *a2, float a3, float a4)
{
    uint64_t rsi;
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v3;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (!(a3 > -1.0f) && !(1.0f > a4)) {
        return v3;
    }
    local_78 = v1;
    sub_144dc3790(&local_78, &local_68);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fsub32x4(*(uint128_t *)&g_149978350, local_68);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v2, v8)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (__builtin_expect(!!(!(a3 > -1.0f) || (v16 = (uint128_t)as_u32(a3), (v_fcmp_uge32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)), 0)) {
        if (!(1.0f > a4)) {
            return v3;
        }
        v17 = (uint128_t)as_u32(a4);
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_144fdf980(struct s_144fdf980_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_144fdf980_32 *v1;
    struct s_144fdf980_33 *v2;
    uint32_t v3, v26;
    struct s_144fdf980_37 *v4;
    struct s_144fdf980_34 *v5;
    uint64_t v6, v13, v28;
    struct s_144fdf980_35 *v7;
    bool v8, v22;
    uint8_t v9;
    struct s_144fdf980_39 *v10;
    int32_t v11;
    void *v12;
    struct s_144fdf980_40 *v14;
    struct s_144fdf980_36 *v15;
    struct s_144fdf980_0 *v16;
    uint16_t v17, v21, v23;
    struct s_144fdf980_41 *v18;
    struct s_144fdf980_42 *v19;
    struct s_140079270_0 *v20;
    uint128_t v24, v25;
    struct s_144f02e30_0 *v27;
    uint128_t local_38;

    v1 = (struct s_144fdf980_32 *)sub_144da6540(a2);
    if (v1 != NULL) {
        v2 = (struct s_144fdf980_33 *)v1->f0x1068_64;
        if (((a3 == 1) & (v2 != NULL)) == 1 && (v2->f0x14_8 & 1) != 0) {
            return 0;
        }
    }
    v3 = a1->f0x9c_32;
    if (((uint8_t)a4 & 1) != 0) {
        v4 = (struct s_144fdf980_37 *)sub_144f013e0(v3);
        if (__builtin_expect(!!(v4 != NULL && (v4->f0x5a1_8 & 1) != 0), 1)) {
            return 0;
        }
    }
    v5 = (struct s_144fdf980_34 *)sub_144ef6310(v3);
    if (v5 != NULL) {
        v6 = sub_144fce000(v5->f0x14_32);
        if (!((a4 >> 26) & 1) && v6 != 0) {
            return 0;
        }
    }
    v7 = (struct s_144fdf980_35 *)sub_144e23bb0(v3);
    v8 = v7 == NULL;
    if (v8) {
        v9 = 0;
    } else {
        v9 = v7->f0x10_8 & 1;
    }
    if ((~v9 & (((uint8_t)a4 & 0xc) != 0)) != 0) {
        return 0;
    }
    if ((a4 >> 8) & 1) {
        if ((uint8_t)sub_140132870(v3) == 0) {
            return 0;
        }
        v10 = *(ptr_u *)(sub_144da10f0(a1->f0x9c_32) + 1616);
        v11 = v10->f0x10_32;
        if (v11 < 0) {
            return 0;
        }
        v12 = *(ptr_u *)((void *)v10 + ((int64_t)v11 << 3) + 32);
        if (v12 == NULL) {
            return 0;
        }
        v13 = VCALL(v12, 67)(v12, 0);
        if (v13 == 0) {
            return 0;
        }
        if (*(int8_t *)(v13 + 84) > -1) {
            return 0;
        }
        if (__builtin_expect(!!(v9 == 0), 1)) {
            if (v8) {
                return 0;
            }
            v14 = (struct s_144fdf980_40 *)sub_140b908e0(v7->f0x170_32);
            if (((v14 == NULL) | ((uint64_t)v14 == v13)) != 0) {
                return 0;
            }
            if ((int8_t)v14->f0x54_8 < 0) goto L_b9;
            return 0;
        }
        v13 = 0;
    } else {
        v13 = v3;
    }
    if (((((uint8_t)a4 & 0x30) != 0) & v9) != 0) {
        return 0;
    }
L_b9:
    v15 = (struct s_144fdf980_36 *)sub_144dd7540(a1->f0x9c_32);
    if ((a4 >> 9) & 1) {
        if (v15 == NULL) {
            v16 = a1;
        } else {
            v17 = v15->f0x10_32;
            v18 = (struct s_144fdf980_41 *)v15->f0x898_64;
            if (__builtin_expect(!!(((v18 != NULL) & ((uint8_t)v17 >> 5)) == 1), 1)) {
                v19 = (struct s_144fdf980_42 *)sub_144e24670(v18->f0x9c_32);
                if (v19 == NULL) {
                    return 0;
                }
                if (!(1.0f > v19->f0x10a8_f32)) goto L_b10;
                return 0;
            }
            v16 = (struct s_144fdf980_0 *)v15->f0x8e8_64;
            if (((v16 == NULL) | !((v17 >> 11) & 1)) == 1) {
                v16 = a1;
            }
        }
        v20 = (struct s_140079270_0 *)sub_144d9f7c0(v16->f0x9c_32);
        if (v20 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144eea730(v20, 1, 0) != 0) {
            return 0;
        }
        v13 = 0;
    }
L_b10:
    if (__builtin_expect(!!((a4 >> 10) & 1 && v15 != NULL && *(uint8_t *)&g_14997837f == 0), 0)) {
        v21 = v15->f0x10_32;
        if ((((uint8_t)v21 & 0x20) != 0 && v15->f0x898_64 != 0) || ((v21 >> 11) & 1 && v15->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v22 = v15 == NULL;
    if ((v22 | !((a4 >> 11) & 1)) == 0) {
        v23 = v15->f0x10_32;
        if (((uint8_t)v23 & 0x20) != 0 && v15->f0x898_64 != 0) {
            return 0;
        }
        if (__builtin_expect(!!((v23 >> 11) & 1 && v15->f0x8e8_64 != 0), 0)) {
            return 0;
        }
    }
    if ((a4 >> 12) & 1 && *(uint8_t *)&g_14997837f != 1) {
        return 0;
    }
    if ((a4 >> 20) & 1 && *(uint8_t *)&g_149978380 != 1) {
        return 0;
    }
    if ((a4 >> 13) & 1) {
        if (v22) {
            return 0;
        }
        if ((v15->f0x10_8 & 0x20) == 0) {
            return 0;
        }
        if (v15->f0x898_64 == 0) {
            return 0;
        }
        v13 = 0;
    }
    if ((a4 >> 14) & 1) {
        sub_144fbe900(sub_1450bb780(a1->f0x9c_32), &local_38);
        v24 = local_38;
        v25 = v_fmul32x4(v24, v24);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.0225f) {
            return 0;
        }
        v13 = (uint64_t)&local_38;
    }
    v26 = (v13 & 0xffffffffffffff00) | 1;
    if (!((a4 >> 17) & 1)) {
        return v26;
    }
    v27 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    v28 = *(uint64_u *)&g_149978370;
    if (__builtin_expect(!!(((v27 == NULL) | (v28 == 0)) != 0), 0)) {
        return v26;
    }
    if (sub_144f02e30(v27, 0) != v28) {
        return v26;
    }
    return 0;
}

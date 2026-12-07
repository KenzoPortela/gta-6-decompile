#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_140126e10.h"
#include "americas/src/sub_story/game/peds/peds_140219590.h"
#include "americas/src/sub_story/game/peds/peds_1402196e0.h"
#include "americas/src/sub_story/game/peds/peds_140219850.h"
#include "americas/src/sub_story/game/peds/peds_1402199c0.h"
#include "americas/src/sub_story/game/audio/audio_140219b80.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/audio/audio_14021a180.h"
#include "americas/src/sub_story/game/peds/peds_14021a2c0.h"
#include "americas/src/sub_story/game/audio/audio_14021c4c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7e20.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/task/ai_1450e5ab0.h"
#include "americas/src/sub_story/game/audio/audio_14513f360.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"
#include "americas/src/sub_story/game/script/script_1453a58c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450e55f0(struct s_1450e55f0_0 *a1)
{
    uint32_t v1;
    uint8_t local_88[12];
    uint8_t local_78[104];

    sub_1450e5900(a1);
    sub_1402196e0(a1);
    sub_1450e57d0(a1, __noarg);
    a1->f0x653_8 = 0;
    sub_140219b80(a1);
    sub_1402199c0(a1);
    sub_140219590(a1);
    sub_1450e56b0(a1);
    sub_1450e5730(local_78);
    sub_140219d90(a1, local_88, local_78);
    if (__builtin_expect(!!(*(uint64_u *)local_88 == 0), 1)) {
        v1 = 0x4cbebc20;
    } else {
        v1 = *(uint32_u *)&local_88[8];
    }
    a1->f0x640_32 = v1;
    sub_1450e56a0((void *)a1 + 1536);
    sub_1450e56a0((void *)a1 + 1548);
    a1->f0x659_8 = 0;
    return;
}

void sub_1450e56a0(void *a1)
{
    *(uint8_t *)(a1 + 9) = *(uint8_t *)(a1 + 8);
    return;
}

void sub_1450e56b0(struct s_1450e56b0_0 *a1)
{
    uint8_t v1;
    struct s_1450e56b0_34 *v2;
    struct s_1450e56b0_33 *v3;

    if (__builtin_expect(!!((*(uint32_u *)(a1->f0x360_64 + 1) & 0x300) != 256), 1)) {
        return;
    }
    v1 = a1->f0x609_8;
    if (__builtin_expect(!!(a1->f0x608_8 == 1), 0)) {
        if (v1 == 0) {
            v2 = (struct s_1450e56b0_34 *)sub_1451d3c40(a1->f0x8_16);
            if (v2 != NULL) {
                sub_140a78950(v2->f0x45e_16); return;
            }
        }
    } else if (v1 != 0) {
        v3 = (struct s_1450e56b0_33 *)sub_1451d3c40(a1->f0x8_16);
        if (v3 != NULL) {
            sub_1414e7e20(v3->f0x45e_16); return;
        }
    }
    return;
}

struct s_1450e5730_0 *sub_1450e5730(struct s_1450e5730_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x18_32 = 0x4cbebc20;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_16 = 257;
    a1->f0x2e_32 = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_32 = 0xfffcffff;
    a1->f0x54_8 = 0;
    return a1;
}

int32_t sub_1450e57d0(struct s_1450e57d0_0 *a1, uint128_t a2)
{
    uint64_t rdx;
    float v1, v2, v4;
    void *v3;
    uint64_t v5;
    uint8_t v6;

    if (__builtin_expect(!!((uint8_t)sub_144da2930(a1->f0x61c_32) != 0), 0)) {
        v1 = a1->f0x634_f32;
        v2 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
        v3 = *(ptr_u *)&g_14ab5cdf8;
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(a2, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        v5 = (rdx & 0xffffffffffffff00) | (uint8_t)(v4 > *(float_u *)(v3 + ((uint64_t)*(uint8_t *)(v3 + 2312) << 2) + 2300));
        v6 = v4 > *(float_u *)(v3 + ((uint64_t)*(uint8_t *)(v3 + 2328) << 2) + 2316);
    } else {
        v5 = 0;
        v6 = 0;
    }
    sub_1450e58b0((void *)a1 + 1536, v5);
    return sub_1450e58b0((void *)a1 + 1548, v6);
}

int32_t sub_1450e58b0(struct s_1450e58b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        v1 = a1->f0x0_32 + 1;
        a1->f0x0_32 = v1;
        a1->f0x4_32 = 0;
        if (__builtin_expect(!!(a1->f0x8_8 != 0), 1)) {
            return v1;
        }
        if (v1 < 11) {
            return v1;
        }
        v2 = 1;
        v3 = v1;
    } else {
        a1->f0x0_32 = 0;
        v4 = a1->f0x4_32 + 1;
        a1->f0x4_32 = v4;
        if (__builtin_expect(!!(a1->f0x8_8 == 0 || v4 < 11), 0)) {
            return v4;
        }
        v2 = 0;
        v3 = v4;
    }
    a1->f0x8_8 = v2;
    return v3;
}

void sub_1450e5900(struct s_1450e5900_0 *a1)
{
    uint64_t v1, v2, v4;
    float v3;
    uint32_t v5;
    uint8_t local_d8[12];
    uint8_t local_c8[16];

    v1 = sub_140219850(*(uint64_u *)&g_14ab5cdf8 + 2432, a1);
    v2 = sub_140126e10(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)v2 != 0 || a1->f0x658_8 != 0) goto L_1450e5983;
        sub_14021c4c0(*(uint64_u *)&g_14ab5cdf8 + 2432, a1);
    } else if ((int32_t)v2 > 0) {
        if (sub_14021a2c0(*(uint64_u *)&g_14ab5cdf8 + 2432, a1, (uint32_t)v2) != 0) goto L_1450e5983;
    }
    a1->f0x634_64 = 0;
    a1->f0x63c_32 = 0;
    a1->f0x64e_8 = 1;
    return;
L_1450e5983:
    sub_1450e5730(local_c8);
    sub_140317be0(a1, local_d8, local_c8);
    a1->f0x63c_32 = *(uint32_u *)&local_d8[8];
    v3 = as_f32((uint32_t)sub_14021a180(a1));
    a1->f0x634_f32 = v3;
    a1->f0x638_f32 = as_f32((uint32_t)sub_1453a58c0(1)) * v3;
    v4 = sub_1451d3c40(a1->f0x8_16);
    if (v4 != 0) {
        a1->f0x3a0_64 = *(uint64_u *)v4;
    }
    if ((uint32_t)sub_14513f620(a1->f0x288_64, a1->f0x330_32) == -1) {
        if ((uint32_t)sub_14513f620(a1->f0x1b0_64, a1->f0x258_32) == -1) {
            return;
        }
    }
    *(uint32_u *)local_c8 = 19;
    *(uint64_u *)&local_c8[4] = 0xa6f24c9900000001;
    v5 = a1->f0x644_32;
    *(uint32_u *)&local_c8[12] = v5;
    sub_1450e5ab0((void *)a1 + 608, local_c8);
    sub_1450e5ab0((void *)a1 + 392, local_c8);
    return;
}

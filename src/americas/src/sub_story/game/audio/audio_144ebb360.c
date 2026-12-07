#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c4d0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/physics/physics_144d9df50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_144ebb360(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_144ebb390(*(uint64_u *)(a2 + v2));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_144ebb390(struct s_144ebb390_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_144ebb390_32 *v5;

    sub_144ebb440(a1);
    v1 = a1->f0x7c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = *(uint64_u *)(v5->f0x0_64 + 32);
        if (__builtin_expect(!!(v6 != (uint64_t)class_14652bed0__vf4), 0)) {
            if (v6 != (uint64_t)class_14652bd10__vf4) {
                if (v6 != (uint64_t)class_14652c020__vf4) {
                    ((fn_t)v6)(v5);
                } else {
                    class_14652c020__vf4((struct class_14652c020 *)v5);
                }
            } else {
                class_14652bd10__vf4((struct class_14652bd10 *)v5);
            }
        } else {
            class_14652bed0__vf4((struct class_14652bed0 *)v5);
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return;
}

void class_14652bed0__vf4(struct class_14652bed0 *self)
{
    sub_144ebb4c0(self); return;
}

void class_14652bd10__vf4(struct class_14652bd10 *self)
{
    sub_144ebbba0(self); return;
}

void sub_144ebb440(struct s_144ebb440_0 *a1)
{
    struct s_144ebb440_32 *v1;
    uint64_t v2;

    v1 = (struct s_144ebb440_32 *)a1->f0x50_64;
    v2 = sub_144ebb470(v1->f0x14_32, v1->f0x18_64);
    if (v2 != 0) {
        a1->f0x70_64 = v2;
    }
    return;
}

uint64_t sub_144ebb470(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_144ebb550_0 *v2;

    if (a1 == 0) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    v1 = (uint64_t)a1 << 5;
    do {
        v2 = *(ptr_u *)(a2 + 24);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return (uint64_t)a2;
        }
        if ((uint8_t)sub_144ebb550(v2) != 0) {
            return (uint64_t)a2;
        }
        a2 = a2 + 32;
        v1 = v1 - 32;
    } while (v1 != 0);
    a2 = NULL;
    return (uint64_t)a2;
}

void sub_144ebb4c0(struct class_14652bed0 *a1)
{
    struct s_144ebb4c0_32 *v1;
    uint32_t v2, v9;
    uint64_t v3, v4, v7;
    void *v5;
    struct s_144ebb4c0_33 *v6, *v8;

    if (a1->f0x48_8 != 1) {
        return;
    }
    v1 = (struct s_144ebb4c0_32 *)a1->f0x10_64;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x10_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    for (;;) {
        v5 = (void *)(v3 + 24);
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) break;
        if ((uint8_t)sub_144ebb550(v6) != 0) break;
        if (v4 == 40) {
            return;
        }
        v3 = v3 + 40;
        v4 = v4 - 40;
    }
    if (__builtin_expect(!!(v3 == a1->f0x58_64), 1)) {
        return;
    }
    a1->f0x58_64 = v3;
    v7 = *(uint64_u *)(v3 + 32);
    if (v7 == a1->f0x60_64) {
        return;
    }
    a1->f0x60_64 = v7;
    v8 = *(ptr_u *)v5;
    a1->f0x18_64 = (uint64_t)v8;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = 0x61e619c3;
    } else {
        v9 = v8->f0x0_32;
    }
    a1->f0x20_32 = v9;
    return;
}

int32_t sub_144ebb550(struct s_144ebb550_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[258];

    sub_144ebb6e0(&local_188);
    if (__builtin_expect(!!(*(uint8_t *)&g_14926aca0 == 1), 0)) {
        local_188 = *(uint128_u *)&g_14926ac90;
    } else {
        sub_144ebb720(&local_188, *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, 0, 0);
        if (a1->f0x34_8 == 1) {
            sub_144ebb8a0(local_128, &local_188);
            local_188 = *(uint128_u *)local_128;
        }
    }
    sub_144ebb7c0(&local_138, a1->f0x30_8, a1->f0x31_8, 0);
    sub_144ebb7c0(&local_148, a1->f0x32_8, a1->f0x33_8, 0);
    v1 = local_138;
    v2 = local_188;
    local_158 = local_148;
    local_168 = v1;
    local_178 = v2;
    if (__builtin_expect(!!((uint8_t)sub_144ebb7a0(&local_178, &local_168, &local_158) == 0), 1)) {
        return 0;
    }
    if (a1->f0x28_64 != 0) {
        v3 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_128 = 0;
        *(uint8_t *)&local_128[2] = 1;
        *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_128[72] = 0;
        *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_128[112] = 0;
        *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_128, 0, v3);
        if ((uint8_t)sub_14519fae0(a1->f0x28_64, local_128) == 0) {
            return 0;
        }
    }
    return 1;
}

struct s_144ebb720_0 *sub_144ebb6e0(struct s_144ebb720_0 *a1)
{
    sub_144ebb700(a1);
    return a1;
}

void sub_144ebb700(struct s_144ebb720_0 *a1)
{
    sub_144ebb720(a1, 0, 0, 0, 0);
    return;
}

int8_t sub_144ebb720(struct s_144ebb720_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = sub_144ebb770(a2, a3, a4, v1);
    if ((uint8_t)v2 != 0) {
        a1->f0x0_32 = a2;
        a1->f0x4_32 = a3;
        a1->f0x8_32 = a4;
        a1->f0xc_32 = v1;
    }
    return v2;
}

int8_t sub_144ebb770(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return (a4 < 1000) & (a3 < 60) & ((a2 < 60) & (a1 < 24));
}

int8_t sub_144ebb7a0(struct s_144ebb890_0 *a1, struct s_144ebb7a0_1 *a2, struct s_144ebb7a0_2 *a3)
{
    if (__builtin_expect(!!(a2->f0x0_32 == a3->f0x0_32), 0)) {
        if (a2->f0x4_32 == a3->f0x4_32) {
            return 1;
        }
    }
    return sub_144ebb810(a1, a2, a3, 0);
}

struct s_144ebb7c0_0 *sub_144ebb7c0(struct s_144ebb7c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if ((uint8_t)sub_144ebb770(a2, a3, a4, 0) != 0) {
        a1->f0x0_32 = a2;
        a1->f0x4_32 = a3;
        a1->f0x8_32 = a4;
        a1->f0xc_32 = 0;
    }
    return a1;
}

int8_t sub_144ebb810(struct s_144ebb890_0 *a1, struct s_144ebb890_0 *a2, struct s_144ebb890_0 *a3, uint8_t a4)
{
    uint8_t v1, v5;
    uint64_t v2, v3, v4;

    v1 = a4 ^ 1;
    v2 = sub_144ebb890(a2);
    v3 = sub_144ebb890(a3);
    v4 = sub_144ebb890(a1);
    if ((((int32_t)v2 < (int32_t)v3) | v1) == 0) {
        v5 = ((int32_t)v4 >= (int32_t)v2) | ((int32_t)v4 <= (int32_t)v3);
    } else {
        if (__builtin_expect(!!((int32_t)v2 > (int32_t)v3), 0)) {
            if ((((int32_t)v4 >= (int32_t)v2) | ((int32_t)v4 < (int32_t)v3)) != 0) {
                return 1;
            }
        } else if ((((int32_t)v2 <= (int32_t)v4) & ((int32_t)v4 < (int32_t)v3)) != 0) {
            return 1;
        }
        v5 = 0;
    }
    return v5;
}

int32_t sub_144ebb890(struct s_144ebb890_0 *a1)
{
    return a1->f0x4_32 * 60 + a1->f0x0_32 * 3600 + a1->f0x8_32;
}

uint64_t sub_144ebb8a0(struct s_144ebb720_0 *a1, struct s_144ebb8a0_1 *a2)
{
    uint128_t xmm1;
    int32_t v1, v2;
    uint128_t v3, v4;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if ((uint32_t)v1 == *(uint32_u *)&g_14ab5cdd0 && (uint32_t)v2 == *(uint32_u *)&g_14ab5cdd4) {
        if (a2->f0x8_32 == *(uint32_u *)&g_14ab5cdd8) {
            if (a2->f0xc_32 == *(uint32_u *)&g_14ab5cddc) {
                v3 = sub_144d9df50();
                sub_144ebb6e0(a1);
                return ((uint64_t (*)(FD_ANYARGS))sub_144ebb950)(v3, a1, (void *)a1 + 4, (void *)a1 + 8);
            }
        }
    }
    v4 = v_fmul32x4(v_sitof32x4((uint128_t)a2->f0x8_64), 0x3495217d3991a2b4);
    v3 = sub_144ebb9a0(insert128(xmm1, as_u32((f32_fma((float)v2, 0.016666668f, (float)v1) + as_f32((uint32_t)v4) + as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))) * 0.041666668f), 0, 32), 1);
    sub_144ebb6e0(a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_144ebb950)(v3, a1, (void *)a1 + 4, (void *)a1 + 8);
}

void sub_144ebb950(float a1, void *a2, void *a3, void *a4)
{
    float v1, v2;

    v1 = a1 * 24.0f;
    *(uint32_u *)a2 = f32_to_i32_trunc(v1);
    v2 = (v1 - f32_round_trunc(v1)) * 60.0f;
    *(uint32_u *)a3 = f32_to_i32_trunc(v2);
    *(uint32_u *)a4 = f32_to_i32_trunc((v2 - f32_round_trunc(v2)) * 60.0f);
    return;
}

float sub_144ebb9a0(uint128_t a1, uint8_t a2)
{
    float v1, v3, v5;
    uint32_t v2;
    double v4;

    if (a2 != 0) {
        a1 = sub_144ebba60(a1);
    }
    v1 = *(float_u *)&g_148617fc4;
    if (__builtin_expect(!!(v1 > as_f32((uint32_t)a1)), 0)) {
        v2 = as_u32(as_f32((uint32_t)a1) * 0.25f / v1);
    } else {
        v3 = *(float_u *)&g_148617fc8;
        if (v3 > as_f32((uint32_t)a1)) {
            v4 = f64_fma((double)((as_f32((uint32_t)a1) - v1) / (v3 - v1)), 0.25, 0.25);
        } else {
            v5 = *(float_u *)&g_148617fcc;
            if (__builtin_expect(!!(!(v5 > as_f32((uint32_t)a1))), 1)) {
                return f32_min_x86((as_f32((uint32_t)a1) - v5) * 0.25f / (1.0f - v5) + 0.75f, 1.0f);
            }
            v4 = f64_fma((double)((as_f32((uint32_t)a1) - v3) / (v5 - v3)), 0.25, 0.5);
        }
        v2 = as_u32((float)v4);
    }
    return as_f32(v2);
}

uint128_t sub_144ebba60(uint128_t a1)
{
    float v1, v2, v4, v6, v7;
    bool v3;
    uint32_t v5;
    uint128_t v8, v9;

    if (*(uint8_t *)&g_146b164f0 != 1) {
        return a1;
    }
    v1 = *(float_u *)&g_148617fc4;
    v2 = *(float_u *)&g_148617fcc;
    v3 = v2 > v1;
    if (__builtin_expect(!!(!(v2 > v1) || v1 > v2), 0)) {
        if (v3) {
            v4 = v1;
        } else {
            v4 = v2;
        }
        v1 = f32_max_x86(v1, v2);
        if (v4 > as_f32((uint32_t)a1)) {
            v1 = v1 + -1.0f;
        } else if (!(as_f32((uint32_t)a1) > v1)) {
            v5 = as_u32(v1);
            v1 = v4;
            v4 = as_f32(v5);
        } else {
            v4 = v4 + 1.0f;
        }
    } else if (!(v1 > as_f32((uint32_t)a1))) {
        if (as_f32((uint32_t)a1) > v2) {
            v4 = v1 + 1.0f;
            v1 = v2;
        } else {
            v4 = v2;
        }
    } else {
        v4 = v1;
        v1 = v2 + -1.0f;
    }
    v6 = (v4 - v1) * 0.5f;
    v7 = as_f32((uint32_t)a1) - v1;
    if (__builtin_expect(!!(!(v6 > v7)), 0)) {
        v8 = powf((v4 - as_f32((uint32_t)a1)) / v6, *(uint32_u *)&g_146b164f4);
        a1 = insert128(v8, as_u32(f32_fma(-v6, as_f32((uint32_t)v8), v4)), 0, 32);
    } else {
        v9 = powf(v7 / v6, *(uint32_u *)&g_146b164f4);
        a1 = insert128(v9, as_u32(f32_fma(v6, as_f32((uint32_t)v9), v1)), 0, 32);
    }
    if (0.0f > as_f32((uint32_t)a1)) {
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) + 1.0f), 0, 32);
    } else if (as_f32((uint32_t)a1) > 1.0f) {
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) + -1.0f), 0, 32);
    }
    return a1;
}

void sub_144ebbba0(struct class_14652bd10 *a1)
{
    struct s_144ebbba0_32 *v1;
    uint32_t v2, v9;
    uint64_t v3, v4, v7;
    void *v5;
    struct s_144ebbba0_33 *v6, *v8;

    if (a1->f0x48_8 != 1) {
        return;
    }
    v1 = (struct s_144ebbba0_32 *)a1->f0x10_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x18_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    for (;;) {
        v5 = (void *)(v3 + 8);
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) break;
        if ((uint8_t)sub_144ebb550(v6) != 0) break;
        if (v4 == 24) {
            return;
        }
        v3 = v3 + 24;
        v4 = v4 - 24;
    }
    if (__builtin_expect(!!(v3 == a1->f0x58_64), 1)) {
        return;
    }
    a1->f0x58_64 = v3;
    v7 = *(uint64_u *)(v3 + 16);
    if (v7 == a1->f0x60_64) {
        return;
    }
    a1->f0x60_64 = v7;
    v8 = *(ptr_u *)v5;
    a1->f0x18_64 = (uint64_t)v8;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = 0x61e619c3;
    } else {
        v9 = v8->f0x0_32;
    }
    a1->f0x20_32 = v9;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/audio/audio_140079220.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

void sub_144eea5f0(struct s_144eea5f0_0 *a1)
{
    uint32_t v1;
    struct s_144eea5f0_32 *v2;

    a1->f0x16c_64 = a1->f0x16c_64 & *(uint64_u *)&g_1492dd308;
    a1->f0x174_32 = a1->f0x174_32 & *(uint32_u *)&g_1492dd310;
    v1 = a1->f0x1708_32;
    a1->f0x1708_32 = (v1 & 0xffffffbf) | ((v1 >> 1) & 0x40);
    if ((uint8_t)sub_144eea730(a1, 1, 0) == 0) {
        a1->f0x1630_32 = 0;
    } else {
        v2 = (struct s_144eea5f0_32 *)a1->f0x2688_64;
        if (((v2 != NULL) & ((a1->f0x2680_64 != 0) & (a1->f0x2678_64 != 0))) == 1 && v2->f0x30_32 == 8192) {
            a1->f0x1630_32 = 0;
        } else {
            a1->f0x1630_f32 = a1->f0x1630_f32 + *(float_u *)&g_14abbef4c;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144eea7a0(a1, 1) != 0), 0)) {
        a1->f0x1634_f32 = a1->f0x1634_f32 + *(float_u *)&g_14abbef4c;
    } else {
        a1->f0x1634_32 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eea720(a1, 1, 1) != 0), 0)) {
        a1->f0x1638_f32 = a1->f0x1638_f32 + *(float_u *)&g_14abbef4c;
    } else {
        a1->f0x1638_32 = 0;
    }
    sub_144eea7c0((void *)a1 + 5296);
    sub_144eea8f0(a1); return;
}

int8_t sub_144eea720(struct s_144eea800_0 *a1, uint8_t a2, uint32_t a3)
{
    if (a3 != 0) {
        return sub_144eea800(a1, a2);
    }
    return sub_144eea8a0(a1, a2);
}

int8_t sub_144eea730(struct s_140079270_0 *a1, uint8_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return sub_144eea750(a1, a2);
    }
    if (a3 == 2) {
        return sub_14047fab0(a1, a2);
    }
    return sub_140079270(a1, a2);
}

int8_t sub_144eea750(struct s_140079270_0 *a1, uint64_t a2)
{
    struct s_144eea750_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v1 = (struct s_144eea750_32 *)sub_144edcaf0(a1);
        a2 = (uint32_t)a2;
    } else {
        v1 = (void *)a1 + 5264;
    }
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 5), 0)) {
        return sub_140079270(a1, a2);
    }
    return v2 == 0;
}

int8_t sub_144eea7a0(struct s_14152f9d0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 1), 1)) {
        return sub_144eea850(a1, 1);
    }
    if (a2 != 0) {
        return sub_14152f9d0(a1);
    }
    return sub_140079220(a1, 1);
}

void sub_144eea7c0(struct s_144eea7c0_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x40_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = v1 - *(float_u *)&g_14abbef4c;
        a1->f0x40_f32 = v2;
        if (0.0f >= v2) {
            sub_1409072e0(a1);
            a1->f0x40_32 = 0;
        }
    }
    return;
}

int8_t sub_144eea800(struct s_144eea800_0 *a1, uint8_t a2)
{
    struct s_144e2d5a0_0 *v1;
    uint128_t v2;
    uint8_t local_c[4];

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = (struct s_144e2d5a0_0 *)sub_144edcaf0(a1);
        v2 = sub_144e2d5a0(v1, a1->f0x8_64 & 0xfffffffffffffff0, local_c, 0, 0);
    } else {
        v2 = a1->f0x14a0_32;
    }
    return as_f32((uint32_t)v2) >= 2.001f;
}

int8_t sub_144eea850(struct s_144eea850_0 *a1, uint8_t a2)
{
    struct s_144e2d5a0_0 *v1;
    uint128_t v2;
    uint8_t local_c[4];

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = (struct s_144e2d5a0_0 *)sub_144edcaf0(a1);
        v2 = sub_144e2d5a0(v1, a1->f0x8_64 & 0xfffffffffffffff0, local_c, 0, 0);
    } else {
        v2 = a1->f0x14a0_32;
    }
    return as_f32((uint32_t)v2) >= 1.501f;
}

int8_t sub_144eea8a0(struct s_144eea800_0 *a1, uint64_t a2)
{
    struct s_144eea8a0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v1 = (struct s_144eea8a0_32 *)sub_144edcaf0(a1);
        a2 = (uint32_t)a2;
    } else {
        v1 = (void *)a1 + 5264;
    }
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 5), 0)) {
        return sub_144eea800(a1, a2);
    }
    return v2 == 4;
}

void sub_144eea8f0(struct s_144eea8f0_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_144eea8f0_32 *v2;
    uint8_t v4;
    float v6, v8;
    bool v7, v9;

    v1 = a1->f0x1310_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) != 0) {
            v4 = 0;
        } else {
            v5 = v1 & 0xfffe0000;
            if ((v3 & 0x7fe0000) != v5) {
                v4 = 0;
            } else {
                v4 = v2->f0x0_64 != 0;
            }
        }
    } else {
        v4 = 0;
    }
    v6 = a1->f0x1314_f32;
    if (v4 == 0) {
        v7 = f32_unordered(v6, 0.0f);
        if (!f32_lessgreater(v6, 0.0f) && !v7) {
            return;
        }
    }
    if (v4 == 0) {
        a1->f0x1314_32 = 0;
        return;
    }
    v8 = f32_max_x86(0.0f, v6 - *(float_u *)&g_14abbef4c);
    v9 = f32_unordered(v8, 0.0f);
    a1->f0x1314_f32 = v8;
    if (f32_lessgreater(v8, 0.0f) || v9) {
        return;
    }
    a1->f0x1310_32 = 0x1ffff;
    return;
}

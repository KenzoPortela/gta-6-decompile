#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_14013f3a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/audio/audio_1420d4d10.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

int32_t sub_144fffa40(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_144fffa60(a1, a2, a3);
}

int8_t sub_144fffa50(void *a1, uint32_t a2)
{
    return sub_14013f3a0(a1, a2);
}

int32_t sub_144fffa60(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_c[12];

    *(uint32_u *)&local_c[4] = a2;
    *(uint32_u *)local_c = ((a1 & 0x7ff) << 11) | 0x300001a;
    *(uint32_u *)&local_c[8] = a3;
    return sub_144e52f40(local_c);
}

int8_t sub_144fffa90(struct s_144fffa90_0 *a1, struct s_144fffa90_1 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_144fffa90_32 *v2;
    uint64_t v3;
    uint8_t v4;

    sub_1450267e0(a1);
    v1 = a2->f0xb4_16;
    sub_144fffaf0(v1);
    a1->f0x0_16 = v1;
    v2 = (struct s_144fffa90_32 *)a2->f0x8_64;
    v3 = sub_144fffb00(v2->f0x30_64, v2->f0x40_64, a3);
    if (__builtin_expect(!!((uint32_t)v3 == -1), 0)) {
        v4 = 0;
    } else {
        a1->f0x2_16 = v3;
        v4 = (uint16_t)v3 != 0xffff;
    }
    return v4;
}

void *sub_144fffaf0(uint32_t a1)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_149ab8070;
    v2 = v1 + ((uint64_t)a1 << 2);
    v3 = atomic_add32((uint64_t)v2, 1);
    return v1;
}

int32_t sub_144fffb00(struct s_144f135d0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144ee8690(a1) == 0) {
        return 0xffffffff;
    }
    v1 = a3 & 0x1fffffff;
    v2 = sub_144f135d0(a1);
    return sub_144fffb50(a2, v1, (uint32_t)v2);
}

int32_t sub_144fffb50(void *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;

    if (a3 < 1) {
        return 0xffffffff;
    }
    v1 = (uint32_t)(a3 - 1);
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = *(uint32_u *)(a1 + ((uint64_t)v3 << 2)) & 0x1fffffff;
        if (__builtin_expect(!!(v4 < a2), 1)) {
            v2 = v3 + 1;
        } else {
            if (v4 <= a2) {
                v5 = v3;
                break;
            }
            v1 = v3 - 1;
        }
        if ((int32_t)v2 > (int32_t)v1) {
            v5 = 0xffffffff;
            break;
        }
    }
    return v5;
}

void sub_144fffba0(struct s_144fffba0_0 *a1, void *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint16_t a6, uint32_t a7)
{
    uint8_t v1;
    uint16_t v2, v9;
    float v3;
    uint128_t v4, v6, v7;
    void *v5;
    int8_t v8;

    v1 = a5;
    v2 = a6;
    v3 = as_f32(a7);
    v4 = exp2f(as_f32((uint32_t)a3) * -0.1660964f);
    v5 = (void *)a1 + 540;
    v6 = insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) <= 99.0f), 0, 32) & v4;
    a1->f0x140_32 = v_select32x4(insert128(0x3fa147ae, (uint32_t)-(int32_t)(1.26f < as_f32((uint32_t)v6)), 0, 32), u128(0x3fa1249e3fa1249e, 0x3fa1249e3fa1249e), v6);
    a1->f0x23c_8 = (a1->f0x23c_8 & 0xfb) | (v1 << 2);
    a1->f0x1fc_32 = a4;
    a1->f0x22a_16 = v2;
    __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), (uint128_t)as_u32(v3), (uint128_t)*(uint32_u *)&g_149c60e28),   &v7);
    a1->f0x22c_16 = v7;
    sub_144fb9a80(v5, *(uint16_u *)a2);
    v8 = a1->f0x228_8;
    if (__builtin_expect(!!(v8 != -1), 0)) {
        sub_144fffa60(*(uint16_u *)a2, 0xd20b058c, (uint32_t)v8);
    }
    v9 = a1->f0x232_16;
    if (v9 != 0xffff) {
        sub_144fffa60(*(uint16_u *)a2, 0x64a4571a, v9); return;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409832e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/renderer/renderer_14063ade0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_140f609d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_1409832e0(struct s_14063ae90_0 *a1, struct s_1409832e0_1 *a2, struct s_140983550_1 *a3)
{
    sub_14063ae90(a1);
    if (__builtin_expect(!!((uint8_t)sub_140983330(a1) != 0), 0)) {
        return;
    }
    sub_140983380(a1, a2->f0x9c_32);
    sub_1409833f0(a1, a2, a3); return;
}

int8_t sub_140983330(struct s_140983330_0 *a1)
{
    uint32_t v1;
    bool v2;
    void *v3;

    v1 = a1->f0x10_32;
    v2 = v1 != -1;
    if (__builtin_expect(!!(v2), 0)) {
        a1->f0x8_32 = v1;
        v3 = (void *)a1 + 40;
        sub_14073da00((void *)a1 + 24, a1->f0x30_64);
        sub_14073da00(v3, 0);
        a1->f0x10_32 = 0xffffffff;
    }
    return v2;
}

void sub_140983380(struct s_140983380_0 *a1, uint32_t a2)
{
    struct s_14073da00_1 *v1;
    void *v2, *v5;
    uint32_t v3;
    struct s_14073da00_1 *v4;

    v1 = (struct s_14073da00_1 *)sub_144dd7510(a2);
    v2 = (void *)a1 + 24;
    a1->f0x8_32 = (uint64_t)(v1 == NULL) * 3;
    sub_14073da00(v2, v1);
    v3 = a1->f0x14_32;
    if (__builtin_expect(!!(v3 != -1), 0)) {
        v4 = (struct s_14073da00_1 *)a1->f0x40_64;
        if (v4 != NULL) {
            v5 = (void *)a1 + 56;
            a1->f0x8_32 = v3;
            sub_14073da00(v2, v4);
            a1->f0x14_32 = 0xffffffff;
            sub_14073da00(v5, 0); return;
        }
    }
    return;
}

void sub_1409833f0(struct s_1409833f0_0 *a1, struct s_1409833f0_1 *a2, struct s_140983550_1 *a3)
{
    struct s_14073da00_1 *v1;
    uint128_t v2, v3, v4, v5, v6;
    float v7, v8;
    uint32_t v9;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    sub_140983550(a1, a3);
    v1 = (struct s_14073da00_1 *)sub_1409835c0(a2->f0x9c_32, a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((a1->f0x48_8 & 2) == 0) {
        if ((uint8_t)sub_140983640(a1) == 0) {
            return;
        }
    }
    *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
    sub_144f412b0(v1, local_48);
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, &local_58);
    v3 = *(uint128_t *)&local_48[16];
    v2 = *(uint128_t *)local_48;
    v4 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v2, v3), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v3, v2), local_58) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    if (*(float_u *)a1->f0x0_64 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)))) {
        if (a1->f0x8_32 != 0) {
            v9 = 2;
        } else {
            v9 = 1;
        }
        a1->f0x8_32 = v9;
        sub_14073da00((void *)a1 + 24, v1);
    }
    return;
}

void sub_140983550(struct s_140983550_0 *a1, struct s_140983550_1 *a2)
{
    uint8_t v1, v4;
    uint32_t v2, v3;
    struct s_140f609d0_0 *v5;

    v1 = a1->f0x48_8;
    if ((v1 & 1) != 0) {
        v2 = a1->f0xc_32;
        v3 = a1->f0x8_32;
        if (((v2 ^ 3) | v3) == 0) {
            v4 = v1 | 2;
            a1->f0x48_8 = v4;
            return;
        }
        if ((v2 | (v3 ^ 3)) == 0) {
            v4 = v1 | 2;
            a1->f0x48_8 = v4;
            return;
        }
    }
    if ((v1 & 2) == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v5 = (struct s_140f609d0_0 *)a2->f0x190_64;
        if ((uint8_t)sub_140f609d0(v5, 0) != 0) {
            return;
        }
    }
    v4 = v1 & 0xfc;
    a1->f0x48_8 = v4;
    return;
}

void *sub_1409835c0(uint32_t a1, struct s_1409835c0_1 *a2)
{
    struct s_1409835c0_32 *v1;
    struct s_1409835c0_33 *v2;
    void *v3;
    struct s_1409835c0_34 *v4;

    v1 = (struct s_1409835c0_32 *)sub_144dd7510(a1);
    if (__builtin_expect(!!(a2 == NULL || v1 != NULL), 0)) {
        return (void *)v1;
    }
    v1 = (struct s_1409835c0_32 *)VCALL(a2, 4)(a2);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        return (void *)v1;
    }
    v2 = (struct s_1409835c0_33 *)a2->f0x190_64;
    if (__builtin_expect(!!((uint8_t)sub_140f609d0(v2, 0) == 0), 1)) {
        return NULL;
    }
    v3 = (void *)v2->f0x1a8_64;
    if (v3 != NULL) {
        v4 = (struct s_1409835c0_34 *)VCALL(v3, 4)(v3, 0);
        if (v4 != NULL) {
            return v4->f0x30_8 == 2 ? (void *)v4 : NULL;
        }
    }
    return NULL;
}

uint64_t sub_140983640(struct s_140983640_0 *a1)
{
    uint32_t v1;

    v1 = (a1->f0x8_32 ^ 3) | a1->f0xc_32;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((a1->f0x48_8 & 4) >> 2) & (v1 == 0));
}

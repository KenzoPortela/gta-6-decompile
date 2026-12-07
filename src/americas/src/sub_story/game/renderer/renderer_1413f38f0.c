#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f38f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144e685d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_14513c4f0.h"
#include "americas/src/sub_story/game/physics/physics_145516bb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413f38f0(struct s_1413f38f0_0 *a1)
{
    void *v1, *v8, *v9, *v10;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint32_t v6, v7, v11;
    uint32_t local_44;

    if (__builtin_expect(!!(a1->f0x14084_32 == 0), 1)) {
        return;
    }
    v1 = (void *)a1 + 0xe120;
    v2 = 0;
    v3 = 0;
    do {
        v2 = (uint32_t)v2;
        for (;;) {
            v4 = v2 << 3;
            v5 = a1->f0x14088_64 + v4;
            v6 = *(uint32_u *)(v5 + 4);
            v7 = *(uint32_u *)v5;
            if ((uint8_t)sub_144e7ac10(v1 + ((uint64_t)v6 << 2)) == 0) goto continue_1413f3956;
            *(uint64_u *)((void *)a1 + ((uint64_t)v6 << 3) + 32) = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v7);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_44, v7);
            if ((uint8_t)sub_144e685d0(local_44) == 0) break;
        continue_1413f3956:
            v2 = v2 + 1;
            if (__builtin_expect(!!(v2 >= a1->f0x14084_32), 1)) {
                if ((v3 & 1) == 0) {
                    return;
                }
                sub_145516bb0(a1); return;
            }
        }
        sub_1413f3a10(a1, v6);
        v8 = (void *)a1->f0x14088_64;
        v9 = v8 + v4;
        v10 = v9 + 8;
        memmove(v9, v10, v8 + ((uint64_t)a1->f0x14084_32 << 3) - (uint64_t)v10);
        v11 = a1->f0x14084_32 - 1;
        a1->f0x14084_32 = v11;
        v3 = 1;
    } while (v11 > (uint32_t)v2);
    sub_145516bb0(a1); return;
}

void sub_1413f3a10(void *a1, uint32_t a2)
{
    struct s_1413f3a10_32 *v1;
    uint32_t v2, v4, v6, v8;
    uint64_t v3, v7;
    struct s_1413f3a10_33 *v5;
    struct s_1413f3a10_34 *v9;

    v1 = *(ptr_u *)&g_1492def88;
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(v1->f0x8_64 + (v3 << 3));
            if ((v5->f0x8_64 | v5->f0x10_64) == 0) goto continue_b4;
            if (__builtin_expect(!!((uint8_t)sub_1413f3ad0((void *)v5 + 32) == 0), 0)) {
                sub_1413f3b30(a1, v5, a2);
                v4 = v1->f0x4_32;
            }
        continue_b4:
            v3 = v3 + 1;
        } while (v3 < v4);
        v1 = *(ptr_u *)&g_1492def88;
    }
    v6 = v1->f0x14_32;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    v8 = v6;
    do {
        v9 = *(ptr_u *)(v1->f0x18_64 + (v7 << 3));
        if ((v9->f0x8_64 | v9->f0x10_64) == 0) goto continue_b10;
        if (__builtin_expect(!!((uint8_t)sub_1413f3ad0((void *)v9 + 32) == 0), 0)) {
            sub_1413f3b30(a1, v9, a2);
            v8 = v1->f0x14_32;
        }
    continue_b10:
        v7 = v7 + 1;
    } while (v7 < v8);
    return;
}

int8_t sub_1413f3ad0(struct s_1413f3ad0_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x70_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1 != 0xf6a70676;
    } else {
        v3 = sub_1413f3b20(a1, 17);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return sub_1413f3b20((void *)a1 + 4, 17);
        }
        v2 = 1;
    }
    return v2;
}

int8_t sub_1413f3b20(void *a1, uint32_t a2)
{
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2)) >> (a2 & 0x1f)) & 1;
}

void sub_1413f3b30(void *a1, struct s_1413f3c20_0 *a2, uint32_t a3)
{
    uint128_t v1, v2;
    uint64_t local_b8;
    uint64_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[56];

    *(ptr_u *)&local_98[8] = a2;
    sub_1413f3c20(a2, &local_a8, &local_b8);
    v1 = local_a8;
    v2 = local_b8;
    *(uint32_u *)local_98 = 0;
    sub_1413f3bf0(local_88);
    *(uint32_u *)&local_88[8] = a3;
    *(uint128_t *)&local_88[16] = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    *(uint128_t *)&local_88[32] = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    *(ptr_u *)local_88 = (void *)sub_143538620;
    *(ptr_u *)&local_88[48] = local_98;
    sub_1413f3c60(a1, local_88);
    return;
}

struct s_1413f3bf0_0 *sub_1413f3bf0(struct s_1413f3bf0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 40) = 0x7f7fffff7f7fffff;
    a1->f0x30_64 = 0;
    return a1;
}

void sub_1413f3c20(struct s_1413f3c20_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 12)(v1, a2, a3); return;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(v2 + 144);
        *(uint128_t *)a3 = *(uint128_t *)(a1->f0x8_64 + 160);
    }
    return;
}

void sub_1413f3c60(void *a1, struct s_1413f3c60_1 *a2)
{
    uint32_t v1, v3, v7, v13, v18, v20, v22;
    struct s_1413f3c60_33 *v2;
    float v4, v5, v15;
    uint16_t v6, v16;
    void *v8, *v11;
    uint64_t v9, v12, v14, v17, v21;
    int64_t v10;
    struct s_1413f3c60_35 *v19;
    uint8_t local_6c[12];
    uint32_t local_5c;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 > 4799), 1)) {
        return;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x8_16 == 0) {
        return;
    }
    v3 = ((v1 & 0xffff) * 0x8889) >> 21;
    sub_144ea7840((v1 - v3 * 60) & 0xffff, v3, &local_5c, local_6c);
    v4 = as_f32(local_5c);
    if (!(v4 + 512.0f > a2->f0x10_f32)) {
        return;
    }
    if (!(a2->f0x20_f32 > v4)) {
        return;
    }
    v5 = *(float_u *)local_6c;
    if (!(v5 + 512.0f > a2->f0x14_f32)) {
        return;
    }
    if (!(a2->f0x24_f32 > v5)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = v2->f0x8_16;
    if (v6 == 0) {
        return;
    }
    v7 = a2->f0x14_32;
    v8 = (void *)v2->f0x0_64;
    *(ptr_u *)&local_6c[4] = v8;
    v9 = v6;
    v10 = v6;
    do {
        v9 = v9 >> 1;
        v11 = v8 + (v9 << 6);
        if ((uint8_t)sub_14513c4f0(*(uint32_u *)(v11 + 36), v7) != 0) {
            v9 = ~v9 + v10;
            v8 = v11 + 64;
        }
        v10 = v9;
    } while (v10 > 0);
    v12 = (uint64_t)v8 - *(uint64_u *)&local_6c[4];
    if ((int32_t)(uint32_t)(v12 >> 6) >= v6) {
        return;
    }
    v13 = v12 >> 6;
    do {
        v14 = v2->f0x0_64 + ((uint64_t)v13 << 6);
        if (__builtin_expect(!!(*(float_u *)(v14 + 36) >= a2->f0x24_f32), 1)) {
            return;
        }
        v15 = *(float_u *)(v14 + 32);
        if (!(v15 >= a2->f0x10_f32)) goto continue_b27;
        if (!(a2->f0x20_f32 > v15)) goto continue_b27;
        v16 = *(uint16_u *)(v14 + 16);
        if (v16 == 0) goto continue_b27;
        v17 = 0;
        do {
            v18 = *(uint32_u *)(*(uint64_u *)(v14 + 8) + (v17 << 2));
            if ((uint16_t)v18 > 4799) goto continue_b26;
            v19 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v18 << 3) + 32);
            if (v19 == NULL) goto continue_b26;
            v20 = v18 >> 16;
            if (v20 >= v19->f0x18_16) goto continue_b26;
            v21 = v19->f0x10_64;
            if (v21 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x0_64))(v21 + (uint64_t)v20 * 24, a2->f0x30_64)   == 0) {
                    return;
                }
            }
        continue_b26:
            v17 = v17 + 1;
        } while (v16 != v17);
    continue_b27:
        v22 = v13 + 1;
        v13 = v22;
    } while (v13 != v6);
    return;
}

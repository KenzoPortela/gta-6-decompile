#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_1400602a0.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140348a00.h"
#include "americas/src/sub_story/game/control/control_14075f700.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/scene/scene_144dd4820.h"
#include "americas/src/sub_story/game/task/ai_144dd4860.h"
#include "americas/src/sub_story/game/renderer/renderer_14509f460.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"

void sub_144e9d8c0(struct s_144e9d8c0_0 *a1, struct s_144e9d8c0_1 *a2, struct s_144e9d8c0_2 *a3, struct s_144e9d8c0_3 *a4)
{
    uint128_t xmm0;
    uint8_t v1;
    struct s_144e9d8c0_32 *v2;
    struct s_144e9d8c0_33 *v3;
    struct s_144e9d8c0_34 *v4;
    struct s_144e9d8c0_35 *v5;
    uint128_t v6;
    uint64_t v7, v9, v11;
    struct s_144e9d8c0_36 *v8;
    struct s_144e9d8c0_39 *v10;
    struct s_144e9d8c0_40 *v12;
    struct s_144e9d8c0_41 *v13;
    void *v14;
    uint8_t local_7d;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint64_t local_70;
    uint128_t local_68;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3->f0x3c2_8 & 0xfc;
    a3->f0x3c2_8 = v1;
    v2 = *(ptr_u *)&g_149f361d0;
    if ((uint8_t)sub_14509f460(insert128(xmm0, a4->f0x68_16, 0, 16)) != 0) {
        v3 = (struct s_144e9d8c0_33 *)sub_14509f480(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144e9d8c0_34 *)sub_144e9db80(v3->f0x14_32, v3->f0x18_64, a4->f0xa0_32);
            if (v4 != NULL) {
                v5 = (struct s_144e9d8c0_35 *)sub_144e9db60();
                v2 = (struct s_144e9d8c0_32 *)sub_144e9db70();
                a3->f0x3c2_8 = v1 | 1;
                local_68 = *(uint128_t *)a3;
                ((void (*)(FD_ANYARGS))sub_144e9dca0)(v4, local_78, &local_68,   &v6);
                v7 = *(uint64_u *)local_78;
                a3->f0x2cc_64 = v7;
                a3->f0x2d4_64 = v7;
                if ((a3->f0x7c_8 & 8) != 0) {
                    v8 = (struct s_144e9d8c0_36 *)sub_144e9dbe0(a2->f0x9c_32);
                    if (v8 != NULL) {
                        v5 = (struct s_144e9d8c0_35 *)sub_144e9dc30(v8->f0x6c_32, v8->f0x70_64, a4->f0xa0_32 & 0x7f);
                        v2 = (struct s_144e9d8c0_32 *)sub_144e9dbc0(sub_144e9de00(v4->f0x0_64, insert128(v6, v4->f0x24_16, 0, 16)));
                        sub_144e9de50(v4, &local_70);
                        a3->f0x2d4_64 = local_70;
                    }
                }
                if (__builtin_expect(!!((v4->f0x27_8 & 0x20) != 0), 0)) {
                    sub_1400603b0(v4, &local_48);
                    a3->f0x2d4_64 = local_48;
                }
                v9 = *(uint64_u *)&g_14a943aa8;
                a3->f0x2dc_32 = (uint32_t)((*(uint64_u *)(v5->f0x28_64 + 24) - v9) >> 5);
                a3->f0x2e0_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v9) >> 5);
            }
        }
    }
    if (a1->f0x30_8 != 9) {
        return;
    }
    *(uint32_u *)local_78 = 0xffffffff;
    local_7c = 0;
    local_7d = 0;
    v10 = (struct s_144e9d8c0_39 *)sub_1400601e0(a1, local_78, &local_7c, &local_7d);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        if (__builtin_expect(!!(v10->f0x50_64 != 0), 1)) {
            if (__builtin_expect(!!(local_7d == 1), 0)) {
                a3->f0x2b8_32 = local_7c;
                return;
            }
            sub_1400602c0(*(uint32_u *)local_78);
            a3->f0x3c2_8 = a3->f0x3c2_8 | 2;
            sub_140060340(v10->f0x50_64, v10->f0x1a0_64, &local_50);
            a3->f0x2cc_64 = local_50;
            v11 = *(uint64_u *)&g_14a943aa8;
            a3->f0x2dc_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v10->f0x1a0_64 + 40) + 24) - v11) >> 5);
            a3->f0x2e0_32 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - v11) >> 5);
            return;
        }
    }
    v12 = (struct s_144e9d8c0_40 *)a4->f0x48_64;
    if (v12 != NULL) {
        v13 = (struct s_144e9d8c0_41 *)sub_140060170(v12->f0x30_32);
        if (v13 != NULL) {
            v14 = (void *)a3 + 16;
            *(uint128_t *)v14 = v_fmul32x4(v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), *(uint128_u *)v14), v_sitof32x4(v_zext8to32x4(v13->f0x20_32)));
        }
    }
    return;
}

void *sub_144e9db60(void)
{
    return *(ptr_u *)&g_1487ba850;
}

void *sub_144e9db70(void)
{
    return *(ptr_u *)&g_1487ba858;
}

void *sub_144e9db80(uint32_t a1, struct s_144e9db80_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 5);
    do {
        if ((a2->f0x27_8 & 0x10) == 0 && a2->f0x14_32 == a3) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 40;
        v2 = v2 - 40;
    } while (v2 != 0);
    a2 = NULL;
    return (void *)a2;
}

void *sub_144e9dbc0(float a1)
{
    if (a1 > 0.0f) {
        return *(ptr_u *)&g_1487ba860;
    }
    return *(ptr_u *)&g_149f361d0;
}

void *sub_144e9dbe0(uint32_t a1)
{
    uint16_t v1;
    struct s_144e9dbe0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 28) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x1c8_64 + v2->f0x1c0_64);
        }
    }
    return NULL;
}

void *sub_144e9dc30(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144e9dc30_32 *v2;
    void *v3;
    uint32_t local_1c;

    sub_1400602a0(&local_1c, a3);
    if (a3 > 63) {
        return *(ptr_u *)&g_149f361d0;
    }
    v1 = local_1c;
    if (v1 != 0) {
        v2 = (struct s_144e9dc30_32 *)sub_14006bd30(a1, a2, v1);
        if (v2 != NULL && (uint64_t)v2 != (uint64_t)a2 + (uint64_t)a1 * 40) {
            v3 = (void *)v2->f0x10_64;
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    return *(ptr_u *)&g_149f361d0;
}

void sub_144e9dca0(struct s_144e9dca0_0 *a1, struct s_144dd4860_0 *a2, void *a3)
{
    uint128_t v1, v3, v10;
    uint64_t v2;
    struct s_144e9dca0_32 *v4;
    float v5;
    uint32_t v6, v7;
    int64_t v8;
    uint8_t v9;
    uint128_t local_78;

    if (__builtin_expect(!!((a1->f0x27_8 & 2) == 0), 1)) {
        v1 = a1->f0x8_64;
    } else if ((uint8_t)sub_144dd4820() != 0) {
        local_78 = *(uint128_t *)a3;
        v2 = sub_1435a5c00(&local_78);
        v1 = a1->f0x8_64;
        if ((uint8_t)v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_1435a5c50)(  &v3);
            v4 = (struct s_144e9dca0_32 *)a1->f0x0_64;
            v5 = as_f32((uint32_t)sub_144e9dde0(v4, a1->f0x26_8));
            v6 = 0;
            v7 = 0x40400000;
            v8 = 0;
            goto L_b4;
        }
    } else {
        v1 = a1->f0x8_64;
    }
    v6 = a1->f0x10_32;
    v4 = (struct s_144e9dca0_32 *)a1->f0x0_64;
    v9 = a1->f0x26_8;
    v10 = sub_144e9dde0(v4, v9);
    v7 = (uint32_t)sub_144e9de00(v4, insert128(v10, a1->f0x24_16, 0, 16));
    v3 = 0x3f800000;
    v5 = as_f32((uint32_t)v10);
    v8 = v9;
L_b4:
    sub_144dd4860(a2, a1->f0x1c_16, v4->f0x6_16, v8, v7, as_f32((uint32_t)v3) * v5, v6, as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) - as_f32((uint32_t)v1), 0);
    return;
}

uint128_t sub_144e9dde0(void *a1, uint8_t a2)
{
    uint128_t v1;

    if (a2 == 3) {
        return 0x3f800000;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)a1,   &v1);
    return v1;
}

uint128_t sub_144e9de00(struct s_144e9de00_0 *a1, float a2)
{
    uint128_t v1, v2, v4;
    float v3;

    __unknown("unlifted vcvtph2ps",   a1->f0x2_16,   &v1);
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v2);
    v3 = f32_fma(3.0f - as_f32((uint32_t)v1), as_f32((uint32_t)v2), as_f32((uint32_t)v1));
    v4 = insert128(v2, as_u32(v3), 0, 32);
    if (__builtin_expect(!!(v3 > 3.0f || 0.0f > v3), 0)) {
        v4 = insert128(v2, (uint32_t)-(int32_t)!(v3 < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v3)), 0, 32);
    }
    return v4;
}

void sub_144e9de50(struct s_144e9de50_0 *a1, struct s_144e9de50_1 *a2)
{
    uint128_t xmm0;
    float v1, v4;
    bool v2;
    uint32_t v3;
    uint128_t v5;
    uint8_t v6;
    uint16_t v7, v8;

    v1 = as_f32((uint32_t)sub_144e9de00(a1->f0x0_64, insert128(xmm0, a1->f0x24_16, 0, 16)));
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        v3 = a1->f0x10_32;
        v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
        v5 = sub_1435a6020();
        v6 = a1->f0x26_8;
        v7 = a1->f0x1e_16;
        v8 = *(uint16_u *)(sub_144e9dbc0(1.0f) + 58);
        sub_144dd4860(a2, v8, v7, v6, v1, (uint32_t)v5, v3, v4, 1);
    } else {
        a2->f0x0_64 = 0x3f8000003f800000;
    }
    return;
}

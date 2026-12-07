#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143219590.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140799480.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/camera/camera_141b9a270.h"
#include "americas/src/sub_story/game/camera/camera_144166c40.h"
#include "americas/src/sub_story/game/camera/camera_144166ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"

void sub_143219590(void *a1)
{
    uint64_t v1, v2, v3, v4;
    struct s_143219ee0_0 *v5;
    uint64_t local_8;

    v2 = *(uint64_u *)*(uint64_u *)a1;
    v1 = *(uint64_u *)&g_14abce178;
    local_8 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = (struct s_143219ee0_0 *)sub_144e6be00();
    if (v5 != NULL) {
        sub_143219ee0(v5);
    }
    return;
}

uint64_t sub_143219610(void *a1)
{
    uint64_t v1, v2, v3, v4;
    struct s_143219ec0_0 *v5;
    uint64_t local_8;

    v2 = *(uint64_u *)*(uint64_u *)a1;
    v1 = *(uint64_u *)&g_14abce178;
    local_8 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = (struct s_143219ec0_0 *)sub_144e6be00();
    if (v5 != NULL) {
        v5 = (struct s_143219ec0_0 *)sub_143219ec0(v5);
    }
    return (uint64_t)v5;
}

void *sub_143219690(struct s_143219690_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_143219e60_0 *v5;
    void *v7;
    uint64_t local_40;
    uint128_t local_38;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_40 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_40 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_40 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    local_38 = 0;
    v5 = (struct s_143219e60_0 *)sub_144e6be00();
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_143219e60(v5, &local_38);
        v6 = local_38;
    }
    v7 = (void *)a1->f0x8_64;
    *(uint64_u *)v7 = v6;
    return v7;
}

uint64_t sub_143219740(void *a1)
{
    struct s_143219740_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    struct s_143219e30_0 *v7;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = v1->f0x8_64;
    v7 = (struct s_143219e30_0 *)sub_144e6be00();
    if (v7 != NULL) {
        local_28 = v_shuffle32x4(v6, v6, 0, 1, 4, 4);
        v7 = (struct s_143219e30_0 *)sub_143219e30(v7, &local_28);
    }
    return (uint64_t)v7;
}

void *sub_1432197e0(struct s_1432197e0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    struct s_143219da0_0 *v5;
    uint128_t v6;
    void *v7;
    uint64_t local_40;
    uint128_t local_38;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_40 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_40 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_40 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    local_38 = 0;
    v5 = (struct s_143219da0_0 *)sub_144e6be00();
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_143219da0(v5, &local_38);
        v6 = local_38;
    }
    v7 = (void *)a1->f0x8_64;
    *(uint128_u *)v7 = v6;
    return v7;
}

void *sub_143219890(struct s_143219890_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1, v2, v3, v4;
    struct s_143219c30_0 *v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_30 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = (struct s_143219c30_0 *)sub_144e6be00();
    if (v5 != NULL) {
        sub_143219c30(v5, &local_28);
        xmm0 = local_28;
    }
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = xmm0;
    return v6;
}

int32_t sub_143219920(struct s_143219920_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_140799480_0 *v5;
    uint64_t local_10;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = (struct s_140799480_0 *)sub_144e6be00();
    if (v5 != NULL) {
        if (sub_140799480(v5) != 0) {
            v6 = *(uint8_t *)(sub_140799480(sub_144e6be00()) + 0x6f70);
            *(uint64_u *)a1->f0x8_64 = v6;
            return v6;
        }
    }
    v6 = 0;
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_1432199c0(void *a1)
{
    struct s_1432199c0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint128_t v7;
    uint32_t v8;
    uint64_t local_30;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = sub_144e6be00();
    if (v6 != 0) {
        v7 = v1->f0x10_32;
        v8 = v1->f0x8_32;
        v6 = sub_144166c40(sub_144e6be00(), v8, v7, 1, 0);
    }
    return v6;
}

int32_t sub_143219a70(struct s_143219a70_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_143219a70_32 *v5;
    uint64_t local_10;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = (struct s_143219a70_32 *)sub_144e6be00();
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_140006170(v5->f0x244_32);
    }
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143219b00(void *a1)
{
    struct s_143219b00_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    int32_t v7;
    struct s_143219b00_33 *v8;
    uint64_t local_20;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = sub_144e6be00();
    if (v6 != 0) {
        v7 = v1->f0x8_32;
        v8 = (struct s_143219b00_33 *)sub_144e6be00();
        v6 = sub_144166cd0(v8->f0x244_32, v8->f0x248_64, v7);
    }
    return v6;
}

void sub_143219ba0(void *a1)
{
    uint64_t rbx;
    struct s_143219ba0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    uint64_t local_18;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    if (sub_144e6be00() != 0) {
        v6 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0);
        sub_141b9a270(sub_144e6be00(), v6);
    }
    return;
}

void sub_143219c30(struct s_143219c30_0 *a1, struct s_143219c30_1 *a2)
{
    struct s_143219c30_32 *v1, *v2;
    uint64_t v3;
    void *v4;
    uint128_t v5, v6, v8, v9, v10;
    float v7;
    uint32_t v11;

    if ((a1->f0x435_8 & 4) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = (struct s_143219c30_32 *)a1->f0x2d0_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x12fb39d9)   == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = (struct s_143219c30_32 *)a1->f0x2d0_64;
    v3 = *(uint64_u *)atan2f;
    v4 = (void *)((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208);
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)(v4 + 32);
    v7 = *(float_u *)(v4 + 24);
    v8 = ((fn_t)v3)(v4, *(uint32_u *)(v4 + 20));
    v9 = ((fn_t)v3)(v6, v5);
    v10 = (uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f);
    a2->f0x8_32 = v_select32x4(v10, v9, v8);
    if (!(v7 > -1.0f)) {
        v11 = 0xbfc90fdb;
    } else if (!(1.0f > v7)) {
        v11 = 0x3fc90fdb;
    } else {
        v11 = (uint32_t)as_u128(asinf(v7));
    }
    a2->f0x0_32 = v11;
    a2->f0x4_32 = ~v10 & as_u128(atan2f(v_shuffle64x2(v5, v5, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v6, v6, 1, 2)));
    return;
}

void sub_143219da0(struct s_143219da0_0 *a1, void *a2)
{
    uint128_t v1, v4, v5;
    struct s_143219da0_32 *v2, *v3;

    if (__builtin_expect(!!((a1->f0x435_8 & 4) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_143219da0_32 *)a1->f0x2d0_64;
        if (v2 == NULL) {
            v1 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x12fb39d9)   == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_143219da0_32 *)a1->f0x2d0_64;
            v4 = *(uint128_t *)(((v3->f0x29c_8 & 2) == 0 ? (uint64_t)v3 + 32 : (uint64_t)v3 + 208) + 48);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v1 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

struct s_143219e30_16 *sub_143219e30(struct s_143219e30_0 *a1, void *a2)
{
    struct s_143219e30_16 *v1;

    *(uint128_t *)((void *)a1 + 704) = *(uint128_t *)a2;
    a1->f0x436_8 = a1->f0x436_8 | 8;
    v1 = (struct s_143219e30_16 *)a1->f0x2d0_64;
    if (v1 != NULL) {
        v1->f0xc4_8 = v1->f0xc4_8 | 8;
    }
    return v1;
}

void sub_143219e60(struct s_143219e60_0 *a1, void *a2)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0x435_8 & 4) != 0), 1)) {
        v1 = (void *)a1->f0x2d0_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x12fb39d9)   != 0) {
                *(uint128_t *)a2 = *(uint128_t *)(sub_145162240(a1->f0x2d0_64 + 408) + 16);
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

int8_t sub_143219ec0(struct s_143219ec0_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v2;

    v1 = a1->f0x436_8;
    v2 = (v1 & 0xf7) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 8);
    a1->f0x436_8 = v2;
    return v2;
}

void sub_143219ee0(struct s_143219ee0_0 *a1)
{
    void *v1;

    if ((a1->f0x435_8 & 4) != 0) {
        v1 = (void *)a1->f0x2d0_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x12fb39d9)   != 0) {
                *(uint128_t *)((void *)a1 + 704) = *(uint128_t *)(sub_145162240(a1->f0x2d0_64 + 408) + 16);
                a1->f0x436_8 = a1->f0x436_8 | 4;
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141488ae0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/audio/audio_1411ca840.h"
#include "americas/src/sub_story/game/audio/audio_141f8b900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_141488ae0(struct s_141488ae0_0 *a1)
{
    double v1;
    uint32_t v2, v3, v10, v11, v12;
    void *v4;
    struct s_141488ae0_32 *v5, *v8, *v9;
    uint64_t v6;
    uint128_t v7, v13;

    if (__builtin_expect(!!(a1->f0xc8_64 == 0), 0)) {
        return;
    }
    v1 = a1->f0x848_f64;
    if (__builtin_expect(!!(!(v1 > 0.0)), 0)) {
        if (__builtin_expect(!!((int32_t)a1->f0x818_32 < 1), 1)) {
            v2 = 0;
            goto L_b4;
        }
        v3 = a1->f0x814_32;
        v4 = (void *)a1->f0xd8_64;
        v5 = (struct s_141488ae0_32 *)a1->f0xd0_64;
        v6 = sub_141488c40(v5, v4, *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(v3 != 15 ? v3 + 1 : 0) << 4) + 1808));
        ((double (*)(FD_ANYARGS))sub_141488c90)(v5, v4, (uint32_t)v6,   &v7);
        a1->f0x848_64 = v7;
        v2 = v6;
    } else {
        v8 = (struct s_141488ae0_32 *)a1->f0xd0_64;
        v2 = (uint32_t)sub_141488c10(v8, a1->f0xd8_64, v1, v8->f0x19_8);
    }
    if ((int32_t)v2 < 0) {
        return;
    }
L_b4:
    sub_141488d00(a1, v2);
    v9 = (struct s_141488ae0_32 *)a1->f0xd0_64;
    v10 = v2 + 1;
    v11 = v9->f0x0_32;
    if (__builtin_expect(!!(a1->f0x840_8 == 1), 0)) {
        v12 = v10 % v11;
    } else {
        v12 = v10;
    }
    if ((int32_t)v12 < (int32_t)v11) {
        ((double (*)(FD_ANYARGS))sub_141488c90)(v9, a1->f0xd8_64, v12,   &v13);
        if (60.0 > as_f64((uint64_t)v13) - a1->f0x848_f64) {
            sub_141488d00(a1, v12); return;
        }
    }
    return;
}

uint64_t sub_141488c10(struct s_141488c10_0 *a1, void *a2, double a3, uint32_t a4)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return sub_141488c40(a1, a2, f32_to_i64_trunc(f32_round_floor((float)((double)(int32_t)(a1->f0x16_16 * a4) * a3))));
}

uint64_t sub_141488c40(struct s_141488c40_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a2 == NULL || a1 == NULL), 0)) {
        return 0xffffffff;
    }
    v1 = a1->f0x0_32 - 1;
    v2 = 0xffffffffffffffff;
    while (v2 - v1 != -1) {
        v3 = v2 + 1;
        if (*(uint32_u *)(a2 + (v2 << 2) + 8) > a3) {
            return v3;
        }
        v2 = v3;
    }
    return a1->f0x10_32 > a3 ? v1 : 0xffffffff;
}

double sub_141488c90(struct s_141488c90_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_141488ce0(a1, a2, a3);
    if (__builtin_expect(!!(v1 < 0), 0)) {
        v2 = 0xbff0000000000000;
    } else {
        v2 = as_u64((double)(int32_t)(f64_to_i32_trunc((double)v1 / ((double)(int32_t)(uint32_t)a1->f0x16_16 * (double)(int32_t)(uint32_t)a1->f0x19_8)) + 1));
    }
    return as_f64(v2);
}

int32_t sub_141488ce0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        v1 = 0xffffffff;
    } else if (*(uint32_u *)a1 <= a3) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(a2 + ((uint64_t)a3 << 2));
    }
    return v1;
}

void sub_141488d00(struct s_141488d00_0 *a1, uint32_t a2)
{
    struct s_141488d00_33 *v1;
    uint64_t v2, v7;
    void *v3, *v10;
    uint32_t v4, v5, v6, v8, v11, v12;
    struct s_1411ca8d0_0 *v9;
    uint32_t local_4c;
    uint8_t local_48[8];

    local_4c = a2;
    sub_140004b40(&g_149ab3cf8);
    v1 = *(ptr_u *)(a1->f0x8_64 + 48);
    v2 = sub_141f8b900(v1->f0x0_32, v1->f0x4_32);
    v3 = (void *)a1->f0xc8_64;
    v4 = a1->f0x854_32;
    v5 = *(uint32_u *)(a1->f0xd0_64 + 4);
    v6 = *(uint32_u *)(a1->f0xc0_64 + 4);
    v7 = (uint32_t)a1->f0x860_8 & 1;
    sub_144e65ca0(local_48, 0xffffffff);
    v8 = local_4c;
    *(uint32_u *)local_48 = v6;
    *(uint32_u *)&local_48[4] = v8;
    v9 = (struct s_1411ca8d0_0 *)sub_1411ca840(v3, *(uint64_u *)local_48, v4, v5, (uint8_t)v2);
    v10 = (void *)a1 + v7 * 24;
    *(ptr_u *)(v10 + 1760) = v9;
    if (v9 != NULL) {
        *(uint32_u *)(v10 + 1768) = 1;
        v11 = a1->f0x85c_32;
        a1->f0x85c_32 = v11 + 1;
        *(uint32_u *)(v10 + 1780) = v11;
        if ((int32_t)a1->f0x818_32 >= 1) {
            v12 = a1->f0x814_32;
            *(uint64_u *)(v10 + 1772) = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)(v12 != 15 ? v12 + 1 : 0) << 4) + 1808);
        }
        a1->f0x860_8 = a1->f0x860_8 + 1;
    }
    sub_144d9dab0(&g_149ab3cf8); return;
}

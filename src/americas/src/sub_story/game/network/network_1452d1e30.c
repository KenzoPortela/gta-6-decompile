#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_140392e20.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e421b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c1070.h"
#include "americas/src/sub_story/game/network/network_1455b97f0.h"

void sub_1452d1e30(void)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_14a01e7fc != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1452d1e80(*(uint64_u *)&g_14a01e800 + v1);
            v2 = v2 + 1;
            v1 = v1 + 56;
        } while (v2 < *(uint32_u *)&g_14a01e7fc);
    }
    sub_1452d1ec0();
    sub_1404d50b0(); return;
}

void sub_1452d1e80(struct s_1452d1e80_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x24_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            sub_1404d49a0(*(uint64_u *)(a1->f0x28_64 + v2));
            sub_1404d4b70(*(uint64_u *)(a1->f0x28_64 + v2));
            v1 = v1 + 1;
        } while (v1 < a1->f0x24_32);
    }
    return;
}

void sub_1452d1ec0(void)
{
    int32_t v1, v7;
    uint64_t v2, v3, v5, v6;
    struct s_1409ea7e0_0 *v4;

    v1 = *(uint32_u *)&g_14a01f2f4;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = (v2 << 2) + (uint64_t)g_14a01f1f0;
        v4 = (struct s_1409ea7e0_0 *)sub_144dd0bd0(*(uint32_u *)v3);
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1452d1f70(v4) != 0), 0)) {
                sub_1452d1fd0(v4, 0);
                goto continue_b6;
            }
            v5 = sub_1452d2100(v4);
            v6 = sub_1452d1fd0(v4, 0);
            if ((uint8_t)v5 == 0 || (uint8_t)v6 == 0) goto continue_b6;
            sub_1409ea760(v4);
        }
        v7 = *(uint32_u *)&g_14a01f2f4;
        *(uint32_u *)&g_14a01f2f4 = v7 - 1;
        *(uint32_u *)v3 = *(uint32_u *)(g_14a01f1f0 + ((int64_t)v7 << 2));
    continue_b6:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_1452d1f70(void *a1)
{
    uint32_t v1;
    struct s_144ec3c60_0 *v2;
    uint64_t v3, v4;
    bool v5;
    uint8_t v6;

    v1 = *(uint32_u *)&g_14a01e7dc;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)&g_14a01e7e0;
        v3 = (uint64_t)v1 * 3648 - 3648;
        for (;;) {
            v4 = sub_144ec3c60(v2, a1);
            v5 = v4 != 0;
            v6 = v5;
            if (v5) {
                return v6;
            }
            if (v3 == 0) {
                return v6;
            }
            v2 = (void *)v2 + 3648;
            v3 = v3 - 3648;
        }
    }
    return 0;
}

uint64_t sub_1452d1fd0(struct s_1452d1fd0_0 *a1, uint8_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    struct s_1452d1fd0_32 *v6;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (void *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1455b97f0(v1) != 0) {
            v2 = *(uint32_u *)(a1->f0x20_64 + 44);
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, local_38);
            v3 = sub_1410479a0(local_38, v2, 6000.0f, 150.0f);
            return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 ^ 1) | a2);
        }
    }
    if ((uint8_t)sub_1450c1070(a1, 1) == 0) {
        return 0;
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 496);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1461f7650__vf62), 0)) {
        v5 = ((fn_t)v4)(a1);
    } else {
        v5 = class_1461f7650__vf62((struct class_1461f7650 *)a1);
    }
    if ((uint8_t)v5 == 0 || a2 != 0) {
        return v5;
    }
    v6 = (struct s_1452d1fd0_32 *)sub_144edc640(a1->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL || *(uint32_u *)&g_14abbef40 - v6->f0x20_32 >= 4000), 0)) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t class_1461f7650__vf62(struct class_1461f7650 *self)
{
    return sub_1452d20d0(self);
}

int32_t sub_1452d20d0(struct s_1404d4da0_0 *a1)
{
    uint8_t local_c[10];

    *(uint8_t *)&local_c[4] = 1;
    *(uint32_u *)local_c = 0x1010101;
    *(uint32_u *)&local_c[5] = 0;
    *(uint8_t *)&local_c[9] = 0;
    return sub_1404d4da0(a1, local_c, 1);
}

int32_t sub_1452d2100(struct s_1452d2100_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v8;
    float v4, v7;
    uint8_t local_a0[4];
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_144f855e0(a1->f0x9c_32);
    if (v1 != 0) {
        if (*(uint8_t *)(v1 + 480) != 31 || (a1->f0xe8_32 & 0x380000) == 0x180000) {
            return 0;
        }
        if (__builtin_expect(!!((*(uint8_t *)(v1 + 20) & 2) != 0), 1)) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14a210c78 != 0) {
        return v2;
    }
    if ((uint8_t)sub_1452d2270(a1) != 0) {
        return v2;
    }
    local_88 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_88, &local_68);
    local_9c = 0;
    sub_144fe3370(a1, &local_9c, local_a0, 1);
    v3 = local_68;
    v4 = f32_fma(as_f32(local_9c), 0.2f, -1.0f);
    local_98 = v3;
    v5 = insert128(0x44fa0000, as_u32(f32_fma(f32_min_x86(1.0f, v4), 2000.0f, 6000.0f)), 0, 32);
    sub_144f1b410(&local_78, &local_98);
    v6 = v_fsub32x4(local_78, v3);
    v7 = as_f32((uint32_t)v_select32x4(insert128(0x3e4ccccd, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x45bb800045bb8000, 0x45bb800045bb8000), v5));
    v8 = v_fmul32x4(v6, v6);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v7 * v7) {
        return v2;
    }
    return 0;
}

int8_t sub_1452d2270(void *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e2566c != 0), 0)) {
        v1 = 1;
    } else {
        if (*(uint8_t *)&g_149e2566e != 0) {
            return sub_1452d1f70(a1);
        }
        if ((*(uint8_t *)&g_146d31b5e & 1) == 0) {
            return sub_1452d1f70(a1);
        }
        if ((*(uint8_t *)&g_14a210c60 & 0x10) != 0) {
            return sub_1452d1f70(a1);
        }
        v1 = 0;
    }
    return v1;
}

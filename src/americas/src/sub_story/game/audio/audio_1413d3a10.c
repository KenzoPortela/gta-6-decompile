#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413d3a10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/network/network_1406afb00.h"
#include "americas/src/sub_story/game/network/network_1406afb50.h"
#include "americas/src/sub_story/game/task/ai_1412a8bb0.h"
#include "americas/src/sub_story/game/audio/audio_143bc1060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145245cc0.h"
#include "americas/src/sub_story/game/task/ai_145245ce0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1413d3a10(void *a1, struct s_1413d3a10_1 *a2)
{
    struct s_1413d3a10_33 *v1;
    struct s_1413d3a10_34 *v2;
    uint8_t local_58[56];

    if (__builtin_expect(!!(*(uint32_u *)(a2->f0x0_64 + 12) != 1), 0)) {
        sub_1406af310(a2->f0x30_64, *(uint64_u *)a1, a2->f0x38_64);
        v1 = (struct s_1413d3a10_33 *)a2->f0x30_64;
        v2 = (struct s_1413d3a10_34 *)a2->f0x38_64;
        if (__builtin_expect(!!((uint8_t)sub_1406af410(v1->f0xa918_64, v2->f0x0_64) != 0), 0)) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(local_58, a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, v1, v2);
        sub_1413d4050(a1, local_58, a2);
        sub_1413d3ac0(*(uint64_u *)(*(uint64_u *)a1 + 1744), local_58);
        sub_1406af1c0(a2->f0x30_64);
    }
    return;
}

void sub_1413d3ac0(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, a1 + 152, a1 + 80);
    sub_1413d3b10(a1 + 168, a2);
    sub_1403d2e10(a2); return;
}

void sub_1413d3b10(struct s_1413d3b10_0 *a1, struct s_1413d3b10_1 *a2)
{
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        sub_1413d3dd0(a1->f0x0_64, a2->f0x0_64, 0, local_830, local_1040);
        sub_1413d3cb0(a1, a2, local_830, local_1040);
        sub_1413d3bb0(a1, a2, local_1040);
    }
    return;
}

void sub_1413d3bb0(void *a1, struct s_1413d3bb0_1 *a2, struct s_1413d3bb0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v10;
    struct s_1413d3bb0_32 *v3;
    void *v7;
    float v8, v9;
    uint16_t local_5c;
    uint16_t local_5a;

    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = (struct s_1413d3bb0_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_143bc15b0(a2, v7);
        v8 = *(float_u *)(v7 + 44);
        if (v8 != -1.0f) {
            local_5a = f32_to_i32_trunc(v8);
            sub_1412a8ca0(a3, &local_5a);
        }
        v9 = *(float_u *)(v7 + 60);
        if (v9 != -1.0f) {
            local_5c = f32_to_i32_trunc(v9);
            sub_1412a8ca0(a3, &local_5c);
        }
        v10 = a3->f0x4_32;
        if (v10 == 0) break;
        v2 = v10;
    }
    return;
}

void sub_1413d3cb0(void *a1, struct s_1413d3cb0_1 *a2, struct s_1413d3cb0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_1413d3cb0_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_1413d3cb0_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        v8 = *(uint128_u *)v7;
        a3->f0x4_32 = v2 - 1;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) != 0) {
            sub_143bc15b0(a2, v7);
        } else {
            sub_1413d3ee0(a2, v7);
        }
        v10 = *(float_u *)(v7 + 44);
        if (v10 != -1.0f) {
            sub_1413d3dd0(*(uint64_u *)a1, a2->f0x0_64, (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(v7 + 60);
        if (v11 != -1.0f) {
            sub_1413d3dd0(*(uint64_u *)a1, a2->f0x0_64, (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_1413d3dd0(void *a1, void *a2, uint16_t a3, struct s_1413d3dd0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint32_t v6, v7, v8, v9;
    uint16_t local_7a;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_7a = a3;
    v1 = a1 + ((uint32_t)a3 << 6);
    v2 = *(uint128_u *)(v1 + 48);
    v3 = v_shuffle32x4(v2, v2, 0, 1, 2, 0);
    v4 = *(uint128_u *)(v1 + 32);
    v5 = v_shuffle32x4(v4, v4, 0, 1, 2, 0);
    local_58 = v3;
    local_48 = v5;
    if ((uint8_t)sub_1403d31c0(a2, &local_48, &local_58) == 0) {
        return;
    }
    local_68 = v5;
    if (__builtin_expect(!!((uint8_t)sub_145245ce0(a2, &local_68) != 0), 0)) {
        local_78 = v3;
        if ((uint8_t)sub_145245ce0(a2, &local_78) != 0) {
            sub_1412a8ca0(a5, &local_7a);
            return;
        }
    }
    v6 = a4->f0x0_32;
    v7 = a4->f0x4_32;
    if (v7 == v6) {
        __trap("bp");
    }
    v8 = a4->f0xc_32;
    *(uint16_u *)((void *)a4 + ((uint64_t)v8 << 1) + 16) = a3;
    v9 = v8 + 1;
    a4->f0xc_32 = v9 - (v9 >= v6 ? v6 : 0);
    a4->f0x4_32 = v7 + 1;
    return;
}

void sub_1413d3ee0(struct s_1413d3ee0_0 *a1, struct s_1413d3ee0_1 *a2)
{
    float v1;
    struct s_1413d3ee0_32 *v2, *v8, *v11;
    int16_t v3;
    uint64_t v4, v5, v7, v9, v10;
    void *v6;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_1413d3ee0_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1413d3fc0(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = (void *)(*(uint64_u *)a1->f0x18_64 + v5);
        if ((uint8_t)sub_1413d3ff0(a1, (uint32_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v8 = (struct s_1413d3ee0_32 *)a1->f0x10_64;
            v9 = a1->f0x30_64;
            v10 = a1->f0x20_64;
            *(ptr_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1406afb50(v8, local_58);
        }
        v11 = (struct s_1413d3ee0_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_1413d3fc0(v11->f0xa928_32, v11->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1413d3fc0(uint32_t a1, uint32_t a2, float a3, float a4)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = f32_to_i32_trunc(a3);
    v2 = a2 - a1;
    v3 = (f32_to_i32_trunc(a4) & 0xffff) - ((uint32_t)v1 & 0xffff);
    return (v3 >= v2 ? v2 : v3) + v1;
}

int8_t sub_1413d3ff0(struct s_1413d3ff0_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    void *v1;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    local_38 = *(uint128_u *)(a4 + 56);
    if (__builtin_expect(!!((uint8_t)sub_145245cc0(v1, &local_38) != 0), 0)) {
        return sub_1406afb00(a1, a2, a3, a4);
    }
    return 1;
}

void sub_1413d4050(void *a1, struct s_1413d3ff0_0 *a2, struct s_1413d4050_2 *a3)
{
    struct s_1413d4050_32 *v1, *v14;
    uint32_t v2, v3, v4, v6, v7;
    struct s_1413d4050_33 *v5;
    uint64_t v8, v9, v13, v15, v16, v17;
    struct s_1413d3ff0_0 *v10;
    struct s_1413d4050_2 *v11;
    void *v12;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_1413d4050_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = *(ptr_u *)a1;
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
        v9 = 0;
        v10 = a2;
        v11 = a3;
        for (;;) {
            v12 = (void *)(v5->f0x8_64 + v9);
            if (__builtin_expect(!!((uint8_t)sub_1403d3a40(v12) != 0), 0)) {
                if ((uint8_t)sub_1413d3ff0(a2, ((uint64_t)v10 & 0xffffffffffff0000) | 0xffff, ((uint64_t)v11 & 0xffffffffffffff00) | 1, v12) != 0) {
                    v10 = (struct s_1413d3ff0_0 *)__clobbered_rdx;
                    v11 = (struct s_1413d4050_2 *)__clobbered_r8;
                } else {
                    v13 = *(uint64_u *)a1;
                    v14 = (struct s_1413d4050_32 *)a3->f0x30_64;
                    *(ptr_u *)local_68 = v12;
                    v15 = a3->f0x38_64;
                    *(uint64_u *)&local_68[8] = v13;
                    *(ptr_u *)&local_68[16] = local_88;
                    *(uint8_t *)&local_68[24] = 1;
                    *(uint64_u *)&local_68[32] = v15;
                    sub_1406afb50(v14, local_68);
                    v10 = (struct s_1413d3ff0_0 *)__clobbered_rdx;
                    v11 = (struct s_1413d4050_2 *)__clobbered_r8;
                }
            }
            v9 = v9 + 160;
            if (v8 == v9) break;
        }
        if (__builtin_expect(!!(*(uint16_u *)&local_88[26] != 0), 0)) {
            v16 = *(uint64_u *)&local_88[16];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_88[10] != 0), 0)) {
        v17 = *(uint64_u *)local_88;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}

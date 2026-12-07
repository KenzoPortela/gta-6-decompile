#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/audio/audio_14161db30.h"
#include "americas/src/sub_story/game/task/ai_14162c060.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145712dd0.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"

void sub_1415bba80(struct class_146660100 *a1, struct s_1415bba80_1 *a2)
{
    struct s_145712dd0_0 *v1;

    if (__builtin_expect(!!((uint8_t)sub_1415bbb30(a1, a2) == 0), 1)) {
        return;
    }
    if (sub_1415bbae0(a1) == 0) {
        v1 = (struct s_145712dd0_0 *)sub_140d6b730(a2->f0x9c_32, 0, 0);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_145712dc0(v1, 18);
        }
    }
    sub_1415bbc80(a1);
    a1->f0xa89_8 = a1->f0xa89_8 | 1;
    return;
}

uint64_t sub_1415bbae0(struct class_146660100 *a1)
{
    struct s_1415bbae0_32 *v1;
    struct s_1415bbae0_33 *v2;

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x280000), 0)) {
        v1 = (struct s_1415bbae0_32 *)a1->f0x8a0_64;
        if (v1 != NULL) {
            v2 = (struct s_1415bbae0_33 *)v1->f0x10_64;
            if (((v2 != NULL) & v1->f0x0_8) == 1) {
                return sub_14189aa80(v2->f0x48_64, a1->f0x10_64);
            }
        }
    }
    return 0;
}

int32_t sub_1415bbb30(struct class_146660100 *a1, struct s_1415bbb30_1 *a2)
{
    uint64_t rdi;
    uint128_t v1;
    uint64_t v2;
    struct s_1415bbb30_32 *v3;

    v1 = sub_1415bbc00(a1);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
        if (9.0f > as_f32((uint32_t)v1)) {
            return 0;
        }
        if ((a1->f0xa89_8 & 1) != 0) {
            return 0;
        }
        if (sub_1415bbae0(a1) != 0) {
            v2 = sub_144f474e0(a2->f0x9c_32, 0);
            return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
        if ((a1->f0x135_8 & 1) != 0) {
            v3 = (struct s_1415bbb30_32 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
            if (v3 != NULL) {
                if ((uint8_t)sub_144f47580(v3->f0x9c_32, 0, 0) == 0) {
                    return 0;
                }
                v2 = sub_144f474e0(a2->f0x9c_32, 0);
                return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
            }
        }
        return 0;
    }
    return (rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v1) > 81.0f);
}

uint128_t sub_1415bbc00(struct class_146660100 *a1)
{
    uint128_t v1, v3, v4;
    void *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0), 0)) {
        v1 = 0x7f7fffff;
    } else {
        v2 = (void *)a1 + 320;
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_141159b80(v2, &local_38);
        v3 = v_fsub32x4(local_28, local_38);
        v4 = v_fmul32x4(v3, v3);
        v1 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    }
    return v1;
}

void sub_1415bbc80(struct class_146660100 *a1)
{
    struct s_1415bbc80_32 *v1;
    struct s_14161db30_0 *v2;
    struct s_14161db30_2 *v3;
    uint32_t v4, v5, v10;
    uint64_t v6, v14;
    struct s_1415bbc80_34 *v7;
    struct s_1415bbc80_35 *v8;
    struct s_1415bbc80_36 *v9;
    struct s_1415bbc80_37 *v11;
    uint16_t v12;
    void *v13;
    struct s_1415bbc80_38 *v15;
    uint8_t local_e8[48];
    uint64_t local_b4;
    uint8_t local_a0[8];
    uint8_t local_78[56];

    v1 = (struct s_1415bbc80_32 *)a1->f0x10_64;
    v2 = (struct s_14161db30_0 *)sub_1415bbae0(a1);
    if (v2 == NULL) {
        v2 = (struct s_14161db30_0 *)sub_14162c060(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 152), 0x27424064);
        if (v2 == NULL) {
            return;
        }
    }
    *(uint64_u *)local_a0 = 32;
    v3 = (struct s_14161db30_2 *)sub_144f12500(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_14161db30(v2, local_a0, v3, 0);
    v4 = *(uint32_u *)&local_a0[4];
    if (v4 == 0) {
        return;
    }
    local_b4 = 3;
    *(ptr_u *)&local_e8[40] = v1;
    v5 = (uint32_t)sub_14522cfb0(v1, local_78, 6);
    if (__builtin_expect(!!(v5 == 0), 0)) {
        sub_1437b2960(*(uint64_u *)&local_e8[40], &local_b4, 0);
        return;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)(local_e8 + (v6 << 3) + 112);
        if (v7 == NULL) goto continue_b15;
        v8 = (struct s_1415bbc80_35 *)sub_14038fb50(v7->f0x9c_32);
        v9 = (struct s_1415bbc80_36 *)sub_1408fe800(v8->f0x40_32, v8->f0x58_8);
        if (v9 == NULL) goto continue_b15;
        if ((v9->f0xb1_8 & 1) != 0) {
            sub_14598fe20(&local_b4, v7);
        } else {
            v10 = v9->f0x64_32;
            if (v10 == 0) goto continue_b15;
            sub_1451c3a70();
            v11 = (struct s_1415bbc80_37 *)sub_1403004d0(v10);
            if (v11 == NULL) goto continue_b15;
            v12 = v11->f0x10_16;
            v13 = (void *)v11->f0x8_64;
            v14 = 0;
            do {
                v15 = (struct s_1415bbc80_38 *)sub_1427ff7a0(v13, v12, *(uint32_u *)(g_146660540 + ((int64_t)*(int8_t *)(local_e8 + v14 + 80) << 2)));
                if (v15 != NULL && (int8_t)v15->f0x1_8 > 0) {
                    sub_14598fe20(&local_b4, v7);
                    break;
                }
                v14 = v14 + 1;
            } while (v4 != v14);
        }
    continue_b15:
        v6 = v6 + 1;
    } while (v6 != v5);
    sub_1437b2960(*(uint64_u *)&local_e8[40], &local_b4, 0);
    return;
}

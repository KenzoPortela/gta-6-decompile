#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141968c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/audio/audio_14062f2a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/network_1457e5040.h"
#include "americas/src/sub_story/game/script/script_1457e50c0.h"

void sub_141968c60(struct class_1466dc680 *a1, uint64_t a2)
{
    struct s_141968c60_32 *v1;
    struct s_141968c60_33 *v2;
    struct s_141968c60_34 *v3;
    uint32_t v4;
    void *v5;
    uint8_t local_38[16];

    v1 = (struct s_141968c60_32 *)a1->f0x10_64;
    v2 = (struct s_141968c60_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141968c60_34 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_145156580(v3->f0x26f0_32, (a2 & 0xffffffffffffff00) | v3->f0x2760_8, a1->f0x298_32, a1->f0x2b0_32) == 0) {
        return;
    }
    v4 = a1->f0x140_32;
    if ((a1->f0x162_8 & 0x20) == 0) {
        if ((uint8_t)sub_1415da110(v1, *(uint32_u *)&g_14a950bdc) != 0) {
            sub_141968d70(a1, v3); return;
        }
    }
    if ((uint8_t)sub_141968f10(a1, v3) != 0) {
        a1->f0x2f0_8 = 0;
        return;
    }
    if (v4 != 0 || a1->f0x2f0_8 != 1) {
        return;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_14a950be0)) {
        return;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632) + 32);
    if (v5 == NULL) {
        return;
    }
    sub_141322380(local_38, v1);
    VCALL(v5, 137)(v5, local_38);
    a1->f0x2f0_8 = 0;
    return;
}

void sub_141968d70(struct class_1466dc680 *a1, struct s_141968d70_1 *a2)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6;
    uint8_t local_5c[4];
    uint8_t local_58[16];

    if (a1->f0x2f2_8 == 0) {
        a1->f0x2f2_8 = 1;
        a1->f0x2e8_32 = a1->f0x2ec_32;
    }
    v1 = a1->f0x1b4_32;
    if (v1 == 2) {
        v2 = *(float_u *)&g_14a950bec;
    } else if (v1 == 1) {
        v2 = *(float_u *)&g_14a950be8;
    } else if (v1 == 3) {
        v2 = *(float_u *)&g_14a950bf0;
    } else {
        v2 = 1.0f;
    }
    v3 = 1.0f - a2->f0x2810_f32 / *(float_u *)&g_14a950bdc;
    v4 = f32_max_x86(0.101f, v2 * *(float_u *)&g_14a950be4);
    v5 = as_f32((uint32_t)sub_144e2d5a0((void *)a2 + 0x28b0, a1->f0x10_64, local_5c, 0, 0));
    v6 = f32_max_x86(0.101f, f32_fma(v3, v4 - v5, v5));
    a1->f0x2ec_f32 = v6;
    *(float_u *)local_58 = v6;
    *(uint64_u *)&local_58[8] = 0x500000000;
    sub_1409c7a60(local_58, insert128(0x3dced917, as_u32(v6), 0, 32));
    *(uint32_u *)&local_58[4] = 0x3f000000;
    sub_141968ec0(a1, local_58);
    return;
}

void sub_141968ec0(struct class_1466dc680 *a1, struct s_140d4c6c0_1 *a2)
{
    struct s_140d498f0_0 *v1;

    v1 = (struct s_140d498f0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_140d498f0(v1, a2, (void *)a1 + 600); return;
}

int32_t sub_141968f10(struct class_1466dc680 *a1, struct s_140904a20_0 *a2)
{
    uint64_t rbp;
    struct s_141968f10_32 *v1;
    struct s_141968f10_33 *v2;
    uint64_t v3, v6;
    uint128_t v4, v8, v10;
    struct s_141968f10_34 *v5;
    uint8_t v7;
    float v9, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_141968f10_32 *)a1->f0x10_64;
    v2 = (struct s_141968f10_33 *)sub_144e591d0(v1->f0x9c_32);
    if (v2 != NULL && v2->f0xb8_32 != 2) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_141322380(local_48, v1);
    ((void (*)(FD_ANYARGS))sub_1457e5040)(a1, v1, a2,   &v4);
    if (0.0f >= as_f32((uint32_t)v4)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = *(ptr_u *)&g_14a952360;
    if (v5 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = sub_1457e50c0(v1, v5->f0x94_f32 / v5->f0x54_f32, v5->f0x10_32);
    v7 = a1->f0x2f1_8;
    v3 = (rbp & 0xffffffffffffff00) | v7;
    if ((uint8_t)v6 != 0) {
        if (v7 == 0) {
            a1->f0x2f1_8 = 1;
            a1->f0x2e8_32 = v4;
        }
        v8 = sub_144e2d5a0(local_48, v1, local_58, 0, 0);
        v9 = as_f32((uint32_t)v8) * 0.75f;
        v10 = insert128(v8, as_u32(v9), 0, 32);
        v11 = *(float_u *)&g_14abbef4c;
        if (!(v9 > as_f32((uint32_t)v4))) {
            if (as_f32((uint32_t)v4) > v9) {
                v12 = f32_fma(v11, -0.05f, as_f32((uint32_t)v4));
                if (!(v9 > v12)) {
                    v4 = insert128(v4, as_u32(v12), 0, 32);
                } else {
                    v4 = v10;
                }
            }
        } else {
            v13 = f32_fma(v11, 0.05f, as_f32((uint32_t)v4));
            v4 = insert128(v4, as_u32(v13), 0, 32);
            if (v13 > v9) {
                v4 = v10;
            }
        }
        *(uint32_u *)local_58 = v4;
        *(uint64_u *)&local_58[8] = 0x500000000;
        sub_1409c7a60(local_58, v4);
        *(uint32_u *)&local_58[4] = 0x3f000000;
        v3 = (rbp & 0xffffffffffffff00) | 1;
        sub_140904a20(a2, local_58, 1);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (v7 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v14 = a1->f0x2e8_f32;
    v15 = *(float_u *)&g_14abbef4c;
    if (!(v14 > as_f32((uint32_t)v4))) {
        if (as_f32((uint32_t)v4) > v14) {
            v16 = f32_fma(v15, -0.03f, as_f32((uint32_t)v4));
            if (!(v14 > v16)) {
                v4 = insert128(v4, as_u32(v16), 0, 32);
            } else {
                v4 = (uint128_t)as_u32(v14);
            }
        }
    } else {
        v17 = f32_fma(v15, 0.03f, as_f32((uint32_t)v4));
        v4 = insert128(v4, as_u32(v17), 0, 32);
        if (v17 > v14) {
            v4 = (uint128_t)as_u32(v14);
        }
    }
    *(uint32_u *)local_58 = v4;
    *(uint64_u *)&local_58[8] = 0x500000000;
    sub_1409c7a60(local_58, v4);
    *(uint32_u *)&local_58[4] = 0x3f000000;
    sub_140904a20(a2, local_58, 1);
    if (!(as_f32((uint32_t)v4) >= a1->f0x2e8_f32)) {
        v3 = (rbp & 0xffffffffffffff00) | a1->f0x2f1_8;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    a1->f0x2f1_8 = 0;
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

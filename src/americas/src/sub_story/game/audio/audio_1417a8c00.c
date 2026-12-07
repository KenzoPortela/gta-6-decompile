#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a8c00.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/scene/scene_140b9a460.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/audio/audio_1417a90e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453f6280.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"

void sub_1417a8c00(void *a1, struct s_1417a8c10_1 *a2)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1417a8c10(v1, a2); return;
    }
    return;
}

void sub_1417a8c10(void *a1, struct s_1417a8c10_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_458[108];
    uint8_t local_3e8[890];
    uint8_t local_6e[29];

    sub_1452b3070(local_3e8);
    *(uint8_t *)&local_6e[28] = (*(uint8_t *)&local_6e[28] & 0xeb) | 4;
    v1 = a2->f0x1c8_64;
    *(uint64_u *)&local_458[32] = 0xc2c80000;
    *(uint8_t *)&local_458[40] = 0;
    *(uint64_u *)&local_458[64] = 0xc2c80000;
    *(uint8_t *)&local_458[72] = 0;
    *(uint128_t *)&local_458[80] = 0;
    *(uint64_u *)&local_458[96] = 0x3f80000000000000;
    *(uint128_t *)local_458 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 23)(v1, 0);
        v1 = __clobbered_rcx;
    }
    *(uint8_t *)&local_458[106] = v2;
    *(uint8_t *)&local_458[105] = (uint8_t)sub_14053a920((v1 & 0xffffffffffffff00) | a2->f0x2ae_8);
    *(uint8_t *)&local_458[104] = (uint8_t)sub_140f275b0(a2);
    v3 = sub_140f27600(a2);
    v4 = a1 + 616;
    *(uint8_t *)&local_458[107] = v3;
    local_460 = (uint64_t)v4;
    sub_1417a8f40(v4, local_3e8, local_458);
    v5 = a1 + 656;
    local_468 = (uint64_t)v5;
    sub_1417a8f40(v5, local_3e8, local_458);
    v6 = a1 + 696;
    sub_1417a8f40(v6, local_3e8, local_458);
    v7 = a1 + 736;
    sub_1417a8f40(v7, local_3e8, local_458);
    v8 = a1 + 776;
    sub_1417a8f40(v8, local_3e8, local_458);
    v9 = a1 + 816;
    sub_1417a8f40(v9, local_3e8, local_458);
    v10 = a1 + 856;
    sub_1417a8f40(v10, local_3e8, local_458);
    sub_1417a8e40(a1 + 280, local_458);
    sub_1417a8e40(a1 + 328, local_458);
    sub_1417a8e40(a1 + 376, local_458);
    sub_1417a8e40(a1 + 424, local_458);
    sub_1417a8e40(a1 + 472, local_458);
    sub_1417a8e40(a1 + 520, local_458);
    sub_1417a8e40(a1 + 568, local_458);
    sub_140f28800(local_460);
    sub_140f28800(local_468);
    sub_140f28800(v6);
    sub_140f28800(v7);
    sub_140f28800(v8);
    sub_140f28800(v9);
    sub_140f28800(v10);
    sub_144de1380(local_6e);
    return;
}

void sub_1417a8e40(struct s_1417a8e40_0 *a1, struct s_1417a8e40_1 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1417a8e40_32 *v4;
    uint32_t v5;
    void *v6, *v7;
    struct s_1417a8e40_33 *v8;
    uint128_t local_58;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 48;
    v3 = 0;
    do {
        v4 = (struct s_1417a8e40_32 *)sub_144da31b0(a1->f0x20_64 + v1);
        if (v4 == NULL) goto continue_b5;
        v5 = *(uint32_u *)&g_14ab73a8c;
        v6 = *(ptr_u *)&g_14ab73aa0;
        v7 = (void *)(v4->f0xd4_16 * v5 + *(uint64_u *)(v6 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_58 = *(uint128_t *)a2;
        sub_145020110(v7, &local_58, 1);
        v8 = (struct s_1417a8e40_33 *)sub_144da31b0(a1->f0x20_64 + v1);
        sub_1453f6280(v8->f0xd4_16 * v5 + *(uint64_u *)(v6 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0), a2->f0x5c_32);
        if (*(uint8_t *)(a1->f0x8_64 + v2) != 2) {
            sub_1404a7a60(sub_144da31b0(a1->f0x20_64 + v1));
        }
    continue_b5:
        v3 = v3 + 1;
        v1 = v1 + 8;
        v2 = v2 + 12;
    } while (v3 < a1->f0x1c_32);
    return;
}

void sub_1417a8f40(struct s_1417a8f40_0 *a1, struct s_14544bea0_1 *a2, struct s_1417a8f40_2 *a3)
{
    struct s_1417a8f40_32 *v1, *v15;
    struct s_1417a8f40_33 *v2;
    uint64_t v3, v4;
    uint16_t v5;
    uint32_t v6, v12;
    uint8_t v7, v8, v9;
    void *v10, *v13;
    struct s_1417a8f40_36 *v11;
    float v14;
    struct s_1417a8f40_37 *v16;
    uint8_t local_3d8[890];
    uint8_t local_5e[27];

    v1 = (struct s_1417a8f40_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v1->f0x8_32) == 0) {
        return;
    }
    v2 = (struct s_1417a8f40_33 *)a1->f0x0_64;
    v3 = sub_144e66270(*(uint32_u *)(a1->f0x8_64 + 8));
    v4 = sub_140504440(v2->f0x380_64, v2->f0x388_32, (uint32_t)v3);
    if (v4 == 0) {
        return;
    }
    sub_14544bea0(local_3d8, a2);
    v5 = *(uint16_u *)(*(uint64_u *)v4 + 2004);
    *(uint16_u *)&local_5e[8] = v5;
    v6 = a1->f0x18_32;
    if (v6 != 5) {
        if (v6 == 3) {
            v7 = 15;
            *(uint8_t *)&local_5e[26] = v7;
        } else if (v6 != 6) {
            v8 = 0;
            *(uint8_t *)&local_5e[26] = v8;
        }
    } else {
        v9 = 21;
        *(uint8_t *)&local_5e[26] = v9;
    }
    v10 = (void *)a1 + 28;
    sub_1417a90e0(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 272) + 48), *(uint64_u *)(a1->f0x8_64 + 12), v10, local_3d8);
    v11 = (struct s_1417a8f40_36 *)sub_144da31b0(v10);
    if (v11 != NULL) {
        v12 = *(uint32_u *)&g_14ab73a8c;
        v13 = *(ptr_u *)&g_14ab73aa0;
        sub_140b9a460(v11->f0xd4_16 * v12 + *(uint64_u *)(v13 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f, 1.0f);
        v14 = a3->f0x64_f32;
        v15 = (struct s_1417a8f40_32 *)a1->f0x8_64;
        if (v15 != NULL) {
            v14 = v14 * v15->f0x20_f32;
        }
        v16 = (struct s_1417a8f40_37 *)sub_144da31b0(v10);
        *(float_u *)(*(uint64_u *)(v13 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0) + v12 * v16->f0xd4_16 + 1524) = v14;
    }
    sub_144de1380(local_5e);
    return;
}

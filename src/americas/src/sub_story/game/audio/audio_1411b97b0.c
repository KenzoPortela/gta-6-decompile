#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b97b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/audio/audio_140b381d0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void sub_1411b97b0(struct s_1411b97b0_0 *a1, struct s_1411b9870_0 *a2, struct s_1411b9870_0 *a3, struct s_1411b97b0_3 *a4)
{
    struct s_1411b97b0_32 *v1, *v2;
    uint64_t v3, v4, v5;
    struct s_1411b9870_0 *v6;

    sub_1411b9870(a2, (void *)a1 + 28, (void *)a1 + 96, a1);
    v1 = (struct s_1411b97b0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    sub_1411b9870(a3, (void *)v1 + 312, (void *)v1 + 144, a1);
    v2 = (struct s_1411b97b0_32 *)a1->f0x48_64;
    if (v2->f0x84_32 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (v3 >= a4->f0x8_32) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)(a4->f0x0_64 + v4);
        }
        sub_1411b9870(v6, v2->f0x88_64 + v4, v2->f0x110_64 + v5, a1);
        v2 = (struct s_1411b97b0_32 *)a1->f0x48_64;
        v3 = v3 + 1;
        v4 = v4 + 8;
        v5 = v5 + 120;
        if (v3 >= v2->f0x84_32) break;
    }
    return;
}

void sub_1411b9870(struct s_1411b9870_0 *a1, struct s_1411b9870_1 *a2, struct s_140b381d0_1 *a3, struct s_1411b9870_3 *a4)
{
    bool v1;
    struct s_1411b9870_32 *v2, *v7;
    struct s_1411b9870_33 *v3;
    struct s_1411b9870_34 *v4;
    uint32_t v5;
    uint64_t v6, v8;
    uint64_t local_30;

    v1 = a1 == NULL;
    if (!v1) {
        v2 = (struct s_1411b9870_32 *)a1->f0x20_64;
        a1->f0x88_16 = f32_to_i32_trunc(v2->f0x3c_f32);
        a1->f0x90_8 = 0;
        a1->f0x34_8 = a1->f0x34_8 | 1;
        a1->f0xcc_32 = a4->f0x34_32;
        v3 = (struct s_1411b9870_33 *)sub_144db6340(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_1498d79a8;
            v5 = (uint32_t)(((uint64_t)a4 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v3->f0x6ac_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            v2 = (struct s_1411b9870_32 *)a1->f0x20_64;
        }
        if ((uint8_t)sub_140452090(v2->f0x2a0_64) != 0) {
            v6 = sub_143109ab0(a2);
            if ((uint16_t)v6 != 0) {
                a1->f0xf8_16 = (uint32_t)v6 & 0x7fff;
            }
        }
    }
    if (a2->f0x0_16 != 0xffff && a2->f0x2_16 != 0xffff) {
        sub_14094fe60(a2);
    }
    if (v1) {
        return;
    }
    v7 = (struct s_1411b9870_32 *)a1->f0x20_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x60_64;
    }
    sub_140b381d0(&local_30, a3, v8);
    sub_14310a3c0(a2, a1, local_30, 2);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b9c7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/peds/peds_140b9cbb0.h"
#include "americas/src/sub_story/game/peds/peds_140b9cc10.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf20.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf40.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/vfx/vfx_145416880.h"

void sub_140b9c7f0(struct s_140b9c7f0_0 *a1, struct s_140b9c8e0_2 *a2, struct s_140b9c8e0_3 *a3, uint8_t a4)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_140b9c840)(__noarg, a1->f0x9c_32,   &v1);
    sub_140b9c8e0(*(uint32_u *)(a1->f0x20_64 + 92), v1, a2, a3, a4);
    return;
}

void sub_140b9c840(uint64_t a1, uint32_t a2)
{
    struct s_14522cf70_0 *v1;

    v1 = (struct s_14522cf70_0 *)sub_144e726b0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14522cf70(v1); return;
    }
    return;
}

void sub_140b9c880(struct s_140b9c880_0 *a1, uint128_t a2)
{
    struct s_1408d8580_0 *v1;

    v1 = (struct s_1408d8580_0 *)a1->f0x200_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1408d8580(v1) != 0) {
            sub_140b9d1d0(a1->f0x200_64, a2, 0.0); return;
        }
    }
    return;
}

void sub_140b9c8e0(uint32_t a1, uint128_t a2, struct s_140b9c8e0_2 *a3, struct s_140b9c8e0_3 *a4, uint8_t a5)
{
    struct s_140b9c8e0_32 *v1;
    uint8_t v2, v3, v5, v13;
    struct s_140b9c8e0_33 *v4;
    uint32_t v6, v10, v11;
    uint64_t v7;
    struct s_140b9c8e0_34 *v8;
    struct s_140b9cf40_3 *v9;
    uint128_t v12, v14;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[134];
    uint8_t local_f8[144];

    v1 = (struct s_140b9c8e0_32 *)sub_144e929d0(a1);
    v2 = 1;
    if (v1 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (struct s_140b9c8e0_33 *)sub_140048260(v1->f0x22c_32);
        if (v4 == NULL) {
            v3 = 0;
            v4 = NULL;
        } else {
            v3 = v4->f0xc_8 == 3;
            v2 = 0;
        }
    }
    sub_145416810(local_188);
    sub_14525fbb0(&local_1b0);
    sub_140b9cc10(local_188, 0, a4, local_1b0, v3);
    if (__builtin_expect(!!(*(uint16_u *)&local_188[132] == 0), 0)) {
        memcpy(a3, local_188, 144);
        v5 = a5;
    } else {
        v6 = *(uint32_u *)&local_188[128];
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v10 = v8->f0x30_32;
                v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v9 = (struct s_140b9cf40_3 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
            }
        } else {
            v9 = NULL;
        }
        v12 = atan2f(*(uint32_u *)&local_188[4], *(uint32_u *)&local_188[20]);
        sub_145416880(local_188, local_198);
        sub_140b9cf40(local_f8, local_198, v12, v9, 0);
        memcpy(a3, local_f8, 144);
        v13 = a3->f0x86_8 | 4;
        a3->f0x86_8 = v13;
        a3->f0x86_8 = (v13 & 0xfd) | ((uint8_t)sub_140b9cf20(a4->f0x10_32) << 1);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v14 = 0x3f800000;
        } else {
            v14 = v4->f0x28_32;
        }
        v5 = a5;
        local_1a8 = v_shuffle32x4(v14, v14, -1, -1, 4, -1);
        sub_140b9cb30(a3, &local_1a8);
    }
    if (v5 != 0 && (a3->f0x86_8 & 4) != 0) {
        sub_140b9cb60(a3, a1, a2);
    }
    return;
}

void sub_140b9cb30(struct s_140b9cb30_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x86_8;
    v2 = (void *)a1 + ((v1 & 2) != 0 ? (uint64_t)(((uint32_t)v1 & 1) << 6) | 0x30 : 48);
    *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)a2);
    return;
}

void sub_140b9cb60(struct s_140b9cb60_0 *a1, uint32_t a2, uint128_t a3)
{
    uint128_t v1;
    uint128_t local_18;

    if ((a1->f0x86_8 & 4) != 0) {
        v1 = sub_140b9cbb0(a2, a3);
        local_18 = v_shuffle32x4(v1, v1, -1, -1, 4, -1);
        sub_140b9cb30(a1, &local_18);
        a1->f0x86_8 = a1->f0x86_8 & 0xfb;
        a1->f0x88_32 = 0x7f7fffff;
    }
    return;
}

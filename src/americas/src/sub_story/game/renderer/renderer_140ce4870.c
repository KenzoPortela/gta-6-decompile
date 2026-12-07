#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce46e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"
#include "americas/src/sub_story/game/audio/audio_143609ac0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146479c70__vf3(uint64_t a1, struct s_140ce4870_1 *a2)
{
    struct s_140ce4870_33 *v1;
    void *v2, *v5, *v12, *v15;
    struct s_140ce4870_34 *v3;
    uint32_t v4, v6, v11, v13;
    struct s_140ce4870_35 *v7;
    struct s_140ce4870_38 *v8;
    struct class_146600350 *v9;
    struct s_140ce4870_36 *v10;
    uint64_t v14;

    v1 = (struct s_140ce4870_33 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149fefb28;
    if (v2 == NULL) {
        if (*(int32_u *)&g_149fefb20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149fefb20);
            if (*(uint32_u *)&g_149fefb20 == -1) {
                *(uint128_u *)&g_149fefb10 = 0;
                atexit(sub_143609ac0);
                sub_1455db934(&g_149fefb20);
            }
        }
        v3 = (struct s_140ce4870_34 *)&g_149fefb10;
    } else {
        v3 = v2 + 16;
    }
    v4 = (uint32_t)sub_140ce4730(v1, v1->f0x54_32);
    if (v4 == -1) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14ab83ec0;
    v6 = *(uint32_u *)(v3->f0x8_64 + ((uint64_t)v4 << 2));
    if (((v5 == NULL) | (v6 == 0)) != 0) {
        return 0;
    }
    v7 = (struct s_140ce4870_35 *)sub_144e6ea00(a2, 0);
    if (v7 == NULL) {
        v8 = *(ptr_u *)(v5 + v6 + 16);
        v9 = (struct class_146600350 *)v8->f0x10_64;
        if (v9 == NULL) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        return sub_14519fae0(v9, a2);
    }
    v10 = (struct s_140ce4870_36 *)sub_144dd7540(v7->f0x9c_32);
    if (v10 == NULL) {
        v8 = *(ptr_u *)(v5 + v6 + 16);
        v9 = (struct class_146600350 *)v8->f0x10_64;
        if (v9 == NULL) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        return sub_14519fae0(v9, a2);
    }
    v11 = v10->f0x774_32;
    if (v11 == 0) {
        v8 = *(ptr_u *)(v5 + v6 + 16);
        v9 = (struct class_146600350 *)v8->f0x10_64;
        if (v9 == NULL) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        return sub_14519fae0(v9, a2);
    }
    v12 = (void *)v10->f0x778_64;
    v13 = *(uint32_u *)(*(uint64_u *)(v5 + v6 + 16) + 8);
    v14 = (uint64_t)v11 << 2;
    v15 = v12 + v14;
    while (*(uint32_u *)v12 != v13) {
        if (v14 == 4) {
            v12 = v15;
            break;
        }
        v12 = v12 + 4;
        v14 = v14 - 4;
    }
    return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)(v12 != v15);
}

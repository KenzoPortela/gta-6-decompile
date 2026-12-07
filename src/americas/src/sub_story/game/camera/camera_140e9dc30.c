#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9dc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad05b0.h"
#include "americas/src/sub_story/game/audio/audio_140addeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/audio/audio_140bed320.h"
#include "americas/src/sub_story/game/peds/peds_141da4c80.h"
#include "americas/src/sub_story/game/task/ai_141fb0ec0.h"
#include "americas/src/sub_story/game/task/ai_141fb1010.h"
#include "americas/src/sub_story/game/task/ai_141fb10e0.h"
#include "americas/src/sub_story/game/network/network_14255a7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

void sub_140e9dc30(uint32_t a1)
{
    struct s_140e9dc30_32 *v1;
    struct s_140e9dc60_0 *v2;

    v1 = (struct s_140e9dc30_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_140e9dc60_0 *)v1->f0x10e8_64;
        if (v2 != NULL) {
            sub_140e9dc60(v2); return;
        }
    }
    return;
}

void sub_140e9dc60(struct s_140e9dc60_0 *a1)
{
    struct s_141da4c80_1 *v1;
    uint8_t v2;
    uint32_t v3, v12, v16;
    struct s_140e9dc60_34 *v4;
    struct s_140e9dc60_35 *v5;
    struct s_140e9dc60_36 *v6;
    struct s_140e9dc60_37 *v7;
    struct s_140e9dc60_32 *v8, *v10, *v11;
    struct s_140e9dc60_38 *v9;
    struct s_142866d80_1 *v13;
    struct s_140e9dc60_33 *v14;
    void *v15;
    uint8_t local_68[32];
    uint8_t local_48[8];

    if (a1->f0x8_64 == 0) {
        return;
    }
    a1->f0x28_8 = a1->f0x29_8;
    v1 = (struct s_141da4c80_1 *)sub_14014da20(a1, 0, 0, 0);
    if ((uint8_t)sub_1450a0e20(a1->f0x8_64, 0) == 0) {
        a1->f0x24_8 = 0;
    }
    v2 = 1;
    a1->f0x29_8 = (uint8_t)sub_14501bb20(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_142866dc0(a1, v1);
    sub_141da4c80(a1, v1);
    sub_140bed320(a1);
    sub_140addeb0(a1->f0x8_64, a1->f0x10_32);
    sub_141fb0ec0(a1);
    sub_1428678a0(a1);
    sub_142867d80(a1);
    if (a1->f0x29_8 != 1) {
        v3 = *(uint32_u *)(a1->f0x8_64 + 156);
        v4 = (struct s_140e9dc60_34 *)sub_144da6540(v3);
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_140e9dc60_35 *)v4->f0x10c8_64;
        }
        v6 = (struct s_140e9dc60_36 *)sub_144da6540(v3);
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_140e9dc60_37 *)v6->f0x10d0_64;
        }
        if (v5 != NULL && v7->f0x18_32 == 0) {
            if ((uint8_t)sub_14501bbd0(v5->f0xfc0_32, v5->f0x1010_8) == 0 && v5->f0x15bb_8 == 0) {
                sub_14352e600(v5);
            }
        }
        if (a1->f0x28_8 == 1) {
            sub_14576c5b0(a1);
            sub_140addeb0(a1->f0x8_64, a1->f0x10_32);
        }
        sub_141fb1010(a1);
        a1->f0x2c_32 = 0;
        sub_141fb10e0(a1);
        v8 = (struct s_140e9dc60_32 *)a1->f0x8_64;
        v9 = (struct s_140e9dc60_38 *)sub_144d9f7c0(v8->f0x9c_32);
        if (v9 != NULL && v9->f0x1610_64 == (uint64_t)a1) {
            *(ptr_u *)local_68 = local_48;
            *(ptr_u *)&local_68[8] = (void *)sub_142868890;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_48 = v8;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_68);
        }
        sub_140ad05b0(a1);
    } else {
        a1->f0x2c_32 = 1;
        v10 = (struct s_140e9dc60_32 *)a1->f0x8_64;
        sub_1407bf010(local_68, v10->f0x20_64, v10->f0x9c_32, 0);
        v11 = (struct s_140e9dc60_32 *)a1->f0x8_64;
        sub_14255a7a0(local_48, v11->f0x20_64, v11->f0x9c_32);
        v12 = *(uint32_u *)&local_68[4];
        v13 = (struct s_142866d80_1 *)sub_1452f7180(v12);
        v14 = (struct s_140e9dc60_33 *)sub_1452f7180(*(uint32_u *)&local_48[4]);
        if (v14 != NULL) {
            v15 = (void *)v14->f0x10_64;
            if (*(int8_t *)(v15 + 849) >= 0) {
                v2 = (*(uint8_t *)(v15 + 847) & 0x20) >> 5;
            }
        }
        if (a1->f0x28_8 != 0) {
            v16 = v12;
        } else {
            sub_142866d20(a1, v13, v2);
            v16 = *(uint32_u *)&local_68[4];
        }
        sub_142868230(a1, v1, v13, (uint32_t)sub_140b734e0(*(uint32_u *)local_68, v16), v2);
        sub_142868500(a1, v1);
        sub_142868810(a1->f0x8_64, v1);
        a1->f0x2a_8 = v1 != NULL;
    }
    return;
}

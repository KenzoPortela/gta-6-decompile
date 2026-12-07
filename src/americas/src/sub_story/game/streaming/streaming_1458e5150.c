#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14048d760.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c3e250.h"
#include "americas/src/sub_story/game/task/ai_140eeb470.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/weapons/weapons_144211360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_145331270.h"
#include "americas/src/sub_story/game/streaming/streaming_14586ce30.h"

void sub_1458e5150(struct s_1458e5150_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1458e5200_0 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14048d770(v1) == 2) {
        sub_140c3e250(v1); return;
    }
    sub_1458e51c0(*(uint64_u *)&g_14ab56e30, a1);
    v2 = (struct s_1458e5200_0 *)sub_14515d910(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_1458e5200(v2, a2); return;
}

void sub_1458e51c0(struct class_1465a8b10 *a1, struct s_1458e51c0_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 0x30032, 1, 0, 0, 1, 5);
    return;
}

void sub_1458e5200(struct s_1458e5200_0 *a1, uint32_t a2)
{
    bool v1;
    int32_t v2, v5;
    uint8_t v3;
    int64_t v4;
    struct s_1458e5200_33 *v6;
    uint64_t v7;
    struct s_1458e5200_32 *v8;
    void *v9;
    uint8_t local_68[56];

    v1 = (uint8_t)a2 == 0;
    if (!v1) {
        sub_1458e5350(a1);
    }
    v2 = a1->f0x94_32;
    if (v2 < 1) {
        v3 = a2;
    } else {
        v4 = 0;
        v3 = a2;
        v5 = v2;
        do {
            if (v1) {
                v6 = *(ptr_u *)(a1->f0x98_64 + (v4 << 3));
                sub_1424f1e00(v6);
                *(uint64_u *)local_68 = 0x3f000000;
                *(uint64_u *)&local_68[8] = 0x3f80000000000000;
                *(uint64_u *)&local_68[16] = 0x3f80000000000000;
                *(uint32_u *)&local_68[40] = 0;
                *(uint128_u *)&local_68[24] = 0;
                *(uint64_u *)&local_68[44] = 0x3f8000003f800000;
                *(uint32_u *)&local_68[52] = 0x3f800000;
                sub_140eeb770(local_68, v6);
                v7 = a1->f0x8_64 & 0xfffffffffffffff0;
                sub_145331270(local_68, (uint32_t)(int16_t)v6->f0x11a0_16, *(uint64_u *)(v7 + 32), *(uint32_u *)(v7 + 156));
                v3 = v3 | (uint8_t)sub_1405effb0(v6, local_68);
                v5 = a1->f0x94_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if ((v3 & 1) != 0) {
        sub_1405ed160(a1, 0);
        v8 = (struct s_1458e5200_32 *)sub_14066f0d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v8 != NULL) {
            sub_14586ce60(v8->f0x1d8_64);
        }
    }
    v9 = (void *)a1->f0xc0_64;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9); return;
    }
    return;
}

void sub_1458e5350(struct s_1458e5350_0 *a1)
{
    int64_t v1;
    uint32_t v2;
    int32_t v3;

    if ((int32_t)a1->f0x94_32 >= 1) {
        v1 = 0;
        do {
            sub_1458e53d0(*(uint64_u *)(a1->f0x98_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x94_32);
    }
    if ((int32_t)a1->f0x64_32 >= 1) {
        v2 = 0;
        do {
            sub_1458e53c0(sub_144f2e340(a1->f0x68_64, v2));
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < (int32_t)a1->f0x64_32);
    }
    sub_1405ecc90(a1); return;
}

void sub_1458e53c0(struct s_1458e53c0_0 *a1)
{
    a1->f0x8_64 = 0;
    return;
}

void sub_1458e53d0(struct s_1458e53d0_0 *a1)
{
    a1->f0x1178_64 = 0;
    *(uint128_u *)((void *)a1 + 4456) = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752710.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/script/script_14134b5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"
#include "americas/src/sub_story/game/audio/audio_144854850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/animation/animation_14589e610.h"

void sub_145752710(struct s_145752710_0 *a1)
{
    struct s_145752710_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_145320c60_0 *v4;
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_147599c78;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x8_64 != 0 || a1->f0x18_64 == 0) {
        return;
    }
    v2 = a1->f0x20_32 - 1;
    if (v2 >= 4) {
        return;
    }
    *(uint128_t *)local_28 = 0;
    sub_1457527b0(v1->f0xc_32, *(uint32_u *)(g_1461e0128 + ((uint64_t)v2 << 2)), (void *)a1 + 8, local_28);
    sub_1407b0760(local_28);
    v3 = *(uint64_u *)&local_28[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = (struct s_145320c60_0 *)a1->f0x8_64;
    if (v4 != NULL) {
        sub_145320c60(v4, 0xe865cde8, 1.0f);
    }
    return;
}

void sub_1457527b0(uint32_t a1, uint32_t a2, void *a3, struct s_144854850_2 *a4)
{
    struct s_1457527b0_32 *v1;
    uint32_t v2, v3;
    struct s_1414a55d0_0 *v4;
    struct s_1457527b0_33 *v5;
    uint8_t local_48[20];

    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0xffffffff00000000;
    *(uint32_u *)&local_48[16] = 0;
    sub_145752880(local_48, (uint64_t)a1 | 0xffffffff00000000);
    v1 = *(ptr_u *)local_48;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_14134b5d0(v1, a2);
    if ((int32_t)v2 < 0 || v1->f0xd_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 21);
    }
    v4 = (struct s_1414a55d0_0 *)sub_144dd3550(sub_144ddb100(6), v3, 3);
    if (v4 != NULL) {
        sub_1414a55d0(v4, a3, 0, a4, 0xffffffff, 1);
        v5 = *(ptr_u *)a3;
        if (v5 != NULL) {
            v5->f0x3a4_32 = a2;
            v5->f0x3a8_32 = (uint32_t)sub_144e66270(a1);
        }
    }
    return;
}

void sub_145752880(struct s_145752880_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145752880_32 *v3;
    uint64_t local_20;

    v1 = sub_144e66270((uint32_t)a2);
    v2 = a1->f0x8_32;
    if (((v2 != (uint32_t)v1) | (v2 == 0)) == 0) {
        v3 = (struct s_145752880_32 *)sub_144ddb100(6);
        if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v3->f0xac_32 << 2)) == a1->f0x10_32) {
            return;
        }
        a1->f0x0_64 = 0;
        a1->f0xc_64 = 0xffffffff;
        v1 = (uint32_t)v1;
    }
    a1->f0x8_32 = v1;
    sub_145213fe0((uint8_t)a2, a2 >> 32, &local_20);
    sub_14589e610(a1, local_20); return;
}

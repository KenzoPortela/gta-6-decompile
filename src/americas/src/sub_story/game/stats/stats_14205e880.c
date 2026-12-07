#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14205e880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_14205e880(struct s_14205e880_0 *a1)
{
    uint32_t v1, v8;
    struct s_14205e880_32 *v2;
    struct s_1439a4d80_2 *v3;
    struct s_14205e880_33 *v4;
    uint8_t v5;
    float v6, v9;
    struct s_14205e880_34 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14205e880_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140b2f3a0(v1) == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    v4 = (struct s_14205e880_33 *)sub_145226dc0(v1);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1439a4d80(v4->f0x8_64, v4->f0x680_32, v3) == 0) {
        return;
    }
    v5 = a1->f0x30_8;
    v6 = v2->f0x5ec_f32;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
        v9 = 0.0f;
    } else {
        v9 = 2.5f;
    }
    if (v6 != v9) {
        v2->f0x5ec_f32 = v9;
    }
    return;
}

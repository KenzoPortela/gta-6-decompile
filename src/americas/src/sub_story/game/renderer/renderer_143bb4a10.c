#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb4a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/camera/camera_141b8f640.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/audio/audio_145cc6b50.h"

void sub_143bb4a10(struct s_143bb4a10_0 *a1, struct s_1414029f0_2 *a2)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v7;
    float v6;
    uint8_t local_478[12];
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = sub_144f013e0(a1->f0x9c_32);
    if (v1 != 0) {
        sub_1452a2ef0(local_478);
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = *(uint32_u *)&g_14a9ad838;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v6 = (float)(int32_t)(*(uint32_u *)&g_14a9ad83c - v4);
        *(uint64_u *)&g_146df5b88 = v5;
        v7 = *(uint32_u *)&g_14a9ad830;
        *(uint32_u *)&local_478[8] = f32_to_i32_trunc(v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)) + v4;
        *(uint32_u *)&local_478[4] = f32_to_i32_trunc((float)(int32_t)(*(uint32_u *)&g_14a9ad834 - v7) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) + v7;
        ((struct s_1452a2590_0 * (*)(FD_ANYARGS))sub_1452a2590)(local_438, (uint8_t)v7, (uint8_t)v5);
        *(uint32_u *)&local_438[144] = *(uint32_u *)&g_14a9ad844;
        sub_145224ba0(local_438, a2, 0);
        sub_140ba5e90(local_298, 0, 100, local_478, local_438, 1, 0);
        sub_1452a2530(a1, v1 + 1412, local_298, 1);
        sub_1414029f0(a1, 106, a2);
        sub_1452a2430(local_110);
        sub_1452a2430(local_2b0);
    }
    return;
}

int8_t sub_143bb4b90(uint32_t a1)
{
    uint64_t v1;
    bool v2;

    v1 = sub_144fd53c0();
    v2 = (uint32_t)sub_144dc06d0(a1, (uint32_t)v1) > 9999;
    return v2;
}

void sub_143bb4bc0(struct s_143bb4bc0_0 *a1, struct s_143bb4bc0_1 *a2)
{
    struct s_143bb4bc0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_28;

    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    sub_1406fccd0(&local_28, a1);
    v1 = (struct s_143bb4bc0_32 *)sub_141b8f640(&local_28);
    if (v1 != NULL) {
        v2 = v1->f0x50_32;
        if (v2 != 0) {
            v3 = sub_144dc06c0(v2);
            if ((uint32_t)v3 < *(uint32_u *)&g_14a9ad840) {
                sub_1406fcd00(&local_28);
                return;
            }
        }
        v1->f0x50_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_1406fcd00(&local_28);
    local_28 = 15;
    sub_145cc6b50(a1, (void *)a2 + 16, &local_28);
    a2->f0x40_32 = (uint32_t)sub_144fd53c0();
    return;
}

float sub_143bb4c60(void *a1, uint32_t a2, float a3)
{
    float v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    v1 = as_f32((uint32_t)sub_143bb4c90(&local_28, a2)) * a3;
    return v1;
}

float sub_143bb4c90(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint32_t v2;
    struct s_143bb4c90_32 *v3;
    struct s_143bb4c90_33 *v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a1;
    if ((uint8_t)sub_143bb4d30(a2) == 0) {
        v2 = 0x3f800000;
    } else if ((uint8_t)sub_143bb4d60() != 0) {
        v2 = 0x3f800000;
    } else {
        v2 = *(uint32_u *)&g_14a9ad82c;
    }
    local_48 = v1;
    sub_144dc3790(&local_48, local_38);
    v3 = (struct s_143bb4c90_32 *)sub_1412fd750(local_38, 116);
    if (v3 != NULL) {
        v4 = (struct s_143bb4c90_33 *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 116);
        if (v4 != NULL) {
            v2 = as_u32(as_f32(v2) * v4->f0x50_f32);
        }
    }
    return as_f32(v2);
}

int32_t sub_143bb4d30(uint32_t a1)
{
    struct s_143bb4d30_32 *v1;
    uint32_t v2;

    v1 = (struct s_143bb4d30_32 *)sub_145238d70(a1);
    if (v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff) {
        v2 = 0;
    } else {
        v2 = (v1->f0x74_8 & 2) >> 1;
    }
    return v2;
}

int8_t sub_143bb4d60(void)
{
    return *(uint32_u *)&g_14ab5cdd0 - 11 < 8;
}

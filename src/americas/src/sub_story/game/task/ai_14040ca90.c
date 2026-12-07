#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14344dd20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

void sub_14040ca90(struct class_146404bd0 *a1)
{
    struct s_14040ca90_32 *v1;
    struct s_14040ca90_33 *v2;
    struct s_14040ca90_34 *v3;
    void *v4;
    struct s_14040ca90_35 *v5;
    struct s_1456b8b70_0 *v6;
    struct s_14040ca90_36 *v7;
    uint64_t v8, v11;
    int32_t v9, v10;
    float v12;
    uint128_t v13;
    struct s_14040ca90_37 *v14;
    uint32_t v15;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[48];

    v1 = (struct s_14040ca90_32 *)a1->f0x10_64;
    v2 = (struct s_14040ca90_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return;
    }
    v3 = (struct s_14040ca90_34 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v4 = (void *)sub_1403f0600(a1, v1, v3);
    v5 = (struct s_14040ca90_35 *)VCALL(v4, 5)(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1456b8b70_0 *)sub_144fe39f0(v3->f0x9c_32);
    if (v6 != NULL) {
        sub_1456b8b70(v6, 1);
    }
    sub_1403e5ab0(a1);
    v7 = (struct s_14040ca90_36 *)sub_144e24670(v3->f0x9c_32);
    if (v7 == NULL || (int32_t)v7->f0x10c_32 < 1) {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = f32_to_i32_trunc(v5->f0x8_f32);
        v10 = f32_to_i32_trunc(v5->f0x4_f32);
        v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v12 = (float)(int32_t)(f32_to_i32_trunc((float)(v9 - v10) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff)) + v10);
    } else {
        v12 = v5->f0x0_f32;
    }
    local_98 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_98, local_68);
    *(uint128_t *)((void *)a1 + 2320) = *(uint128_t *)local_68;
    a1->f0xac4_32 = 0;
    a1->f0xac0_32 = *(uint32_u *)&g_14abbef40 + 1000;
    v13 = sub_14503ff50(0.0, 1.0f);
    *(ptr_u *)local_88 = local_68;
    *(uint32_u *)local_68 = (uint32_t)(0.4f > as_f32((uint32_t)v13)) + 29;
    *(float_u *)&local_68[4] = v12;
    *(ptr_u *)&local_88[8] = (void *)sub_14344dd20;
    *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint8_t *)&local_68[8] = as_f32((uint32_t)v13) > 0.8f;
    *(ptr_u *)&local_68[16] = v5;
    *(ptr_u *)&local_68[24] = v1;
    *(ptr_u *)&local_68[32] = a1;
    *(ptr_u *)&local_68[40] = v3;
    sub_1402e5b80(4, local_88);
    v14 = *(ptr_u *)&g_14abbe8c8;
    v15 = (uint32_t)(((uint64_t)v3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    a1->f0x9ec_32 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    return;
}

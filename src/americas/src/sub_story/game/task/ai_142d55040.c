#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d55040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/peds/peds_142d55210.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_142d55040(struct s_142d55040_0 *a1, struct s_140dc6230_1 *a2, float a3)
{
    struct s_142d55040_32 *v1;
    float v2;
    uint8_t v3, v10;
    uint32_t v4, v13, v14;
    struct s_142d55040_33 *v5;
    void *v6, *v9;
    struct s_142d55040_34 *v7;
    uint64_t v8;
    struct s_1407e3090_0 *v11;
    struct s_142d55040_35 *v12;
    uint8_t local_64[12];
    uint8_t local_58[32];

    v1 = (struct s_142d55040_32 *)sub_144fa1860(a1->f0x9c_32);
    if ((uint8_t)sub_1400825f0(a1) == 0 || (int8_t)v1->f0xe42_8 < 0) {
        return;
    }
    v2 = *(float_u *)&g_14a94b5c8;
    if (!(a3 >= v2 * v2)) {
        return;
    }
    v3 = 1;
    if (a2 == NULL) {
        v4 = 0xffffffff;
        v5 = NULL;
    } else {
        v5 = (struct s_142d55040_33 *)sub_140dc6230(a1, a2, 0);
        if (v5 == NULL) {
            v4 = 0xffffffff;
            v5 = NULL;
        } else {
            v4 = (uint32_t)sub_144dc06c0(v5->f0x2c4c_32);
            v3 = 0;
        }
    }
    v6 = (void *)sub_144dd30b0(a1->f0x9c_32);
    if (v6 == NULL || v4 < *(uint32_u *)&g_14a94b16c) {
        return;
    }
    v7 = (struct s_142d55040_34 *)sub_144dd9c70(VCALL(v6, 44)(v6), 0xe7f7816e);
    if (v7 == NULL) {
        return;
    }
    v8 = sub_140976140(v7->f0x110_32);
    if ((uint32_t)v8 <= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a94b61c * 1000.0f)) {
        return;
    }
    v9 = (void *)sub_145009180(a1->f0x9c_32);
    if (v9 != NULL) {
        if ((uint8_t)sub_1452ec100(v9, 1) != 0) {
            return;
        }
    }
    v10 = a1->f0x30_8;
    v11 = (struct s_1407e3090_0 *)sub_1453df200(v10);
    if (v11 != NULL) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        *(ptr_u *)local_58 = local_64;
        *(ptr_u *)&local_58[8] = (void *)sub_142d55210;
        *(uint32_u *)&local_64[4] = (((uint32_t)v10 & 0x1f) << 17) | v13 | ((v14 << 5) & 0xffc00000);
        *(ptr_u *)&local_58[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_64[8] = 0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1407e3090(v11, a1, 0xe7f7816e, local_58);
    }
    if (v3 == 0) {
        v5->f0xb1d0_32 = (uint32_t)sub_144fd53c0();
    }
    return;
}

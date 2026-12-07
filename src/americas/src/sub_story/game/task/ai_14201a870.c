#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201a870.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_14201a870(struct class_1463fc300 *a1, void *a2, uint32_t a3)
{
    uint64_t r12;
    struct class_146400e18 *v1;
    uint16_t v2, v8;
    uint64_t v3, v6, v11;
    struct s_14201a870_32 *v4;
    uint32_t v5;
    struct s_14201a870_34 *v7;
    struct s_14201a870_35 *v9;
    struct s_144e2d5a0_0 *v10;
    uint8_t local_4c[4];
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1->f0x110_16;
    v3 = sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, v2);
    if (v3 != 0) {
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 51) & 1) != 0 || (*(uint8_t *)(v3 + 61) & 4) != 0) {
            return (uint64_t)(uint32_t)r12;
        }
    }
    v4 = (struct s_14201a870_32 *)a1->f0x10_64;
    v5 = v4->f0x9c_32;
    v6 = sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v5) + 1616), 16);
    r12 = (r12 & 0xffffffffffffff00) | 1;
    if (v6 != 0 || (a1->f0x59a_8 & 0x10) != 0) {
        return (uint64_t)(uint32_t)r12;
    }
    v7 = (struct s_14201a870_34 *)sub_144e23bb0(v5);
    if (v7 == NULL) {
        v8 = v2;
    } else if ((v7->f0x114_32 & 0xfffffffd) == 4) {
        v9 = (struct s_14201a870_35 *)sub_144d9f7c0(v5);
        v10 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v9);
        if (as_f32((uint32_t)sub_144e2d5a0(v10, v9->f0x8_64 & 0xfffffffffffffff0, local_4c, 0, 0)) >= 0.101f) {
            r12 = 0;
            return (uint64_t)(uint32_t)r12;
        }
        v4 = (struct s_14201a870_32 *)a1->f0x10_64;
        v8 = a1->f0x110_16;
    } else {
        v8 = v2;
    }
    local_48 = *(uint128_t *)a2;
    v11 = sub_140e55990(v4, v8, &local_48, (uint8_t)a3);
    return v11;
}

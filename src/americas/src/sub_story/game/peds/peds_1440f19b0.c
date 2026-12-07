#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440f19b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/scene/scene_14042a700.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/script/script_142086260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"

int32_t sub_1440f19b0(struct s_1440f19b0_0 *a1, struct s_1440f19b0_1 *a2, struct s_1440f19b0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v8;
    struct s_1440f19b0_32 *v3;
    float v5, v6;
    struct s_1440f19b0_33 *v7;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 134) & 0x20) != 0 || (*(uint8_t *)(v2 + 274) & 0x20) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1440f19b0_32 *)sub_144fab120(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_14042a700(v3->f0x8_64) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144eadaa0(v3) != 0) {
            return 0;
        }
    }
    if ((uint16_t)a2->f0xa0_32 != (uint16_t)a1->f0xa0_32) {
        return 0;
    }
    if ((uint8_t)sub_144e71090(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        return 0;
    }
    v4 = sub_144dd7510(a1->f0x9c_32);
    if (v4 != 0) {
        if (v4 == sub_144dd7510(v1)) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        if ((uint8_t)sub_1401e7170(a2, a1) == 0) {
            return 0;
        }
    }
    v5 = 0.017453292f * a3->f0x4_f32;
    v6 = 0.017453292f * a3->f0x8_f32;
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, local_58);
    if ((uint8_t)sub_144fb7ac0(a1, local_58, v5, v6) == 0) {
        return 0;
    }
    v7 = (struct s_1440f19b0_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_1418d2cc0(v7->f0x1db8_64, a2, 0) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1452e3590(a1, a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142086260(a1, a2, 0, 0) != 0) {
        return 0;
    }
    v8 = sub_140ba7ac0(a1, a2);
    return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
}

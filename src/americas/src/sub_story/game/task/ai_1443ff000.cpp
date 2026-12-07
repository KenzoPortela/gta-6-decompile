#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ff000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ec200.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_1443fef90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

int8_t class_1466169b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ff0c0_0 *v1;
    uint64_t v2;
    int64_t v3;
    int32_t v4;
    uint8_t v5;
    float v6;

    v1 = (struct s_1443ff0c0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1443ff080(v1);
    v3 = sub_1443ff0c0(v1);
    v4 = this->f0x14_32;
    v5 = 1;
    if (v4 >= 0 && v4 <= (int32_t)((uint32_t)v2 - (uint32_t)v3)) {
        return v5;
    }
    if ((int32_t)v2 >= 1) {
        v6 = this->f0x18_f32;
        if (v6 > 0.0f && v6 >= (float)(int32_t)v3 / (float)(int32_t)v2) {
            return v5;
        }
    }
    return 0;
}

int32_t sub_1443ff080(void *a1)
{
    struct s_144ef6ee0_0 *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_18 = 0;
        v2 = sub_144ef66d0(v1, a1, 0x10084, 0, __unset(stack_28), __unset(stack_30));
    }
    return v2;
}

int32_t sub_1443ff0c0(struct s_1443ff0c0_0 *a1)
{
    uint32_t v1;
    struct s_1443ff0c0_32 *v2;
    struct s_1443ff0c0_34 *v3;
    int32_t v4, v5;
    struct s_1443ff0c0_33 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1443ff0c0_32 *)sub_144edb7b0(v1);
    if (v2 == NULL) {
        if (sub_144f02de0(v1) != 0) {
            v3 = (struct s_1443ff0c0_34 *)sub_140af88c0(a1);
            if (v3 != NULL) {
                v4 = 1;
                v5 = v3->f0x12e4_32;
                return v4 > v5 ? v4 : v5;
            }
        }
        v4 = 1;
        v5 = 1;
    } else {
        v6 = (struct s_1443ff0c0_33 *)v2->f0x1888_64;
        if (v6 == NULL) {
            v4 = 1;
            v5 = 1;
        } else {
            v4 = v6->f0x1c98_32;
            v5 = 1;
        }
    }
    return v4 > v5 ? v4 : v5;
}

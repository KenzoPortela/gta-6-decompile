#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372da30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_14372d9c0.h"
#include "americas/src/sub_story/game/camera/camera_144a47c80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t class_1464f0090::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372da30_32 *v1;
    struct s_145224ba0_1 *v2;
    struct s_1406b8d70_0 *v3;
    struct s_14372da30_33 *v4;
    float v5;
    uint128_t v6;
    uint8_t local_78[64];

    v1 = (struct s_14372da30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145224ba0_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v2);
    if ((uint8_t)sub_144a4a340(v1, ((struct s_1401013c0_1 *)(local_78)), 1) != 0) {
        v4 = (struct s_14372da30_33 *)sub_1406b8d70(v3);
        v5 = v4->f0xcc_f32;
        if (this->f0x18_8 != 1) {
            return v5 > 0.0f;
        }
        v6 = sub_14503ff50(0.0, 1.0f);
        return v5 >= as_f32((uint32_t)v6);
    }
    return 0;
}

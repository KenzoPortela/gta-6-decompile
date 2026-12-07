#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372b070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/audio/audio_14372afe0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"

int8_t class_1464f1410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372b070_32 *v1;
    struct s_14372b070_33 *v2;
    struct s_14372b070_34 *v3;
    uint64_t v4;
    uint8_t local_58[44];

    v1 = (struct s_14372b070_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14372b070_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v2);
    if ((uint8_t)sub_140d4dcb0(*(uint32_u *)&local_58[40]) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14523a4d0(v2) == 0) {
        v3 = (struct s_14372b070_34 *)sub_144e23bb0(v1->f0x9c_32);
        if (v3 != NULL && (v3->f0x11_8 & 1) != 0) {
            v4 = ((uint64_t)(sub_142e96e40(v2->f0x9c_32)));
            return v4 == 0;
        }
    }
    return 0;
}

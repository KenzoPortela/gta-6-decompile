#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14440bee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/system/system_14440be50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1466101f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440bee0_32 *v1;
    uint32_t v2, v6;
    struct s_14440bee0_33 *v3;
    struct s_14440bee0_34 *v4;
    float v5;
    struct s_14440bee0_35 *v7;

    v1 = (struct s_14440bee0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14440bee0_33 *)sub_144da10f0(v2);
    if ((uint8_t)sub_1401ef030(v2, 0, 0) == 0) {
        return 0;
    }
    if (v3 != NULL) {
        v4 = (struct s_14440bee0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x660_64)), 251);
        if (v4 == NULL || (v4->f0xd0_32 & 0x1fc0000) != 0x180000) {
            return 0;
        }
    }
    v5 = this->f0x10_f32;
    if (!(v5 > 0.0f)) {
        v6 = 1;
    } else {
        v7 = (struct s_14440bee0_35 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v7 == NULL || !(v5 > v7->f0x1630_f32)) {
            v6 = 1;
        } else {
            v6 = 0;
        }
    }
    return v6;
}

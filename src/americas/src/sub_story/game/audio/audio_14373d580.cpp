#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14373d580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_142cea2b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146358540::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d580_32 *v1;
    struct s_14373d580_33 *v2;
    struct s_14373d580_34 *v3;
    uint64_t v4;
    struct s_14373d580_35 *v5;

    v1 = (struct s_14373d580_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373d580_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14373d580_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 207);
            if (v3 != NULL) {
                v4 = sub_144f1ffd0(v3->f0x2cc_32, v3->f0x480_8);
                v5 = (struct s_14373d580_35 *)sub_144f1ffe0(v1, (uint32_t)v4);
                if ((v5->f0xf9_8 & 0x20) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

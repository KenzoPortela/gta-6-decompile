#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144424920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_1444248d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146604f70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144424920_32 *v1;
    struct s_144424920_33 *v2;
    uint8_t v3;

    v1 = (struct s_144424920_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144424920_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_144424920_33 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 366);
            if (v2 != NULL) {
                v2 = (struct s_144424920_33 *)sub_14343b170(v2->f0x320_32, this->f0x14_32);
                v3 = 1;
                return (uint8_t)(uint64_t)v2 & v3;
            }
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ed8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1466017f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed8d0_32 *v1;
    struct s_1420ed8d0_33 *v2;
    struct s_1420ed8d0_34 *v3;
    struct s_1420ed8d0_35 *v4;
    int32_t v5;
    bool v6;
    uint8_t v7;

    v1 = (struct s_1420ed8d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ed8d0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420ed8d0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
    if (v3 != NULL) {
        v4 = (struct s_1420ed8d0_35 *)v3->f0x748_64;
        if (v4 != NULL) {
            v5 = v4->f0xa0_32;
            v6 = v5 == 2;
            if (v5 < 3) {
                v7 = ((v4->f0x284_8 & 2) == 0) & v6;
            } else {
                v7 = 1;
            }
            return v7;
        }
    }
    return 0;
}

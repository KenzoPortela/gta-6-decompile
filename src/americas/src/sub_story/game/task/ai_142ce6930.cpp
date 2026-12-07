#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce6930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_142ce68c0.h"
#include "americas/src/sub_story/game/peds/peds_143c8d670.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void class_14635a5b0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142ce6930_32 *v1;
    struct s_142ce6930_33 *v2;
    struct s_143c8d670_0 *v3;
    uint32_t v4;
    uint8_t local_21;

    v1 = (struct s_142ce6930_32 *)sub_144e6ea00(a2, this->f0xc_32);
    v2 = (struct s_142ce6930_33 *)sub_144e6ea00(a2, this->f0x8_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_143c8d670_0 *)sub_144f3aef0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v2->f0x9c_32;
            if ((uint8_t)sub_144e52860(v4) != 0) {
                sub_1453aaed0(&local_21, v4);
                sub_143c8d670(v3, local_21, this->f0x10_32);
            }
        }
    }
    return;
}

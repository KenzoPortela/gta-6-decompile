#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e4f470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144424f80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"

int8_t class_146604c10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4f470_32 *v1;
    struct s_145e4f470_33 *v2;
    uint8_t v3;
    uint64_t v4, v5;

    v1 = (struct s_145e4f470_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145e4f470_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_144f94120(v1->f0x9c_32);
        v5 = sub_144f94120(v2->f0x9c_32);
        v3 = (v4 == v5) & ((v5 != 0) & (v4 != 0));
    }
    return v3;
}

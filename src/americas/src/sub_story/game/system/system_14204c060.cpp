#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14204c060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/system/system_141936d90.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

int8_t class_146358fc0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204c060_32 *v1;
    uint32_t v2;
    struct s_14204c060_33 *v3;
    struct s_14204c060_34 *v4;
    uint64_t v5;

    v1 = (struct s_14204c060_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14204c060_33 *)sub_144f013e0(v2);
    if (v3 != NULL) {
        if ((v3->f0x5a1_8 & 1) != 0) {
            return 1;
        }
    }
    v4 = (struct s_14204c060_34 *)sub_144da6540(v2);
    if (v4 != NULL && v4->f0x1068_64 != 0) {
        v5 = sub_141936d90(v1);
        return (uint32_t)v5 != 0;
    }
    return 0;
}

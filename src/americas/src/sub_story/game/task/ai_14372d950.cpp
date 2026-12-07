#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372d950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/task/ai_14372d8e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f00f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1401e76d0_1 *v1;
    struct s_14372d950_32 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_1401e76d0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14372d950_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
    } else {
        v4 = sub_1401e76d0(v2->f0x9c_32, v1);
        v3 = ((uint32_t)v4 == 1) | ((uint32_t)v4 == 4);
    }
    return v3;
}

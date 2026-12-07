#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14441d890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144326e80.h"
#include "americas/src/sub_story/game/peds/peds_144326f00.h"
#include "americas/src/sub_story/game/frontend/frontend_14441d770.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146608930::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144327580_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144327580_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144327580(v1);
        v2 = (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 20) >> ((uint32_t)v3 & 0x1f)) & 1;
    }
    return v2;
}

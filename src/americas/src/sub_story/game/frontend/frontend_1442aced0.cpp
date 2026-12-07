#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442aced0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_1442acea0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1465d13d0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442aced0_32 *v1;

    v1 = (struct s_1442aced0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v1 = (struct s_1442aced0_32 *)sub_144eda700(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 0x10da9) = (*(uint8_t *)(((char *)((void *)v1)) + 0x10da9) & 0xfd) | (this->f0x18_8 << 1);
        }
    }
    return (uint64_t)v1;
}

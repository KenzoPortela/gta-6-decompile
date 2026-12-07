#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144311ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t class_1465d3930__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144311ad0_32 *v1;

    v1 = (struct s_144311ad0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_144311ad0_32 *)sub_14520f7a0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 88) = *(uint8_t *)((void *)v1 + 88) | 8;
        }
    }
    return (uint64_t)v1;
}

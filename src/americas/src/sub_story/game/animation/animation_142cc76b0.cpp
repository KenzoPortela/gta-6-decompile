#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc76b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_142cc7640.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a360.h"

uint64_t class_146364fd0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc76b0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_142cc76b0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cc76b0_32 *)sub_14591a360(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))));
        if (v1 != NULL) {
            v2 = *(uint64_u *)(((char *)((void *)v1)) + 1976);
            v3 = this->f0xc_8;
            if ((uint8_t)((uint32_t)(v2 >> 52) & 1) != v3) {
                *(uint64_u *)(((char *)((void *)v1)) + 1976) = (v3 != 0 ? (uint64_t)0x10000000000000 : 0) | (v2 & 0xffefffffffffffff);
            }
        }
    }
    return (uint64_t)v1;
}

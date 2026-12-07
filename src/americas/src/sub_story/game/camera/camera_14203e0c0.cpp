#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203e0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464833e0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14203e0c0_32 *v1;
    struct s_140437e10_0 *v2;

    v1 = (struct s_14203e0c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_14203e0c0_32 *)sub_144e6ea40(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140437e10_0 *)sub_144e6e9f0(v1);
            return sub_140437e10(v2, (uint64_t)this->f0x10_32 | 0x300000000, 0);
        }
    }
    return (uint64_t)v1;
}

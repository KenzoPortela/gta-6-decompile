#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141287960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_1412879b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660ca10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140213500_0 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_140213500_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v3 = sub_1412879b0(v1);
        if ((uint8_t)v3 != 0) {
            v2 = (struct s_140213500_0 *)((v3 & 0xffffffffffffff00) | 1);
        } else {
            v2 = (struct s_140213500_0 *)sub_140213500(v1);
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

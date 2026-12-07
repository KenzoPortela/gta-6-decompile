#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420e3420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146614b10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3420_32 *v1;
    struct s_1420e3420_33 *v2;

    v1 = (struct s_1420e3420_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e3420_33 *)sub_144e371c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_144def740(v2->f0x10_32, 2);
        }
    }
    return 0;
}

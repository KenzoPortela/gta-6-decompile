#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432f390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/peds/peds_14432f360.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465c4920::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14432f390_32 *v1;

    v1 = (struct s_14432f390_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_14432f390_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1409e9e00(((struct s_140030170_0 *)(((char *)((void *)v1)) + 8144)), this->f0x10_8);
        }
    }
    return (uint64_t)v1;
}

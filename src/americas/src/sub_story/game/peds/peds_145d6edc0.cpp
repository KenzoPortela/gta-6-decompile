#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6edc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/script/script_143643840.h"
#include "americas/src/sub_story/game/script/script_1436438b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

uint64_t class_14647dd30::vf1(struct s_1408e44d0_0 *a2)
{
    struct s_145d6edc0_32 *v1;
    struct class_14647def0 *v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = (struct s_145d6edc0_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v2 = (struct class_14647def0 *)sub_1408e6090();
            if (v2 != NULL) {
                ((struct class_14647def0 *)(v2))->ctor(this, a2);
                return (uint64_t)v2;
            }
        }
    }
    return 0;
}

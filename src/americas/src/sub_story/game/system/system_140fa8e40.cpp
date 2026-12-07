#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa8e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/network/network_141b3cd50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int32_t class_146611450::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140fa8e80_0 *v1;

    v1 = (struct s_140fa8e80_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140fa8e80(v1, this->f0x14_32);
}

int8_t sub_140fa8e80(struct s_140fa8e80_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_14546d520_0 *v3;

    if (a2 == 0) {
        v1 = sub_141b3cd50(a1);
        v2 = (uint32_t)v1 != 0;
    } else {
        v3 = (struct s_14546d520_0 *)sub_1401e8190(a1->f0x9c_32, a2);
        if (v3 != NULL) {
            v4 = sub_1401e85d0(v3);
            if ((uint32_t)v4 != 0) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}

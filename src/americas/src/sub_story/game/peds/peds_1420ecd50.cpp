#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ecd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117e30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t class_146602750::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140117e30_0 *v1;
    uint32_t v2;
    uint8_t v3, v4;

    v1 = (struct s_140117e30_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x10_32;
    v3 = this->f0x14_8;
    if (v2 == 0) {
        if ((v3 & 1) == 0) {
            return sub_144fc0700(v1);
        }
        v4 = 1;
    } else {
        v4 = v3;
    }
    return sub_140117e30(v1, v2, v4 & 1);
}

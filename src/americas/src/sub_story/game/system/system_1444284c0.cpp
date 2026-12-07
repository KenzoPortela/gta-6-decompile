#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1444284c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/system/system_144428450.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146603290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444284c0_32 *v1;
    uint8_t v2;
    struct s_1444284c0_33 *v3;

    v1 = (struct s_1444284c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1444284c0_33 *)v1->f0x20_64;
        v2 = (v3->f0x19c_8 & 4) >> 2;
    }
    return v2;
}

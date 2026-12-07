#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441eac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e930.h"
#include "americas/src/sub_story/game/frontend/frontend_14441ea30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"

int8_t class_146607df0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441eac0_32 *v1;
    uint8_t v2, v5;
    struct s_14297e930_0 *v3, *v4;

    v1 = (struct s_14441eac0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14297e930_0 *)sub_144f99170(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_14297e930_0 *)sub_14297e930(v3);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

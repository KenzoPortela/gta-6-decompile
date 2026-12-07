#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4f980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4f940.h"

int32_t class_146603e90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140cad790_0 *v1;
    struct s_140cad790_1 *v2;
    uint64_t v3;

    v1 = (struct s_140cad790_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_140cad790_1 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_140cad6d0(v1, v2, this->f0x18_8, this->f0x19_8, this->f0x1a_8, 1, 1, 1, 1, 1);
    }
    return v3;
}

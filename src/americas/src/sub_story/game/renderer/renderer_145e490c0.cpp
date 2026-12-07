#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e490c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e09d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661af50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141777370_1 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_141777370_1 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_141777370(&local_14, v1);
        v3 = local_14;
        v2 = v3 == this->f0x14_32;
    }
    return v2;
}

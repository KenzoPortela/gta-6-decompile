#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dee5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"

int8_t class_146623050::vf3(struct s_140001440_32 *a2)
{
    struct s_142dee5d0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142dee5d0_32 *)sub_144fc04a0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        sub_140019da0(v2, &local_1c);
        if (local_1c != 0) {
            sub_140019da0(v2, &local_20);
            v3 = local_20;
            return v3 == this->f0x10_32;
        }
    }
    return 0;
}

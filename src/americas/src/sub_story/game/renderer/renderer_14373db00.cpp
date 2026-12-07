#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373db00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142840930.h"
#include "americas/src/sub_story/game/task/ai_142ce9b50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146358a80::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373db00_32 *v1;
    struct s_142840930_1 *v2;
    struct s_14373db00_33 *v3;
    uint64_t v4;

    v1 = (struct s_14373db00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_142840930_1 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_14373db00_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_142840930(((struct s_1400016d0_33 *)(v3->f0x308_64)), v2);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

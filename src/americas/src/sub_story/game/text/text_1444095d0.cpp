#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444095d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/text/text_144409540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146611990::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444095d0_32 *v1;
    struct s_1444095d0_33 *v2;

    v1 = (struct s_1444095d0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444095d0_33 *)sub_144fa4e80(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0x182_8 & 0x40) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

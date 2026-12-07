#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444040b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144404040.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146613fd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444040b0_32 *v1;
    struct s_1444040b0_33 *v2;
    struct s_1444040b0_34 *v3;

    v1 = (struct s_1444040b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444040b0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1444040b0_34 *)v2->f0x1068_64;
            if (v3 != NULL) {
                return v3->f0xd0_8;
            }
        }
    }
    return 0;
}

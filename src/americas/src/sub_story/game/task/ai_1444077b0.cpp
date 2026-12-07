#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444077b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144407720.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_1466124d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145234a80_0 *v1;
    struct s_1444077b0_32 *v2;
    struct s_1444077b0_33 *v3;

    v1 = (struct s_145234a80_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444077b0_32 *)sub_145234a80(v1, 0, 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1444077b0_33 *)sub_144eb34d0(v2->f0x9c_32);
        if (v3 != NULL) {
            return (uint32_t)(v3->f0x10_8 >> 7);
        }
    }
    return 0;
}

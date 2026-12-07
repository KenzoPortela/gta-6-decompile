#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14370a2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/streaming/streaming_14370a240.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464ff950::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370a2b0_32 *v1;
    struct s_14370a2b0_33 *v2;

    v1 = (struct s_14370a2b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14370a2b0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x5ddd_8 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

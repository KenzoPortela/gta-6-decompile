#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ebfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1443ebf30.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661e2b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ebfa0_32 *v1;
    struct s_1443ebfa0_33 *v2;
    int32_t v3;

    v1 = (struct s_1443ebfa0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443ebfa0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0xd3c_32;
            return (v3 <= (int32_t)this->f0x18_32) & (v3 >= (int32_t)this->f0x14_32);
        }
    }
    return 0;
}

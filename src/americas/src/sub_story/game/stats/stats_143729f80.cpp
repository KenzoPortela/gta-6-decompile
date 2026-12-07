#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143729f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/stats/stats_143729ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_1464f1a70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143729f80_32 *v1;
    uint32_t v2, v4, v5;
    struct s_143729f80_33 *v3;

    v1 = (struct s_143729f80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143729f80_33 *)sub_144ef6280(v1->f0x9c_32);
        v4 = v3->f0x1c_32;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if (!((v4 >> 25) & 1)) {
            v5 = v3->f0xa8_32;
            if (((v4 & 0x1000000) | (v5 & 0x2000000)) == 0) {
                v2 = (v5 >> 24) & 1;
            }
        }
    }
    return v2;
}

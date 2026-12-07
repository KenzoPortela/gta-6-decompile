#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc29b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_142cc2920.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct s_1400016d0_33 *class_1463670f0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_140d91ee0_0 *v1;
    uint32_t v2;

    v1 = (struct s_140d91ee0_0 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = this->f0xc_32;
        if (v2 != 0) {
            return ((struct s_1400016d0_33 *)(sub_140d91ee0(v1, v2, 0)));
        }
    }
    return v1;
}

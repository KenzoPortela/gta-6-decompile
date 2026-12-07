#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c301a0.h"
#include "americas/src/sub_story/game/system/system_141e18520.h"
#include "americas/src/sub_story/game/peds/peds_142cc1190.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_146367b70::vf19(struct s_145c301a0_1 *a2)
{
    struct s_141e18520_0 *v1;
    uint64_t v2;

    v1 = (struct s_141e18520_0 *)a2->f0x108_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x8_32)));
        if (v2 != 0) {
            sub_141e18520(v1, v2, this->f0x10_8, this->f0x14_32, this->f0x18_32, this->f0x1c_32, this->f0xc_32);
        }
    }
    return;
}

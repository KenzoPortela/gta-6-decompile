#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144409ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/peds/peds_144409a80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146611570::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140b43950_0 *v1;

    v1 = (struct s_140b43950_0 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140b081e0(v1, ((struct s_1400016d0_33 *)(sub_144e6ea20(a2, this->f0x14_32))));
}

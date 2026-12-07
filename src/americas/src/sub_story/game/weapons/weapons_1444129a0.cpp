#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1444129a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b99d80.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660d6d0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_141b99d80_0 *v1;

    sub_142cc3ee0(a2->f0x80_64);
    v1 = (struct s_141b99d80_0 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141b99d80(v1);
}

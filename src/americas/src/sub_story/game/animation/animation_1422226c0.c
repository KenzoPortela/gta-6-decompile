#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422226c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_141b574d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1422226c0_16 *sub_1422226c0(void)
{
    struct s_1422226c0_16 *v1;

    v1 = (struct s_1422226c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_141b574f0(v1);
        v1->f0x18_32 = 0;
    }
    return v1;
}

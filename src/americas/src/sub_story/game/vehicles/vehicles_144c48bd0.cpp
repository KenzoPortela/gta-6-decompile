#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c48bd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c48a60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_146714230::vf14()
{
    uint32_t v1;

    if ((uint8_t)sub_14294eff0(*(uint32_u *)(this->f0x8_64 + 56)) == 0) {
        v1 = 5;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab440e0)));
        sub_14294f050(*(uint32_u *)(this->f0x8_64 + 56));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab440e0)));
        v1 = 2;
    }
    return v1;
}

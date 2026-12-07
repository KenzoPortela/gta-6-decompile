#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145cc6680.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_14625ec90::vf55()
{
    struct s_145cc6680_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_145cc6680_32 *)sub_145403e20(this);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        v2 = 47;
    } else {
        v3 = sub_1401140d0(((struct s_14006bfa0_0 *)(v1->f0x20_64)), v1->f0x9c_32);
        v2 = (uint8_t)v3 != 0 ? ((uint32_t)this->f0xb3_8 >> 1) & 1 : 49;
    }
    return v2;
}

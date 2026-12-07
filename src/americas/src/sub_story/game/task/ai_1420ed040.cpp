#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ed040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f4e890.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1466024b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed040_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1420ed040_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1403e2d30(((struct s_1403e2be0_0 *)(sub_144fa1020(v1->f0x9c_32))), 0xfb61fbb5, &local_38) != 0) {
            local_28 = local_38;
            ((void (*)(FD_ANYARGS))sub_144f4f0a0)(v1, &local_28,   &v2);
            return as_f32((uint32_t)v2) > this->f0x14_f32;
        }
    }
    return 0;
}

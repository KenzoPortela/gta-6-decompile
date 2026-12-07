#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ed340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466020f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed340_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420ed340_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        v2 = (v1->f0xed_8 & 0x10) >> 4;
    }
    return v2;
}

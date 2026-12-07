#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c85f70.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"

int8_t sub_142c85f70(struct s_142c85f70_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 > 13) {
        v2 = 0;
    } else if (((uint32_t)8210 >> (v1 & 0x1f)) & 1) {
        v3 = sub_142c5d610(a1);
        v2 = (uint8_t)v3 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_144be7530(struct s_144be7530_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = sub_144eda700(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 1576);
            return (v2 >> (a2 & 0x1f)) & 1;
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fd8640.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"

int8_t sub_141fd8640(uint32_t a1, uint32_t a2)
{
    struct s_141fd8640_32 *v1;

    if (((uint8_t)((a2 >> 8) & 1) | (uint8_t)sub_144e70f80(a1)) == 1) {
        v1 = (struct s_141fd8640_32 *)sub_144dd1230(a1);
        if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
            return 1;
        }
    }
    return 0;
}

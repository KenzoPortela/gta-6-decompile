#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426bc520.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vfx/vfx_1419847d0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int8_t class_14629bf60::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(a2)))));
        v2 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
        v3 = v1 == v2;
    } else {
        v3 = 0;
    }
    return v3;
}

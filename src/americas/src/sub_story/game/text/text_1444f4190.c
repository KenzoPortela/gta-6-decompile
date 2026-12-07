#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1444f4190(struct s_1444f4190_0 *a1)
{
    uint8_t v1;
    struct s_1444f4190_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1444f4190_32 *)sub_144fa1860(a1->f0x9c_32);
        v1 = (v2->f0xe5d_8 & 0x40) >> 6;
    }
    return v1;
}

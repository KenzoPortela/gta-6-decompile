#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14501fbb0.h"

int8_t sub_144be7660(struct s_144be7660_0 *a1)
{
    struct s_144be7660_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_144be7660_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_14501fbb0(v1->f0xe40_64, v1->f0xe58_64);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142703560.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

int32_t sub_142703560(struct s_142703560_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 2) {
        v1 = 2;
    } else {
        *(uint16_u *)a2 = a1->f0xa0_16;
        v1 = 0;
    }
    return v1;
}

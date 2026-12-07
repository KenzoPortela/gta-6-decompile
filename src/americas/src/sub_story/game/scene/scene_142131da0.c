#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142131da0.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"

int8_t sub_142131da0(struct s_142131da0_0 *a1)
{
    struct s_1407f6f70_0 *v1;
    uint8_t v2;

    v1 = (struct s_1407f6f70_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1407f6f70(v1);
        v2 = a1->f0x30_64 != 0;
    }
    return v2;
}

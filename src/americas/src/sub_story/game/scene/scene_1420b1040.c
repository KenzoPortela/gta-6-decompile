#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420b1040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t sub_1420b1040(struct s_1420b1040_0 *a1)
{
    struct s_140a7c560_0 *v1;

    v1 = (struct s_140a7c560_0 *)sub_144eda700(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140a7c560(v1);
}

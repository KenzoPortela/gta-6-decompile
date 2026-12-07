#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555d110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_14555d110(struct s_14555d110_0 *a1)
{
    struct s_14555d110_32 *v1;

    v1 = (struct s_14555d110_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e238f0(v1->f0x9c_32);
}

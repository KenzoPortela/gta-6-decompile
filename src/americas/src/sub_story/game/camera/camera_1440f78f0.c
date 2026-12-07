#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f78f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"

int32_t sub_1440f78f0(struct s_140dd5c50_0 *a1, struct s_140dd5c50_1 *a2, void *a3)
{
    uint8_t local_1c[4];
    uint128_t local_18;

    local_18 = *(uint128_u *)a3;
    return sub_140dd5c50(a1, a2, local_1c, &local_18);
}

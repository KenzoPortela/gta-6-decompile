#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

int32_t sub_141feea20(uint64_t a1)
{
    struct s_141feea20_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141feea20_32 *)sub_14073b020(a1);
    v2 = v1->f0x1c_32;
    if (v2 != -1) {
        v3 = v2;
    } else {
        v3 = v1->f0x18_32;
    }
    return v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a89b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_14213bb90.h"

int8_t sub_144a89b40(struct s_144a89b40_0 *a1)
{
    uint64_t v1;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfd8ad026b6d9320;
    }
    local_18 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_14213bb90(&local_18);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}

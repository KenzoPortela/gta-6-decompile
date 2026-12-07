#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142145360.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"

int32_t sub_142145360(void *a1)
{
    struct s_142145360_32 *v1;
    uint32_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_142145360_32 *)sub_140445600(&local_18);
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1->f0x50_64;
    } else {
        v2 = 0;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd3b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int32_t sub_1452dd3b0(struct s_144f64b10_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_144daa460(a1, &local_28, a2);
    *(uint128_t *)a3 = local_28;
    return v1;
}

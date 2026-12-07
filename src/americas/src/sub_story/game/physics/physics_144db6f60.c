#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144db6f60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void sub_144db6f60(struct s_144f64640_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    uint8_t local_28[32];

    sub_144f64580(a1, a3, local_28);
    v1 = *(uint32_u *)&local_28[28];
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

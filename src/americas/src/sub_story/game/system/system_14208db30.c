#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14208db30.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

int32_t sub_14208db30(struct s_14208db30_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    local_18 = a1->f0x4_64;
    return sub_144e3bf50(v1, &local_18, a2);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d5b160.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

int32_t sub_145d5b160(struct s_145d5b160_0 *a1)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    local_18 = a1->f0x4_64;
    return sub_144e3bf50(v1, &local_18, 0.1f);
}

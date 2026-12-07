#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int32_t sub_144daa490(struct s_144f64b10_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_28[32];

    v1 = sub_144f64ac0(a1, a3, local_28);
    *(uint128_t *)a2 = *(uint128_t *)&local_28[16];
    return v1;
}

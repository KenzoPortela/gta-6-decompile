#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int32_t sub_144db6f30(struct s_144f64640_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_144f64580(a1, a3, &local_28);
    *(uint128_t *)a2 = local_28;
    return v1;
}

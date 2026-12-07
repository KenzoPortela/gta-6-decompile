#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214f600.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void sub_14214f600(void *a1, struct s_144f64640_0 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t local_28;

    sub_144db6f30(a2, &local_28, a4);
    *(uint128_t *)(a1 + ((uint64_t)a3 << 4) + 880) = local_28;
    return;
}

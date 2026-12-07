#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144047700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint128_t sub_144047700(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14999aee0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14999aee0 = 0;
    return 0;
}

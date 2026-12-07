#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6a70.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"

int32_t sub_144aa6a70(void *a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_144aa6a70_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144aa6a70_32 *)sub_144a98810(&local_28);
    if (v1 == NULL) {
        v2 = 0;
    } else if (a2 == 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else if ((uint8_t)sub_141ca4790(a2, 0) == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x450_64;
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 == sub_141ca4760(a2));
    }
    return v2;
}

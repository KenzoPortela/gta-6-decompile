#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaeeb0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_141907600.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_143eaeeb0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    sub_141907600(&local_14, a2);
    v1 = local_14;
    if (sub_144f61f30(v1) == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    } else {
        v2 = *(uint32_u *)(sub_144f61f30(v1) + 1056);
    }
    *(uint32_u *)a1 = v2;
    return;
}

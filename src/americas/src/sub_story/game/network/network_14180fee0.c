#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14180fee0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_14180ff80.h"
#include "americas/src/sub_story/game/network/network_14180ffd0.h"
#include "americas/src/sub_story/game/text/text_14195f870.h"

uint64_t sub_14180fee0(struct s_14180fee0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t local_28;

    if (__builtin_expect(!!(a1->f0x14_32 != 0), 0)) {
        QueryPerformanceCounter(&local_28);
        sub_14180ff80(&local_28, local_28);
        v1 = sub_14195f910(a1);
        v2 = sub_14180ff50(a1);
        v3 = sub_14180ffd0(&local_28, (uint32_t)v2, (uint32_t)v1);
    } else {
        v3 = sub_14180ff50(a1);
    }
    a1->f0x1c_32 = v3;
    a1->f0x18_32 = v3;
    return v3;
}

uint64_t sub_14180ff50(struct s_14180ff50_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(a1->f0x14_32 != 0), 0)) {
        v2 = (uint32_t)v1;
    } else {
        v2 = mulhi_u64((a1->f0x20_32 * (uint64_t)v1) >> 2, 0x28f5c28f5c28f5c3) >> 2;
    }
    return v2;
}

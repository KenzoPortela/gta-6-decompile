#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055d60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

uint128_t sub_144055d60(uint128_t a1, struct s_144055d60_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 8) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 16) = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)((void *)a2 + 24) = 0x3dcccccd43800000;
        a2->f0x20_32 = 0x815e4fa9;
        a1 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    return a1;
}

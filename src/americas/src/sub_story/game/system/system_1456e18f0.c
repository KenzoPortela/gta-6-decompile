#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1456e18f0(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    if (a1 > 0xffffffffffffffd8) {
        sub_14220b8c0();
    }
    v1 = sub_144f97130(a1 + 39);
    if (v1 == 0) {
        _invalid_parameter_noinfo_noreturn();
    }
    v2 = (void *)((v1 + 39) & 0xffffffffffffffe0);
    *(uint64_u *)(v2 - 8) = v1;
    return v2;
}

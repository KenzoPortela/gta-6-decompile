#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411407f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140830.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_1411407f0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint8_t local_210;

    local_210 = 0;
    sub_141140830(&local_210, "vehicle_instruments_%d", a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, &local_210,   &v1);
    *(uint32_u *)a2 = v1;
    return;
}

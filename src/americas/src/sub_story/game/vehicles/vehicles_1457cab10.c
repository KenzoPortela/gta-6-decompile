#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cab10.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"

int32_t sub_1457cab10(void *a1)
{
    int32_t v1;
    uint32_t local_1c;

    local_1c = 0;
    sub_1418369a0(a1, &local_1c);
    v1 = local_1c + ((uint64_t)*(uint32_u *)a1 << 1) + 4;
    return v1 > 65535 ? 0 : v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7ec20.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e830.h"
#include "americas/src/sub_story/game/network/network_144381eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_141c7ec20(void *a1, void *a2)
{
    struct class_1465e81b0 *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    v1 = (struct class_1465e81b0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e81b0 *)(v1))->ctor();
    }
    sub_144381eb0(a1, v1, &local_28);
    *(uint32_u *)(*(uint64_u *)a1 + 48) = 0x2546b0e4;
    return a1;
}

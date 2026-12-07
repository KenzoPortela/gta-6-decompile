#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"

uint64_t sub_145546ef0(void *a1)
{
    int64_t v1, v2;
    bool v3;
    uint64_t local_20;

    v1 = *(uint64_u *)a1;
    local_20 = v1;
    for (;;) {
        if (v1 < 0) {
            v1 = sub_1400062d0(a1, 1, &local_20);
            if ((uint8_t)v1 != 0) break;
            v1 = local_20;
        } else {
            v2 = atomic_cas64((uint64_t)a1, (uint64_t)v1, (uint64_t)(v1 + 4294967296));
            v3 = v1 == v2;
            v1 = v3 ? v1 : v2;
            if (local_20 == (uint64_t)v1) break;
            local_20 = v1;
        }
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450dc20.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8490.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_14450dc20(uint32_t a1, uint32_t a2, void *a3)
{
    void *v1;
    uint8_t v2;
    uint8_t local_30[16];

    sub_142b31d00(*(uint64_u *)sub_1419f8490(), local_30, a1);
    v1 = *(ptr_u *)&local_30[8];
    v2 = (*(uint32_u *)&local_30[4] > a2) & ((int32_t)a2 > -1);
    if (v2 != 1) {
        if (v1 == NULL) {
            return v2;
        }
    } else {
        *(uint32_u *)a3 = *(uint32_u *)(v1 + ((uint64_t)a2 << 2));
    }
    sub_144d9c130(v1);
    return v2;
}

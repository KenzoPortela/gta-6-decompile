#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c05ce0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/system/system_14246f9e0.h"

void sub_144c05ce0(void *a1, uint32_t a2)
{
    uint128_t v1;
    void *v2, *v3;
    uint8_t local_20[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (void *)sub_140350170(local_20);
    if (v2 != NULL) {
        v3 = (void *)VCALL(v2, 45)(v2, 0);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 9))(v3)   != 0) {
                sub_14246f9e0(VCALL(v3, 45)(v3), a2, 0, 0); return;
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144488250.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144488250(uint32_t a1, struct s_144488250_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_28);
        if (v3 != 0) {
            *(uint32_u *)local_28 = 0xe7a8cdf1;
            *(uint8_t *)&local_28[4] = a3;
            *(uint8_t *)&local_28[5] = a4;
            sub_142de6450(a1, local_28, v3);
        }
    }
    return;
}

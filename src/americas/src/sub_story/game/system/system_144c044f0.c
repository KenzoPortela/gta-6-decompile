#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c044f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/peds/peds_142d45ff0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144c044f0(void *a1, struct s_144c044f0_1 *a2, uint8_t a3)
{
    struct s_142d45ff0_0 *v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_142d45ff0_0 *)sub_141a0d960(&local_28);
    if (v1 != NULL) {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        *(uint64_u *)local_38 = v2;
        *(uint64_u *)&local_38[8] = v3;
        if (v2 != 0) {
            v4 = (void *)sub_14526e340(local_38);
            if (v4 != NULL) {
                sub_142d45ff0(v1, v4, (__clobbered_r8 & 0xffffffffffffff00) | 1, a3); return;
            }
        }
    }
    return;
}

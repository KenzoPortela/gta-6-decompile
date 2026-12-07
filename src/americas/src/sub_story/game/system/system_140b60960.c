#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b60960.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

void sub_140b60960(struct s_140b60960_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint8_t local_30[16];

    v1 = (void *)a1 + 220;
    if (*(uint128_u *)v1 != 0) {
        return;
    }
    if (*(uint32_u *)a2 != 0 || *(uint32_u *)(a2 + 4) != 0 || *(uint32_u *)(a2 + 8) != 0 || *(uint32_u *)(a2 + 12) != 0) {
        v2 = a1->f0x8_32;
        if ((uint8_t)sub_144fa9750(v2) == 0) {
            if ((uint8_t)sub_144fc2ca0(v2) == 0 && (v2 & 0xff00) != 0) {
                *(uint128_u *)v1 = *(uint128_u *)a2;
                return;
            }
        }
    }
    VCALL(a1, 20)(a1, local_30);
    a2 = (uint64_t)local_30;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    return;
}

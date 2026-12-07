#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bdf6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_143991380.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144bdf6b0(struct s_144bdf6b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144bdf6b0_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144bdf6b0_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            sub_144bdf700(v3->f0x9c_32, a2); return;
        }
    }
    return;
}

void sub_144bdf700(uint32_t a1, uint32_t a2)
{
    struct s_143991380_0 *v1;
    uint32_t local_14;

    v1 = (struct s_143991380_0 *)sub_144f12500(a1);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14 = a2 & 0x1fffff;
        sub_143991380(v1, &local_14);
    }
    return;
}

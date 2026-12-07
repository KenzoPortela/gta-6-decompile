#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302cab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f84b0.h"

void sub_14302cab0(struct s_14302cab0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_140b49020_0 *v3;
    uint8_t local_48[44];

    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 1)(a1);
    a1->f0x110_32 = (uint32_t)sub_1458f87c0();
    if (a3 == 0) {
        return;
    }
    *(ptr_u *)local_48 = a2;
    *(uint32_u *)&local_48[8] = 0xffffffff;
    *(uint64_u *)&local_48[24] = 1;
    *(uint32_u *)&local_48[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_48[32] = 0;
    }
    *(uint32_u *)&local_48[36] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_48[36] = 0;
    }
    v3 = *(ptr_u *)&g_1499a9f98;
    *(uint32_u *)&local_48[40] = 0;
    *(uint64_u *)&local_48[16] = 0;
    sub_141c0ffa0(v3, local_48, a3, (void *)a1 + 16);
    return;
}

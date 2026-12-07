#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c58d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_1407c59b0.h"
#include "americas/src/sub_story/game/system/system_14392a5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99140.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407c58d0(struct s_1407c58d0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1407c58d0_35 *v1;
    void *v2;
    uint32_t v3;
    struct s_1407c58d0_36 *v4;
    uint16_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1) {
        sub_144e99140(sub_14392a5c0, a1, (uint16_t)a2); return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2 + (uint16_t)a2 * v1->f0x8_32 + 156);
    v4 = (struct s_1407c58d0_36 *)sub_144ed8740(v3);
    if (v4 == NULL || (v4->f0x5c_8 & 1) != 0) {
        if ((uint8_t)sub_1407c59b0(v3, &local_1c) != 0) {
            sub_144e98dd0(a1->f0x18_64 + 16, local_1c, a3);
        }
    }
    return;
}

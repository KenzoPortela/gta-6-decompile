#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140657210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/control/control_1453576c0.h"
#include "americas/src/sub_story/game/task/ai_145357720.h"

int8_t sub_140657210(struct s_140657210_0 *a1, struct s_144ef74d0_0 *a2, uint64_t a3, uint128_t a4)
{
    struct s_1453576c0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_1c;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1453576c0(v1, a2);
        if ((uint8_t)v2 != 0) {
            v3 = *(uint64_u *)&g_14ab56e38;
            if (v3 != 0) {
                local_1c = 0;
                sub_145357720(a2, v3, &local_1c, a4);
                v4 = local_1c;
                a1->f0x170_32 = v4;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
        }
    }
    a1->f0x170_32 = 0;
    return v2;
}

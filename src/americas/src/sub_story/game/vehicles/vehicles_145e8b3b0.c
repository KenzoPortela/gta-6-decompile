#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8b3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144a9c900.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

void sub_145e8b3b0(struct s_145e8b3b0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2, v4;
    struct s_145e8b3b0_32 *v3;
    void *v5, *v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145e8b3b0_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144eae8c0(v3->f0x9c_32);
    if (v4 == 0) {
        v4 = sub_144a9c900(*(uint64_u *)&g_14ab56e30, v3);
        if (v4 == 0) {
            return;
        }
        v5 = (void *)(v4 + 236);
        *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
    }
    v6 = (void *)(v4 + 352);
    *(uint8_t *)v6 = (a3 << 1) | a2 | (*(uint8_t *)v6 & 0xfc);
    sub_1451040e0(v3, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}

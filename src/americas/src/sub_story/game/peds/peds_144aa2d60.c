#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa2d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1412e0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

int8_t sub_144aa2d60(struct s_144aa2d60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa2d60_32 *v3;
    struct s_144aa2d60_33 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa2d60_32 *)sub_14133bbd0(local_20);
        if (v3 != NULL) {
            v4 = (struct s_144aa2d60_33 *)sub_14523f870(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_1412e0b90(v4, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                return v4->f0x14_32 == a2;
            }
        }
    }
    return 0;
}

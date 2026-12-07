#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"

void sub_144be9110(struct s_144be9110_0 *a1, uint8_t a2, uint64_t a3)
{
    struct s_145282ce0_0 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint128_t *)local_28 = 0;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = sub_145282ce0(v1, a2, (a3 & 0xffffffffffffff00) | (~(uint8_t)a3 & a2), 0);
        if (v4 == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            sub_140445690(v4, local_28);
            v2 = *(uint64_u *)local_28;
            v3 = *(uint64_u *)&local_28[8];
        }
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = (uint32_t)(v2 >> 32);
    a1->f0x8_32 = v3;
    a1->f0xc_32 = (uint32_t)(v3 >> 32);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa5990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeea70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_144aa5990(struct s_144aa5990_0 *a1, uint32_t a2)
{
    struct s_144aa5990_32 *v1;
    uint64_t v2;
    uint8_t local_40[48];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144aa5990_32 *)sub_141aeea70(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1450e1520(a1->f0x9c_32);
    if (v2 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v2 = sub_1450e1520(a1->f0x9c_32);
        if (v2 == 0) {
            return;
        }
    }
    *(uint64_u *)local_40 = 0x300000002;
    *(uint8_t *)&local_40[12] = 0;
    *(uint32_u *)&local_40[8] = 0;
    *(uint16_u *)&local_40[13] = 257;
    *(uint32_u *)&local_40[15] = 0;
    *(uint16_u *)&local_40[19] = 0;
    *(uint128_u *)&local_40[24] = 0;
    *(uint64_u *)&local_40[40] = 0;
    *(uint32_u *)&local_40[40] = 1;
    sub_141a84900(v2 + 16, v1->f0x50_32, local_40);
    return;
}

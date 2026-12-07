#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0e940.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c640.h"
#include "americas/src/sub_story/game/control/control_1417f48d0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ea20.h"
#include "americas/src/sub_story/game/camera/camera_143e58230.h"
#include "americas/src/sub_story/game/audio/audio_143e583a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ddb0.h"

void sub_141d0e940(void)
{
    struct s_141d0e940_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_141d0e940_1 *v5;
    void *v6;
    uint8_t local_138[12];

    if (*(uint32_u *)&g_147f4b644 != 0) {
        v1 = *(ptr_u *)&g_147f4b648;
        v2 = v1->f0x0_32;
        *(uint32_u *)local_138 = v2;
        *(uint64_u *)&local_138[4] = v1->f0x4_64;
        ((void (*)(FD_ANYARGS))sub_141d0ea20)(local_138, (uint8_t)v2);
        v3 = *(uint32_u *)&g_147f4b644;
        v4 = v3 - 1;
        if (v3 != 1) {
            v5 = *(ptr_u *)&g_147f4b648;
            v6 = (void *)v5 + v4 * 12;
            v5->f0x8_32 = *(uint32_u *)(v6 + 8);
            v5->f0x0_64 = *(uint64_u *)v6;
        } else {
            v4 = 0;
        }
        *(uint32_u *)&g_147f4b644 = v4;
    }
    if (*(uint32_u *)&g_14a210c54 != 0) {
        if (*(uint32_u *)&g_14a210c50 == *(uint32_u *)&g_14abbef44) {
            sub_145a8ddb0();
        }
    }
    if (*(uint8_t *)&g_147f563ae != 0) {
        sub_1417f48d0(local_138, 1);
        sub_143e58230(local_138, 2048);
    } else {
        if (*(uint8_t *)&g_147f563ad == 0) {
            return;
        }
        sub_1417f48d0(local_138, 1);
        sub_143e583a0();
    }
    *(uint8_t *)&g_147f563ae = 0;
    *(uint8_t *)&g_147f563ad = 0;
    return;
}

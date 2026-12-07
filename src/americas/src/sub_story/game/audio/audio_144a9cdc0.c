#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"

void sub_144a9cdc0(struct s_144a9cdc0_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_1410483d0_1 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1410483d0_1 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            *(uint64_u *)&local_28[4] = 0xffffffff;
            *(uint16_u *)&local_28[12] = 0;
            *(float_u *)local_28 = a2;
            sub_1410483d0(&g_14a4a2a00, v3, local_28);
        }
    }
    return;
}

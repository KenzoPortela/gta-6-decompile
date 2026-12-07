#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_145e06ec0(struct s_145e06ec0_0 *a1)
{
    struct s_145e06ec0_32 *v1;
    uint64_t v2;
    uint8_t local_40[48];

    v1 = (struct s_145e06ec0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xe50_8 & 0x40) == 0) {
        return;
    }
    if ((uint8_t)sub_140668f60(a1, 0) == 0) {
        v2 = sub_1450e1520(a1->f0x9c_32);
        if (v2 != 0) {
            *(uint32_u *)&local_40[8] = 0;
            *(uint8_t *)&local_40[12] = 0;
            *(uint16_u *)&local_40[13] = 257;
            *(uint64_u *)local_40 = 0x300000000;
            *(uint32_u *)&local_40[15] = 0;
            *(uint16_u *)&local_40[19] = 0;
            *(uint128_u *)&local_40[24] = 0;
            *(uint64_u *)&local_40[40] = 0;
            sub_141463af0(v2 + 16, 1, local_40);
        }
    }
    v1->f0xe50_8 = v1->f0xe50_8 & 0xbf;
    return;
}

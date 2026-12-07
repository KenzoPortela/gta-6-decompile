#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e8f940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe570.h"
#include "americas/src/sub_story/game/scene/scene_140fbe600.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_145e8f940(struct s_145e8f940_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    struct s_145e8f940_32 *v6;
    struct s_140fbe580_0 *v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    if ((v1 | v2 | v3) != 0 || v4 != 0) {
        v5 = ((uint64_t)v2 << 32) | v1;
        *(uint64_u *)local_18 = v5;
        *(uint32_u *)&local_18[8] = v3;
        *(uint32_u *)&local_18[12] = v4;
        if (v5 != 0) {
            v6 = (struct s_145e8f940_32 *)sub_14526e340(local_18);
            if (v6 != NULL) {
                v7 = (struct s_140fbe580_0 *)sub_140fbe600(v6->f0x9c_32);
                if (v7 != NULL) {
                    sub_140fbe570(v7, a2); return;
                }
            }
        }
    }
    return;
}

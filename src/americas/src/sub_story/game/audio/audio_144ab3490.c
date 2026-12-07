#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab3490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144ab3490(struct s_144ab3490_0 *a1, struct s_144ab3490_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_140a319b0_0 *v5;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_140a319b0_0 *)sub_14526e340(local_38);
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = sub_140a319b0(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
            if (v6 == 0) {
                v3 = 0;
                v4 = 0;
            } else {
                sub_140445690(v6, local_28);
                v3 = *(uint64_u *)local_28;
                v4 = *(uint64_u *)&local_28[8];
            }
        }
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = (uint32_t)(v3 >> 32);
    a1->f0x8_32 = v4;
    a1->f0xc_32 = (uint32_t)(v4 >> 32);
    return;
}

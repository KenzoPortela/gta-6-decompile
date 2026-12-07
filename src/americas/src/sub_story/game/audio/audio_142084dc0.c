#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142084dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_142084dc0(struct s_142084dc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_142084dc0_32 *v3;
    struct s_142084dc0_33 *v4;
    uint32_t v5;
    uint8_t local_20[16];

    if (a2 > 3) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142084dc0_32 *)sub_1407ba630(local_20);
        if (v3 != NULL) {
            v4 = (struct s_142084dc0_33 *)sub_144fa4e80(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_14003d990(v4->f0x10_32, v4->f0x108_32, local_20);
                v5 = *(uint32_u *)local_20;
                return (v5 >> (a2 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}

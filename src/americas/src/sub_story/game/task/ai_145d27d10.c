#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d27d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141f9f620.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_145d27d10(struct s_145d27d10_0 *a1, uint32_t a2, struct s_145d27d10_2 *a3)
{
    uint32_t v1;
    struct s_145d27d10_32 *v2;
    uint64_t v3, v4;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint8_t local_28[8];

    if ((a2 & 0x1fc0000) == 0x140000 || a1 == NULL) {
        return 0;
    }
    v1 = a3->f0x10_32;
    if (v1 == 72) {
        v2 = (struct s_145d27d10_32 *)a3->f0xe0_64;
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 348) {
            v3 = sub_1450fb340(v2->f0x1c0_32);
            if (v3 != 0) {
                v4 = sub_144de6230(a1->f0x9c_32);
                if (v3 == v4) {
                    return 1;
                }
            }
        }
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    if (v1 == 33) {
        v4 = sub_1426e32b0(a1, local_28, local_30, local_38);
    } else {
        if (v1 != 32 || (a3->f0xe8_8 & 4) == 0) {
            return 0;
        }
        v4 = sub_141f9f620(a3, a1, local_28, local_30, local_38);
    }
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    return 0;
}

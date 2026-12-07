#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

uint64_t sub_141564050(struct s_141564050_0 *a1)
{
    uint8_t v1;
    struct s_141564050_32 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_141564050_33 *v5;

    if ((uint8_t)sub_144f662d0(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = (struct s_141564050_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        if ((v2->f0x3c3_8 & 0x10) == 0) {
            return 0;
        }
        v3 = v2->f0x3b8_32;
        if (v3 < 1) {
            return 0;
        }
        v4 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)((void *)v2 + (v4 << 2) + 850) << 16 == 0x15c0000) break;
            v4 = v4 + 1;
            if ((uint64_t)v3 == v4) {
                return 0;
            }
        }
        return sub_144eb7510(v2->f0x650_64, 348);
    }
    if (v1 == 4) {
        v5 = (struct s_141564050_33 *)sub_1452feab0(a1->f0x9c_32);
        if (v5 != NULL) {
            return sub_144eb7520(v5->f0x70_64, 348, 0);
        }
    }
    return 0;
}

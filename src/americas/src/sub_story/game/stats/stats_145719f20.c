#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145719f20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int8_t sub_145719f20(struct class_1463fc300 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_145719f20_32 *v2;
    uint16_t v3;

    if (a3 != 0) {
        v1 = sub_1404a56a0(a2);
        v2 = (struct s_145719f20_32 *)sub_144f1b9b0((uint16_t)v1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x78_16;
        if (v3 == 0) {
            return 0;
        }
        if (sub_140bb9320(v2->f0x70_64, v3, a3) == 0) {
            return 0;
        }
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_140e282f0(a1, 19);
    return 1;
}

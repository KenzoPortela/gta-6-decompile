#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140350330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int8_t sub_140350330(struct s_140350330_0 *a1, uint64_t a2)
{
    struct s_140350330_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 != NULL) {
        v1 = (struct s_140350330_32 *)sub_144ef4370(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (uint32_t)(a2 >> 56) & 1;
            v3 = sub_140350380(v1->f0x8_64, (uint8_t)v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140350380(uint64_t a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_140350380_32 *v1;
    struct s_140350380_33 *v2;

    if (a2 != 0) {
        return 0;
    }
    v1 = (struct s_140350380_32 *)sub_1403503d0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            v2 = (struct s_140350380_33 *)sub_1402eb370(v1, 0);
            if (v2 == NULL) {
                return 0;
            }
            if ((v2->f0xb240_8 & 8) == 0) {
                return 0;
            }
            rsi = 0;
        }
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

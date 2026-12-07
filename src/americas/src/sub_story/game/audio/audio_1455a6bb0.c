#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a6bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t sub_1455a6bb0(struct s_1455a6bb0_0 *a1, struct s_1455a6bb0_1 *a2)
{
    uint64_t v1;
    struct s_1455a6bb0_32 *v2;
    uint8_t v3;

    if (a2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1455a6bb0_32 *)sub_1450bb780(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x208_8 & 0x20) != 0), 0)) {
        v3 = a1->f0x155_8;
        if (v3 <= 15) {
            v1 = (uint32_t)0x80c0 >> (v3 & 0x1f);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

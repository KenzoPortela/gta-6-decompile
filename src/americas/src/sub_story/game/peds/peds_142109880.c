#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142109880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/task/ai_141349460.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_142109880(struct class_146660100 *a1)
{
    uint64_t rsi;
    struct s_142109880_32 *v1;
    uint64_t v2;
    struct s_14026a8d0_0 *v3;

    v1 = (struct s_142109880_32 *)a1->f0x10_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 21) & 4) != 0 || (*(uint8_t *)(v2 + 161) & 4) != 0) {
            return rsi;
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x133_8 & 8) != 0) {
        return rsi;
    }
    v3 = (struct s_14026a8d0_0 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v3 != NULL) {
        if ((uint8_t)sub_141349460(v1, v3, __noarg, __noarg) != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

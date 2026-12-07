#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd34f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140f03790.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t sub_141fd34f0(struct s_140082c90_0 *a1, struct s_140082c90_2 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144e72580(a3) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140f03790(a2, a1, 1, 0) != 0) {
        return v1;
    }
    v2 = sub_140082c90(a1, 96, a2);
    if ((uint32_t)v2 != 0) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v2) <= 2000) {
            return v1;
        }
    }
    return 0;
}

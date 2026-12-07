#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t sub_140b68710(struct s_144fe0120_0 *a1, struct s_144fe0120_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint32_t v1;

    if ((void *)a1 == a2) {
        v1 = 0;
    } else {
        if (a3 == 0) {
            if ((uint8_t)sub_144fe0120(a1, a2, 0, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                return 0;
            }
            rsi = 0;
        }
        v1 = (rsi & 0xffffffffffffff00) | 1;
    }
    return v1;
}

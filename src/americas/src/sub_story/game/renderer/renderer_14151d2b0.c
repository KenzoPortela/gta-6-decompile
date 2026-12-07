#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_14151d2b0(struct s_14151d2b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144f662d0_0 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x94_8 & 8) != 0) {
        return v1;
    }
    if (a1->f0x250_32 == 0 || a1->f0x98_32 == 0) {
        return 0;
    }
    v2 = (struct s_144f662d0_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_144f662d0(v2) == 0) {
            if ((uint8_t)sub_145311e80((void *)a1 + 16) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

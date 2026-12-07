#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1421457b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

int8_t sub_1421457b0(struct s_1421457b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 > 70) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) != 0) {
        v2 = sub_1404c2d80(v1, a2);
        if ((uint32_t)v2 != 0 && *(uint32_u *)&g_14abbef40 - (uint32_t)v2 < a3) {
            return 1;
        }
    }
    return 0;
}

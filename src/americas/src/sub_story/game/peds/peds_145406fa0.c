#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145406ff0.h"
#include "americas/src/sub_story/game/peds/peds_145407060.h"

int8_t sub_145406fa0(struct s_145406fa0_0 *a1, uint8_t a2)
{
    struct s_145406fa0_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v1 = (struct s_145406fa0_32 *)sub_144dd79f0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_145406ff0(v1->f0x8_64, v1->f0x1600_8) == 0) {
                return 0;
            }
        }
    }
    v2 = sub_145407060(a1);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    return 0;
}

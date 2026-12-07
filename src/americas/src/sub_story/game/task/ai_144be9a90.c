#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t sub_144be9a90(struct s_144be9a90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        v1 = sub_144f3aef0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_14068e100(v1 + 1232, a2);
            if ((uint32_t)v2 != 0) {
                if (*(uint32_u *)&g_14abbef40 - (uint32_t)v2 < a3) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

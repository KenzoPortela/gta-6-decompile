#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_144be7370(struct s_144be7370_0 *a1)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        v1 = sub_144f3aef0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_1450e52e0(v1 + 16, 197);
            if (*(uint32_u *)&g_14abbef40 - (uint32_t)v2 < 250) {
                return 1;
            }
        }
    }
    return 0;
}

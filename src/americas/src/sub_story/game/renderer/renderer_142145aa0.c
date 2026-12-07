#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142145aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_142145aa0(struct s_142145aa0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 > 291) {
        v1 = 0;
    } else {
        v2 = sub_144f3aef0(a1->f0x9c_32);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = sub_1450e52e0(v2 + 16, a2);
            v1 = (*(uint32_u *)&g_14abbef40 - (uint32_t)v3 < a3) & ((uint32_t)v3 != 0);
        }
    }
    return v1;
}

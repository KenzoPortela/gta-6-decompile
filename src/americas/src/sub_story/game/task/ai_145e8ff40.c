#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e8ff40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

int32_t sub_145e8ff40(struct s_145e8ff40_0 *a1)
{
    uint32_t v1, v3;
    struct s_145e8ff40_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_145e8ff40_32 *)sub_145009180(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x94_32 * 9;
            v1 = ((v3 >> 11) ^ v3) * 0x8001;
        }
    }
    return v1;
}

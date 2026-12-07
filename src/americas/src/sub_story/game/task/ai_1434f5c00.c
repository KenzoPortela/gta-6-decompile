#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f5c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1434f5c00(struct s_1434f5c00_0 *a1)
{
    uint32_t v1;
    struct s_1434f5c00_32 *v2;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v2 = (struct s_1434f5c00_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 == NULL || (v2->f0xe45_8 & 4) != 0) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    return v1;
}

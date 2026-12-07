#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1403e2250(uint32_t a1)
{
    struct s_1403e2250_32 *v1;
    uint8_t v2;

    v1 = (struct s_1403e2250_32 *)sub_144fa1860(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xe45_8 & 4) >> 2;
    }
    return v2;
}

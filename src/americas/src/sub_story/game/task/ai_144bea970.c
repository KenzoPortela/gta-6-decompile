#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bea970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c85e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8980.h"

void sub_144bea970(struct s_144bea970_0 *a1)
{
    uint32_t local_c;

    if (a1 != NULL) {
        local_c = 0;
        if ((uint8_t)sub_1430c85e0(a1->f0x9c_32, &local_c) != 0) {
            sub_1451b8b60(local_c, a1->f0x9c_32); return;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be39c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_144be39c0(struct s_144be39c0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144fa1860(a1->f0x9c_32) + 3688;
        *(uint64_u *)v1 = (*(uint64_u *)v1 & 0xffbfffffffffffff) | ((uint64_t)a2 << 54);
    }
    return;
}

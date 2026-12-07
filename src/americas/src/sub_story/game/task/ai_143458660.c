#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143458660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_143458660(struct s_143458660_0 *a1, uint32_t a2)
{
    if (a1->f0x338_32 == a2) {
        return;
    }
    a1->f0x338_32 = a2;
    if (a1->f0x370_32 == 0) {
        a1->f0x370_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_1451ba480(a1, 4); return;
}

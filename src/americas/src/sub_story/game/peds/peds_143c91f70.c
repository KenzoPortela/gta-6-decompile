#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c91f70.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"

void sub_143c91f70(struct s_143c91f70_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        a1->f0x1fa_8 = 0;
        sub_1430a02d0(a1);
        if ((uint8_t)a2 != 0) {
            sub_1430a2640(a1); return;
        }
    }
    return;
}

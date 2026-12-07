#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246cc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_14246cc70(struct s_14246cc70_0 *a1, struct s_1450bc1b0_1 *a2)
{
    void *v1;

    if (a2 == NULL || a1->f0x64_8 == 0) {
        return;
    }
    v1 = (void *)a1 + 304;
    sub_1450bc1b0(v1, 0);
    sub_1450bc1b0(v1, a2); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142449c40.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143164f40.h"

void sub_142449c40(struct s_142449c40_0 *a1)
{
    if (a1->f0x15_8 == 0) {
        a1->f0x15_8 = 1;
        sub_143164f40((void *)a1 + 12);
        VCALL(a1, 3)(a1); return;
    }
    return;
}

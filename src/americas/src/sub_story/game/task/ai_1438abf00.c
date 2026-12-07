#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438abf00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"

void sub_1438abf00(struct class_146519000 *a1)
{
    struct s_140329f40_0 *v1;

    v1 = (struct s_140329f40_0 *)a1->f0x10_64;
    if ((uint8_t)sub_140329f40(v1, 0x119f1244) == 0) {
        return;
    }
    sub_14020d670(a1, sub_143850a40(v1), 0); return;
}

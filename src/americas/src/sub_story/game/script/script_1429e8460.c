#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e8460.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_140999dc0.h"

void sub_1429e8460(struct s_1429e8460_0 *a1)
{
    struct s_1429e8460_32 *v1;

    v1 = (struct s_1429e8460_32 *)a1->f0x60_64;
    if (v1 == NULL || (int32_t)v1->f0x70_32 <= 0) {
        return;
    }
    sub_140999dc0(v1); return;
}

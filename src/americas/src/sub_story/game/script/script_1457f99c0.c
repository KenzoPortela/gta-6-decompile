#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f99c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"

void sub_1457f99c0(struct s_1457f99c0_0 *a1, struct s_1457f99c0_1 *a2, struct s_1457f99c0_2 *a3)
{
    struct s_140787a70_0 *v1;
    uint64_t local_20;
    uint64_t local_18;

    if (a2->f0x420_32 != a3->f0x420_32) {
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_18 = a1->f0x68_64;
        sub_140787a70(v1, &local_18);
        local_20 = a1->f0x60_64;
        sub_140787a70(v1, &local_20);
    }
    return;
}

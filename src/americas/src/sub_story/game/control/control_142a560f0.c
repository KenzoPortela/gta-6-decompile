#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a560f0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"

void sub_142a560f0(struct s_142a560f0_0 *a1)
{
    struct s_140787a70_0 *v1;
    uint64_t local_10;

    if (a1->f0x24_8 == 1) {
        sub_140c1b970((void *)a1 + 24, 0);
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_10 = a1->f0xc_64;
        sub_140787a70(v1, &local_10);
        a1->f0xc_64 = 0;
    }
    return;
}

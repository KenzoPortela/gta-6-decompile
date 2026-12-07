#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb0d0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_140ca6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141424f50.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

void class_1465c02c0::vf9()
{
    sub_1456fb100(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1456fb100(struct class_1465c02c0 *a1)
{
    struct s_1456fb100_32 *v1;

    a1->f0x30_32 = 1;
    v1 = (struct s_1456fb100_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x178_64 != 0) {
        sub_141424f50(((struct class_1465bdf50 *)(a1)));
        v1 = (struct s_1456fb100_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 73, ((char *)((void *)a1)) + 96); return;
}

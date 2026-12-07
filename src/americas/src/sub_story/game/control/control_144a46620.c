#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a46620.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_144a46350.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_144a46620(struct class_1466ca4b0 *a1)
{
    struct s_144a46620_33 *v1;

    sub_144ecf9d0(a1);
    v1 = (struct s_144a46620_33 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x1d9_8 = 0;
        v1->f0x1bc_64 = 0;
    }
    sub_144ecf9b0(); return;
}

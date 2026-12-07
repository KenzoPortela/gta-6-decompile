#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1417f70e0(struct s_1417f70e0_0 *a1, uint32_t a2)
{
    struct class_146316160 *v1;

    if (a1->f0x14b_8 == 1) {
        sub_142a57da0(a1, a2); return;
    }
    v1 = (struct class_146316160 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = a1->f0x140_32;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146316160;
        v1->f0x10_32 = a2;
    }
    sub_140c1b850(v1); return;
}

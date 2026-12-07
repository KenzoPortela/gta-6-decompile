#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ff800.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/control/control_14410f3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458052c0.h"

void sub_1440ff800(uint64_t a1)
{
    struct s_1440ff800_32 *v1;

    v1 = (struct s_1440ff800_32 *)sub_1458052c0(a1);
    v1->f0x38_64 = (uint64_t)sub_14410f3c0;
    v1->f0x78_32 = 0x48240e56;
    return;
}

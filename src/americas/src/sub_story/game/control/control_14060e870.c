#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060e870.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/control/control_14060e890.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"

void sub_14060e870(struct s_14060e870_0 *a1, struct s_1447e7880_1 *a2, uint16_t a3)
{
    a1->f0x360_32 = 0;
    a1->f0x378_16 = a1->f0x378_16 + a3;
    sub_14060e890(a1, a2); return;
}

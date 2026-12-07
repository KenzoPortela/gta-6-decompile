#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140ea1dc0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_1409f4410.h"

void sub_140ea1dc0(uint64_t a1, struct s_140ea1dd0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140ea1dd0(a2); return;
}

struct s_140ea1dd0_0 *sub_140ea1dd0(struct s_140ea1dd0_0 *a1)
{
    sub_1409f4410(a1);
    a1->f0x10_32 = 0x3f800000;
    return a1;
}

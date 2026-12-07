#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145440ec0.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"

int8_t sub_145440ec0(struct s_145440ec0_0 *a1)
{
    do {
        a1 = (struct s_145440ec0_0 *)a1->f0x18_64;
    } while (a1 != NULL && a1->f0x4ac_8 != 1);
    return a1 != NULL;
}

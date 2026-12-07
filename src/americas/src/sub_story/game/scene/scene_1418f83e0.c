#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_1418f83e0(struct s_1452da260_0 *a1)
{
    struct s_1418f83e0_32 *v1;

    v1 = (struct s_1418f83e0_32 *)sub_1452da260(a1);
    if (v1 != NULL) {
        if ((uint32_t)sub_1404cbce0((void *)v1 + 4256) == 2) {
            v1->f0x15b0_32 = 1;
        }
    }
    return;
}

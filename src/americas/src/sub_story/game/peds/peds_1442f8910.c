#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f8910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"

uint64_t sub_1442f8910(struct s_1442f8910_0 *a1)
{
    struct s_14384f830_0 *v1;

    v1 = (struct s_14384f830_0 *)a1->f0x0_64;
    if (a1->f0x8_8 != 1) {
        return sub_14384f8e0(v1, 0);
    }
    return sub_14384f830(v1);
}

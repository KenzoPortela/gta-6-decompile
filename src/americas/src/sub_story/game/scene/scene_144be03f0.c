#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be03f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c930.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

void sub_144be03f0(struct s_144be03f0_0 *a1, int32_t a2)
{
    struct s_144be03f0_32 *v1;

    if (((a2 < 0) | (a1 == NULL)) == 0) {
        v1 = (struct s_144be03f0_32 *)sub_144eda820(a1->f0x9c_32);
        v1->f0x54_16 = a2;
        v1->f0x56_8 = 1;
    }
    return;
}

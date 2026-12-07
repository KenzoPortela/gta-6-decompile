#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a41110.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"

struct s_144a41110_16 *sub_144a41110(void *a1)
{
    struct s_144a41110_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0xe40_64 = v1->f0xe40_64 | 0x400000000000000;
    return v1;
}

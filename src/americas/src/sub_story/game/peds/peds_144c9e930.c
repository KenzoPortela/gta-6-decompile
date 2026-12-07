#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c9e930.h"
#include "americas/src/sub_story/game/scene/scene_1445469d0.h"

struct s_144c9e930_16 *sub_144c9e930(void *a1)
{
    struct s_144c9e930_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0xac_32 = v1->f0xac_32 | 4;
    v1->f0xb0_32 = 0x1ffff;
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f34c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9080.h"

struct s_145f34c50_16 *sub_145f34c50(void *a1)
{
    struct s_145f34c50_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0x8a_16 = v1->f0x8a_16 & 0xff7f;
    return v1;
}

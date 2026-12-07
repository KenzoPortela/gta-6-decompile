#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142e48c80.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

struct s_142e48c80_16 *sub_142e48c80(void *a1)
{
    struct s_142e48c80_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0x50_64 = v1->f0x50_64 | 0x8000;
    return v1;
}

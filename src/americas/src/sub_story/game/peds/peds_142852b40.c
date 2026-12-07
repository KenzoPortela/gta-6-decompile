#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142852b40.h"
#include "americas/src/sub_story/game/task/ai_140c4c800.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"

struct s_142852b40_16 *sub_142852b40(void *a1)
{
    struct s_142852b40_16 *v1;

    v1 = (struct s_142852b40_16 *)sub_141b36c20(*(uint32_u *)a1);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x14d_8 = 1;
    return sub_141a33b30((void *)v1 + 16, 0, 0xea6ea8e6);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea6560.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"

void sub_145ea6560(void)
{
    struct s_145ea6560_32 *v1;

    v1 = *(ptr_u *)&g_14aad4500;
    if (__builtin_expect(!!(v1->f0x20_8 == 1), 0)) {
        sub_1456be3e0(v1, 915, 0); return;
    }
    return;
}

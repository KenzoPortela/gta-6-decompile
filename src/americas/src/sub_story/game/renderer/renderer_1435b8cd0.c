#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8cd0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_1435b8cd0(void)
{
    struct s_144fb0380_0 *v1;

    v1 = *(ptr_u *)&g_1487703c0;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        *(uint64_u *)&g_1487703c0 = 0;
    }
    return;
}

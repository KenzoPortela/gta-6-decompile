#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8c10.h"
#include "americas/src/sub_story/game/scene/scene_1432d8590.h"

void sub_145ed8c10(uint64_t a1, struct class_1463e8770 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e8770;
        a2->f0x18_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}

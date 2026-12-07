#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8bd0.h"
#include "americas/src/sub_story/game/scene/scene_141d99410.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d7550.h"

void sub_145ed8bd0(uint64_t a1, struct class_1463e5fd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e5fd0;
        a2->f0x8_32 = 0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
    }
    return;
}

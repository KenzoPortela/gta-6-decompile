#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07c20.h"
#include "americas/src/sub_story/game/scene/scene_141fe8820.h"

void sub_142f07c20(uint64_t a1, struct class_1463acc80 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463acc80;
        a2->f0x30_64 = 0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
    }
    return;
}

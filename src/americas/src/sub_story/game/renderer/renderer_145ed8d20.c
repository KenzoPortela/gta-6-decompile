#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8d20.h"
#include "americas/src/sub_story/game/scene/scene_142011140.h"
#include "americas/src/sub_story/game/scene/scene_1432dc1e0.h"

void sub_145ed8d20(uint64_t a1, struct class_1463e82c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e82c0;
        a2->f0x8_32 = 0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
    }
    return;
}

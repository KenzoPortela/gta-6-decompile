#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423869e0.h"
#include "americas/src/sub_story/game/task/ai_141f6d9a0.h"

void sub_1423869e0(uint64_t a1, struct class_1461cc6a0 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 57) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_1461cc6a0;
        a2->f0x8_64 = (uint64_t)&g_1461cc6e0;
        a2->f0x60_8 = 0;
    }
    return;
}

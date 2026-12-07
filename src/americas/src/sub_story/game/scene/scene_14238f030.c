#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f030.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"

void sub_14238f030(uint64_t a1, struct class_1461c18f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461c18f0;
        a2->f0x8_64 = (uint64_t)&g_1461c1930;
        *(v256_u *)((void *)a2 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 57) = v256(0, 0, 0, 0);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145f11660.h"
#include "americas/src/sub_story/game/peds/peds_140746df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14440a4c0.h"

void sub_145f11660(uint64_t a1, struct class_146610e50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146610e50;
    }
    return;
}

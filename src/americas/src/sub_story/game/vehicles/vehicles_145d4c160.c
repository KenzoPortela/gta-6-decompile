#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d4c160.h"
#include "americas/src/sub_story/game/scene/scene_1418f2df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"

void sub_145d4c160(uint64_t a1, struct class_1463ea340 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1463ea340;
    a2->f0x8_32 = 0;
    sub_1457d8d30((void *)a2 + 12); return;
}

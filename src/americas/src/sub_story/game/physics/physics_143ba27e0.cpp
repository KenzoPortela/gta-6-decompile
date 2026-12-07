#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba27e0.h"
#include "americas/src/sub_story/game/scene/scene_140eca860.h"
#include "americas/src/sub_story/game/scene/scene_140eca8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141755250.h"

void sub_143ba27e0(uint64_t a1, struct class_146531520 *a2)
{
    if (a2 != NULL) {
        ((struct class_146530160 *)((struct class_146530160 *)a2))->ctor();
        a2->vt = ((struct class_146531520_vtbl *)((void *)&g_146531520));
    }
    return;
}

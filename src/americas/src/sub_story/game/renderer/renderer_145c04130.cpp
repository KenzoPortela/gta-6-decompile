#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c04130.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c5490.h"
#include "americas/src/sub_story/game/renderer/renderer_145c04170.h"

void sub_145c04130(uint64_t a1, struct class_146693ff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668cff0 *)((struct class_14668cff0 *)a2))->ctor();
    a2->vt = ((struct class_146693ff0_vtbl *)((void *)&g_146693ff0));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)a2 + 288)))->ctor(); return;
}

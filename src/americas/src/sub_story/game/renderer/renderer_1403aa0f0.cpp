#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void sub_1403aa0f0(struct s_1403aa0f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1, a1);
        a1->f0x28_64 = 0;
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->dtor(); return;
}

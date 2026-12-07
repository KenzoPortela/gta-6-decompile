#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9f2e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddf0.h"

void sub_142d9f2e0(struct s_145a0de80_0 *a1, struct s_145a0de80_1 *a2)
{
    void *v1;

    v1 = (void *)sub_145a0de80(a1, a2, 5);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 16)(v1, 1, 0); return;
}

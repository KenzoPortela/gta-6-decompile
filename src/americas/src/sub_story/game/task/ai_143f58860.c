#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143f58860.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_143f58860(uint32_t a1, struct class_146216120 *a2)
{
    struct s_140871cb0_0 *v1;

    v1 = (struct s_140871cb0_0 *)sub_144fdf400(a1);
    if (v1 == NULL) {
        a2->vt->vf0_deleting_dtor(a2, 1); return;
    }
    sub_1408717f0(v1, a2); return;
}

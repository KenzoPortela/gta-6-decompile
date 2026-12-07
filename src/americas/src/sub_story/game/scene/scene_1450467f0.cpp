#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/scene/scene_145046860.h"
#include "americas/src/sub_story/game/scene/scene_145046880.h"
#include "americas/src/sub_story/game/scene/scene_1450468d0.h"

void sub_1450467f0(struct s_1450467f0_0 *a1, struct class_146334668 *a2)
{
    uint64_t v1, v4;
    struct s_1450468d0_0 *v2;
    void *v3;

    ((struct class_146334668 *)(a2))->ctor();
    v1 = a1->f0x8_64;
    v2 = (struct s_1450468d0_0 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    v4 = sub_144e258f0(((struct s_1400016d0_33 *)(v3)));
    ((struct class_146334668 *)(a2))->sub_145046880(((struct s_140252ef0_32 *)(sub_1450468d0(v2, ((struct s_1400016d0_33 *)(v3))))), v4, ((struct s_1450468b0_0 *)(a1))); return;
}

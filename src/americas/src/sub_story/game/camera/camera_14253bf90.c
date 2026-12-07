#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253bf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_14253bf90(struct s_14253bf90_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 56);
    }
    a1->f0x38_64 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7c310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/camera/camera_142f7c580.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void sub_142f7c310(struct s_142f7c310_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_142f7c580(a1);
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 32)))->dtor_7();
    v1 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 24);
    }
    a1->f0x18_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, a1);
    }
    a1->f0x0_64 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dda0.h"
#include "americas/src/sub_story/game/task/ai_142ef4fc0.h"

void sub_142f0dda0(struct s_142f0dda0_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

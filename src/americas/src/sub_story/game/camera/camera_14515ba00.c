#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515ba00.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14515ba00(void *a1, struct s_1445620e0_1 *a2)
{
    struct s_14515ba00_32 *v1;
    struct s_14515ba00_33 *v2;
    uint64_t v3;

    v1 = (struct s_14515ba00_32 *)sub_14503e140(a1 + 64, 3);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14515ba00_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)sub_1406151a0(v2->f0x18_64) != 0) {
        v3 = 0;
        for (;;) {
            sub_1445620e0(sub_1445620d0(v2->f0x10_64, v3), a2);
            v3 = v3 + 1;
            if (v3 >= (uint32_t)sub_1406151a0(v2->f0x18_64)) break;
        }
    }
    return;
}

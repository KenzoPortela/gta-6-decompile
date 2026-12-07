#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141844080.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_1417330e0.h"

void sub_141844080(struct s_1417330e0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1417330e0(a1, a3);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    *(uint32_u *)a2 = v2;
    return;
}

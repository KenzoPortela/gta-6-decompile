#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8b4e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/task/ai_143adefa0.h"
#include "americas/src/sub_story/game/scene/scene_145484a90.h"

void sub_140b8b4e0(struct s_143adf720_0 *a1, struct s_140b8b4e0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x38_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_145484a90(a1, a2); return;
    }
    if (v1 == 1) {
        sub_143adf720(a1, a2); return;
    }
    return;
}

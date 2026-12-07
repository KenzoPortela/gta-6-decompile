#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecbb70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"

void sub_145ecbb70(struct s_145ecbb70_0 *a1, struct s_145ecbb70_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = a1->f0x58_32;
        if (__builtin_expect(!!(((uint8_t)v1 & 0xe0) == 0 && (a2->f0x50_32 >> (v1 & 0x1f)) & 1), 0)) {
            sub_142dd7950(a1, 2); return;
        }
    }
    return;
}

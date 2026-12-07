#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fb0c70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_141fb0c70(uint32_t a1)
{
    struct s_141fb0c70_32 *v1;
    uint64_t v2;

    v1 = (struct s_141fb0c70_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xe48_64 >> 63;
    }
    return v2;
}

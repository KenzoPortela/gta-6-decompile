#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da6c0.h"
#include "americas/src/sub_story/game/physics/physics_145515a70.h"
#include "americas/src/sub_story/game/physics/physics_145515ad0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1413da6c0(void *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_2158[8504];

    __chkstk();
    v1 = (uint64_t)local_2158 & 0xffffffffffffffe0;
    v2 = v1 + 2848;
    sub_145515ad0(v2);
    v3 = v1 + 32;
    sub_145515a70(v3, v2);
    memcpy(a1, v3, 2816);
    return;
}

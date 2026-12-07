#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407ce880.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402b7e10.h"

int8_t sub_1407ce880(void)
{
    sub_1407ce890();
    return 1;
}

void sub_1407ce890(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_147c18b8c;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_1401de7d0(*(uint64_u *)(g_147c18b90 + (v2 << 3)));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    *(uint32_u *)&g_147c18b8c = 0;
    (void)(atomic_xchg32((uint64_t)&g_14957f1c4, 0));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143c87770.h"
#include "americas/src/sub_story/game/physics/physics_141241e20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"

void sub_143c87770(void)
{
    uint32_t v1;
    struct s_1437bdca0_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1492dd00c;
    if (v1 != 0) {
        v2 = (struct s_1437bdca0_0 *)&g_1492dd010;
        v3 = (uint64_t)v1 << 5;
        do {
            sub_1437bdce0(v2);
            v2 = (void *)v2 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_1492dd008 = 6;
    return;
}

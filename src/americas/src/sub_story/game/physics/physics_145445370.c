#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145445370.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

void sub_145445370(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_14a4a0454;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = v2 + (uint64_t)&g_14a4a0458;
    v4 = (void *)&g_14a4a0458;
    for (;;) {
        v5 = v4 + 4;
        if (*(uint32_u *)v4 == a1) break;
        if (v2 == 4) {
            return;
        }
        v4 = v5;
        v2 = v2 - 4;
    }
    memmove(v4, v5, v3 - (uint64_t)v5);
    *(uint32_u *)&g_14a4a0454 = *(uint32_u *)&g_14a4a0454 - 1;
    return;
}

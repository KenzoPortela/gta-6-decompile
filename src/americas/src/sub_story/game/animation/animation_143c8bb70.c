#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c8bb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"

void sub_143c8bb70(struct s_143c8bb70_0 *a1, struct s_143c8bb70_1 *a2)
{
    uint32_t v1, v2, v5, v7;
    uint64_t v3, v4;
    void *v6;

    v1 = a1->f0x650_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    v5 = a2->f0x4_32;
    do {
        v6 = (void *)a1 + v4;
        if (*(uint32_u *)(v6 + 1624) > v2) {
            v7 = v5 + 1;
            a2->f0x4_32 = v7;
            *(uint32_u *)((void *)a2 + ((uint64_t)v5 << 2) + 8) = *(uint32_u *)(v6 + 1620);
            v5 = v7;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

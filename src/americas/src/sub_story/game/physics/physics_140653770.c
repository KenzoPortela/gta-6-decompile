#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140653770.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_1406537f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void *sub_140653770(uint32_t a1)
{
    void *v1, *v2;
    uint32_t local_c;

    sub_1406537b0(&local_c, a1);
    v1 = *(ptr_u *)sub_14003b530(&g_147bdf040, local_c);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

void sub_1406537b0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint32_t)sub_1406537f0(a2) == 0 ? (uint64_t)&g_147bdf040 : (uint64_t)&g_147bdf118;
    sub_144da2470(*(uint32_u *)(v1 + 8), *(uint32_u *)(v1 + 12), a1, a2); return;
}

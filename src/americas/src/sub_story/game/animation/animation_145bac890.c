#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bac890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/animation/animation_141db5b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bac890(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 * 56);
    v2 = *(uint32_u *)&g_14ab45eb4;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_14ab45eb8, (uint64_t)v2 * 56);
    }
    v3 = *(uint64_u *)&g_14ab45eb8;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14ab45eb8 = v1;
    *(uint32_u *)&g_14ab45eb0 = a1;
    return;
}

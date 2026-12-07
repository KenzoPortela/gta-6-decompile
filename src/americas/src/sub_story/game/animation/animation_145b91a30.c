#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b91a30.h"
#include "americas/src/sub_story/game/animation/animation_141da57e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b91a30(uint32_t a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_14983c0c8 >= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_14983c0d0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14983c0d0 = 0;
    *(uint32_u *)&g_14983c0c8 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a1 * 400);
    *(uint64_u *)&g_14983c0d0 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_14983c0c8 = a1;
    return;
}

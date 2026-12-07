#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b8dc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1431b8dc0(void)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14800a308;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        *(uint32_u *)&g_14800a308 = v3;
        if (v1 == 1) {
            return sub_144d9dab0(*(uint64_u *)&g_14800a310);
        }
        v2 = v3;
    }
    return v2;
}

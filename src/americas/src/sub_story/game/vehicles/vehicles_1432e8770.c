#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8770.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0ca0.h"

int8_t sub_1432e8770(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    bool v5;

    v1 = *(uint32_u *)&g_14a4a03c4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a4a03c8;
    v3 = ((uint64_t)v1 << 4) - 16;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(*(uint64_u *)(v2 + v4) + 32) == a1;
        if (v5) break;
        if (v3 != v4) {
            v4 = v4 + 16;
        } else {
            break;
        }
    }
    return v5;
}

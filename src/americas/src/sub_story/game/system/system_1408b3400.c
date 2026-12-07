#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b3400.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"

void *sub_1408b3400(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a1 == a2) {
        return a1;
    }
    v1 = *(uint16_u *)&g_147c17c50;
    v2 = (v1 << 3) + *(uint64_u *)&g_147c17c48;
    if (__builtin_expect(!!(v2 != (uint64_t)a2), 0)) {
        v3 = a2;
        v4 = a1;
        for (;;) {
            v5 = v3 + 8;
            *(uint64_u *)v4 = *(uint64_u *)v3;
            v4 = v4 + 8;
            if ((uint64_t)v5 == v2) break;
            v3 = v5;
        }
    }
    *(uint16_u *)&g_147c17c50 = v1 - (((uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)a1) >> 3);
    return a1;
}

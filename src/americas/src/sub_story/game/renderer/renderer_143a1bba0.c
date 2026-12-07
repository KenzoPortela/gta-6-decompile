#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a1bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f46c0.h"

int8_t sub_143a1bba0(void)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = *(uint32_u *)&g_149187594;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (*(uint32_u *)&g_1491875e8 != 0) {
        v2 = 1;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        v5 = (void *)&g_149187638;
        for (;;) {
            if (v3 == v4) {
                v4 = v1;
                break;
            }
            v4 = v4 + 1;
            if (*(uint32_u *)v5 != 0) break;
            v5 = v5 + 80;
        }
        v2 = v4 < v1;
    }
    return v2;
}

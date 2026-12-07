#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db27b0.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/system/system_145ba93f0.h"

void sub_141db27b0(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    v1 = *(uint32_u *)&g_1489681e4;
    if (v1 >= a1) {
        *(uint32_u *)&g_1489681e4 = a1;
        return;
    }
    if (*(uint32_u *)&g_1489681e0 >= a1) {
        v2 = v1;
    } else {
        sub_145ba93f0(a1);
        v2 = *(uint32_u *)&g_1489681e4;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_1489681e4 = a1;
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = (void *)(*(uint64_u *)&g_1489681e8 + v3);
    v5 = ((uint64_t)a1 << 3) - v3;
    do {
        if (v4 != NULL) {
            *(uint64_u *)v4 = 0x1ffff;
        }
        v4 = v4 + 8;
        v5 = v5 - 8;
    } while (v5 != 0);
    *(uint32_u *)&g_1489681e4 = a1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"

void *sub_144fd2940(uint64_t a1, void *a2)
{
    uint64_t v1, v2;

    v1 = sub_144fd2980(a1, a2);
    v2 = *(uint64_u *)&g_149e1dad0;
    if (__builtin_expect(!!(v2 <= v1 && *(uint64_u *)&g_149e1dac8 + v2 > v1), 0)) {
        v1 = v1 - v2 + *(uint64_u *)&g_149e1dac0;
    }
    return (void *)v1;
}

uint64_t sub_144fd2980(uint64_t a1, void *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        a1 = VCALL(a2, 11)(a2);
    }
    v1 = *(uint64_u *)&g_149e1dad0;
    if (v1 <= a1 && *(uint64_u *)&g_149e1dac8 + v1 > a1) {
        a1 = a1 - v1 + *(uint64_u *)&g_149e1dac0;
    }
    return a1;
}

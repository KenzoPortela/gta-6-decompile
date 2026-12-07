#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141353ce0.h"

int32_t sub_141353ce0(uint32_t a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7;

    v1 = *(uint32_u *)&g_147c18b40;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (void *)&g_147c1834c;
        v3 = 0;
        v4 = 0;
        v5 = 0xffffffff;
        for (;;) {
            v6 = *(uint32_u *)v2;
            v7 = *(uint32_u *)(v2 - 8);
            v5 = v7 != a1 ? v5 : (v4 >= v6 ? v5 : (uint32_t)v3);
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) {
                return v5;
            }
            v2 = v2 + 32;
            v4 = v7 == a1 ? (v4 > v6 ? v4 : v6) : v4;
        }
    }
    return 0xffffffff;
}

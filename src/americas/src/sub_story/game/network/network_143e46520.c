#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e46520.h"
#include "americas/src/sub_story/game/animation/animation_141bc5da0.h"

int32_t sub_143e46520(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14ab5679c;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14ab567a0;
    v3 = v2;
    v4 = (uint64_t)v1 << 5;
    while (*(uint32_u *)v3 != a1) {
        if (v4 == 32) {
            return 0xffffffff;
        }
        v3 = v3 + 32;
        v4 = v4 - 32;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 5);
}

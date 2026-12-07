#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dc100.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/streaming/streaming_141c88f90.h"

uint64_t sub_1423dc100(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;
    uint64_t v8;

    v1 = *(uint32_u *)(*(uint64_u *)&g_1498d57a8 + ((a1 % *(uint32_u *)&g_1498d57b0) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498d5798;
    v3 = v1;
    for (;;) {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 12);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 8);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = *(uint64_u *)sub_14003b530(&g_1498d5718, ((*(uint32_u *)&g_1498d5724 & 0x3f) << 22) | v7);
            return v8;
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b97850.h"

uint64_t sub_143b97850(uint32_t a1)
{
    return sub_143b97860(a1);
}

void *sub_143b97860(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6;
    int64_t v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14929bae0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14929bad8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v6 = v3 >> 1;
        v7 = v4 + ((v6 + (v3 & 0xfffffffffffffffe)) << 5);
        if (*(uint32_u *)v7 >= a1) {
            v3 = v6;
        } else {
            v3 = ~v6 + v5;
            v4 = v7 + 96;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 5) && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 4;
    }
    return NULL;
}

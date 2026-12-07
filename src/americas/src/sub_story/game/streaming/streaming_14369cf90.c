#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369cf90.h"

void *sub_14369cf90(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_14a9b3ed8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a9b3ed0;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v6 = v3 >> 1;
        v7 = v4 + ((v6 + (v3 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v7 >= a1) {
            v3 = v6;
        } else {
            v3 = ~v6 + v5;
            v4 = v7 + 48;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 4;
    }
    return NULL;
}

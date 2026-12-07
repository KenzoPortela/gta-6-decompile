#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1454f8a70.h"

void *sub_1454f8a70(void *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;

    if (__builtin_expect(!!((uint32_t)_strnicmp(a2, "xg:", 3) == 0), 0)) {
        v1 = 1;
    } else {
        v1 = (uint32_t)_strnicmp(a2, "xd:", 3) == 0;
    }
    v2 = a2 + v1;
    v3 = 0;
    do {
        v4 = *(uint8_t *)(v2 + v3);
        if (v4 == 0) break;
        *(uint8_t *)(a1 + v3) = v4 == 47 ? 92 : (uint32_t)v4;
        v3 = v3 + 1;
    } while ((uint32_t)v3 != 255);
    *(uint8_t *)(a1 + v3) = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"

int32_t sub_144dd1920(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a3;
    v2 = 0;
    while (a2 != v2) {
        v3 = v2 + 1;
        v4 = (*(int8_t *)(a1 + v2) + v1) * 1025;
        v1 = (v4 >> 6) ^ v4;
        v2 = v3;
    }
    return v1;
}

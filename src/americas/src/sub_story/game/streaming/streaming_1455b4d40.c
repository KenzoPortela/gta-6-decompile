#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4d40.h"

int32_t sub_1455b4d40(uint8_t a1)
{
    uint32_t v1, v2, v3, v5;
    int32_t v4;

    v1 = *(uint32_u *)&g_1469c3f24;
    v2 = a1;
    v3 = v1 - v2;
    if (__builtin_expect(!!(v1 < v2), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0xffff;
    }
    v4 = (v3 << 4) + 16;
    v5 = ~(v4 >> 31) & v4;
    return a1 != 1 ? v5 : v5 + 5;
}

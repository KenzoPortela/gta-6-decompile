#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140465f50.h"

int32_t sub_140465f50(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 7) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1461e0208 + ((uint64_t)v1 << 2));
    }
    return v2;
}

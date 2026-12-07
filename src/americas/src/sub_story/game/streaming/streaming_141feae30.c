#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141feae30.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"

int32_t sub_141feae30(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint32_t local_24;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 6;
    v2 = 0;
    v3 = 0;
    do {
        local_24 = *(uint32_u *)(a2 + v2);
        v3 = sub_144dd1920(&local_24, 4, (uint32_t)v3);
        v2 = v2 + 64;
    } while (v1 != v2);
    if ((uint32_t)v3 != 0) {
        v4 = v3 * 9;
        return ((v4 >> 11) ^ v4) * 0x8001;
    }
    return 0;
}

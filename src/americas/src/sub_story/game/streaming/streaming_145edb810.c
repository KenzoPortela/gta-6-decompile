#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb810.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"

int32_t sub_145edb810(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;
    bool v6;

    v1 = *(uint32_u *)&g_149188be4;
    for (;;) {
        if ((uint32_t)v1 == -1) {
            v2 = 0;
            break;
        }
        v3 = clz32((uint32_t)v1);
        if (v3 < a1) {
            v2 = 0;
            break;
        }
        v4 = ~((uint32_t)0xffffffff << ((uint8_t)a1 & 0x1f)) << (-(uint8_t)v3 & 0x1f);
        v5 = atomic_cas32((uint64_t)&g_149188be4, (uint32_t)v1, v4 | (uint32_t)v1);
        v6 = (uint32_t)v1 == v5;
        if ((uint32_t)v1 == v5) {
            v2 = v4;
            break;
        }
        v1 = v6 ? v1 : (uint64_t)v5;
    }
    return v2;
}

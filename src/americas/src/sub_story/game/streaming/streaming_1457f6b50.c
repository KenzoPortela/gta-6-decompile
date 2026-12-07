#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6b50.h"
#include "americas/src/sub_story/game/script/script_141876950.h"

void *sub_1457f6b50(void)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint16_u *)&g_149e71380;
    if (v1 == *(uint16_u *)&g_149e71382) {
        sub_141876bc0((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_149e71380;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_149e71378;
    *(uint16_u *)&g_149e71380 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 24;
    *(uint64_u *)v4 = 0;
    *(uint32_u *)(v4 + 8) = 0;
    return v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b78720.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/task/ai_141550310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b78720(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_149297782;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149297778;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        sub_140164010(*(uint64_u *)(v2 + v4 + 8));
        v4 = v4 + 16;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d1960.h"
#include "americas/src/sub_story/game/renderer/renderer_140930870.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01190.h"
#include "americas/src/sub_story/game/renderer/renderer_144dd4340.h"

void sub_1435d1960(uint32_t a1)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v6;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_148b37aac;
    v2 = a1 * 4029;
    local_14 = 0xffffffff;
    v3 = v1 - v2;
    v4 = v3 < 4029 ? v3 : 4029;
    v5 = (void *)(((uint64_t)v2 << 4) + *(uint64_u *)&g_148b37ab0);
    if (v1 != v2) {
        v6 = (void *)sub_143a01190(&local_14, v4);
        if (v6 != NULL) {
            sub_144dd4340(v6, v5, v4);
        }
    }
    sub_140930870(&local_14);
    return;
}

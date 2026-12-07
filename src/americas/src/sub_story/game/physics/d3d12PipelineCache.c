#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/d3d12PipelineCache.h"

void *sub_14554cc50(void *a1)
{
    uint64_t r9;
    uint64_t v1, v4, v5, v7;
    void *v2;
    uint32_t v3;
    uint8_t v6;

    if (a1 == NULL) {
        v1 = 0;
        v2 = a1;
    } else {
        v3 = (uint32_t)strlen(a1);
        v2 = a1 + v3;
        if (v3 == 255) {
            *(uint8_t *)v2 = 0;
            return a1;
        }
        r9 = __clobbered_r9;
        v1 = v3;
    }
    v4 = 254 - v1;
    v5 = 0;
    v6 = 46;
    for (;;) {
        v7 = v5 + 1;
        *(uint8_t *)(v2 + v5) = v6;
        if (v5 == 18) break;
        if (v4 != v5) {
            v6 = *(uint8_t *)("d3d12PipelineCache" + v5);
            v5 = v7;
        } else {
            break;
        }
    }
    v2 = v2 + v7;
    *(uint8_t *)v2 = 0;
    return a1;
}

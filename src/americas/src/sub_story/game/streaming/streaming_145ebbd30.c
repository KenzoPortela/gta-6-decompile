#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebbd30.h"

void *sub_145ebbd30(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    if (a3 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = (uint32_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = a1 + (uint64_t)v3 * 40;
        v5 = *(uint32_u *)v4;
        if (v5 == a3) break;
        if (v5 > a3) {
            v1 = v3 - 1;
        } else {
            v2 = v3 + 1;
        }
        if ((int32_t)v2 > (int32_t)v1) {
            return NULL;
        }
    }
    return v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230adb0.h"

void *sub_14230adb0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a2;
    if (a2 == 0) {
        return a1 + v1 * 112;
    }
    if (*(uint32_u *)a1 == a3) {
        return a1;
    }
    v2 = v1 - 1;
    v3 = 0;
    v4 = a1;
    do {
        if (v2 == v3) {
            return a1 + v1 * 112;
        }
        v4 = v4 + 112;
        v3 = v3 + 1;
    } while (*(uint32_u *)v4 != a3);
    a1 = (void *)(v3 < v1 ? (uint64_t)v4 : (uint64_t)a1 + v1 * 112);
    return a1;
}

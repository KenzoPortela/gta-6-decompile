#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecbc70.h"

void *sub_145ecbc70(uint32_t a1, void *a2, int32_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a3 > 254), 1)) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 4);
    while (*(uint8_t *)(a2 + 8) != (uint8_t)a3) {
        if (v2 == 24) {
            return NULL;
        }
        a2 = a2 + 24;
        v2 = v2 - 24;
    }
    return a2;
}

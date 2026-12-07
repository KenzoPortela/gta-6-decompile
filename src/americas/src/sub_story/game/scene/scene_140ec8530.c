#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec8530.h"

uint64_t sub_140ec8530(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;
    bool v4;

    v1 = a2;
    v2 = 1;
    do {
        if (v1 == 0) break;
        v1 = v1 - 1;
        v3 = v2 - *(uint8_t *)(*(uint64_u *)(a1 + ((uint64_t)((uint32_t)v1 >> 4) << 3) + 8) + ((uint64_t)((uint32_t)v1 & 0xf) << 3) + 1);
        v4 = v3 > 0;
        v2 = v4 + (uint32_t)v3;
    } while (v4);
    return v1;
}

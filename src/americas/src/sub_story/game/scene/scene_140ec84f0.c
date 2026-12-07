#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec84f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8530.h"

void *sub_140ec84f0(void *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)a2 >> 4) << 3) + 8);
    v2 = (uint32_t)a2;
    for (;;) {
        v3 = v1 + ((uint64_t)((uint32_t)a2 & 0xf) << 3);
        if (*(uint8_t *)v3 == 2) break;
        v2 = sub_140ec8530(a1, (uint32_t)v2);
        a2 = (uint32_t)v2;
        v1 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)v2 >> 4) << 3) + 8);
    }
    return v3;
}

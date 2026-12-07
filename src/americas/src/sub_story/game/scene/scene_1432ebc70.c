#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432ebc70.h"

void *sub_1432ebc70(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 5;
    while (*(uint32_u *)(a2 + 8) != a3) {
        if (v1 == 32) {
            return NULL;
        }
        a2 = a2 + 32;
        v1 = v1 - 32;
    }
    return a2 + 16;
}

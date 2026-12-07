#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432ebd00.h"

int32_t sub_1432ebd00(uint32_t a1, void *a2, int32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    int32_t v3;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a2;
    v2 = (uint64_t)a1 << 2;
    while (*(uint32_u *)v1 != a4) {
        if (v2 == 4) {
            return 0xffffffff;
        }
        v1 = v1 + 4;
        v2 = v2 - 4;
    }
    v3 = (uint32_t)(((uint64_t)v1 - (uint64_t)a2) >> 2);
    return v3 < a3 ? v3 : -1;
}

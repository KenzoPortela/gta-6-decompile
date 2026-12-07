#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141345660.h"

int32_t sub_141345660(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)a2 != (uint64_t)a3) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
        a2 = a2 + 24;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bd340.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"

int8_t sub_1455bd340(struct s_1455bd340_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(*(uint32_u *)v2 == 0xd418625e), 0)) {
        return 1;
    }
    v3 = (uint64_t)v1 - 1;
    v4 = 0;
    v5 = v2 + 64;
    for (;;) {
        if (v3 == v4) {
            v4 = v1;
            break;
        }
        v4 = v4 + 1;
        if (*(uint32_u *)v5 == 0xd418625e) break;
        v5 = v5 + 64;
    }
    return v4 < v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf640.h"

int8_t sub_1455bf640(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)a2 != 0), 0)) {
        return 1;
    }
    v1 = a1;
    v2 = v1 - 1;
    v3 = 0;
    for (;;) {
        if (v2 == v3) {
            v4 = v1;
            break;
        }
        v4 = v3 + 1;
        if (*(uint32_u *)(a2 + (v3 << 2) + 4) != 0) break;
        v3 = v4;
    }
    return v4 < v1;
}

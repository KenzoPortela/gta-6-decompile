#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8840.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"

int8_t sub_1455b8840(int32_t a1, struct s_1455b8840_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (__builtin_expect(!!(a1 < 1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x50_32 == 1), 0)) {
        return 1;
    }
    v1 = (uint32_t)a1;
    v2 = v1 - 1;
    v3 = 0;
    v4 = (void *)a2 + 240;
    for (;;) {
        if (v2 == v3) {
            v3 = v1;
            break;
        }
        v3 = v3 + 1;
        if (*(uint32_u *)v4 == 1) break;
        v4 = v4 + 160;
    }
    return v3 < v1;
}

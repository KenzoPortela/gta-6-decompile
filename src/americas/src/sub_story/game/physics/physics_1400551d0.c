#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400551d0.h"

void sub_1400551d0(int32_t a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    void *v4;

    v1 = a5;
    if (__builtin_expect(!!(v1 > 255 || a1 <= (int32_t)v1), 0)) {
        v2 = 0xffffffff;
        v3 = 0xffffffff;
    } else {
        v4 = a2 + ((uint64_t)v1 << 3);
        v2 = *(uint16_u *)(v4 + 4);
        v3 = *(uint16_u *)(v4 + 6);
    }
    *(uint32_u *)a3 = v2;
    *(uint32_u *)a4 = v3;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416de4c0.h"

void sub_1416de4c0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = *(uint32_u *)a2;
        v2 = v1 - a3;
        if (__builtin_expect(!!(v1 > a3), 1)) {
            memmove(a1, a1 + a3, v2);
            v3 = *(uint32_u *)a2 - a3;
        } else {
            v3 = 0;
        }
        *(uint32_u *)a2 = v3;
    }
    return;
}

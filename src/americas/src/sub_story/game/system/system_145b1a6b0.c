#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1a6b0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"

uint64_t sub_145b1a6b0(struct s_145b1a6b0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 == 5), 0)) {
        v2 = v1;
    } else {
        a1->f0x3c_32 = v1 + 1;
        v3 = (void *)a1 + (int64_t)v1 * 12;
        *(uint32_u *)v3 = a2;
        *(uint16_u *)(v3 + 4) = 0;
        *(uint32_u *)(v3 + 8) = 0;
        v2 = (int64_t)v1 * 3;
    }
    return v2;
}

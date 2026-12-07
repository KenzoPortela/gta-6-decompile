#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2c040.h"

void *sub_145f2c040(void *a1, void *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == a1), 1)) {
        return a1;
    }
    *(uint64_u *)a1 = 2;
    v1 = *(uint64_u *)a2;
    if (__builtin_expect(!!((((uint32_t)v1 > 2) | ((uint32_t)(v1 >> 32) == 0)) == 0), 1)) {
        if ((uint32_t)(v1 >> 32) >= 3) {
            *(uint32_u *)a1 = (uint32_t)(v1 >> 32);
        }
        memcpy(a1 + 16, a2 + 16, (uint64_t)(uint32_t)(v1 >> 32) << 4);
        v2 = *(uint64_u *)a2;
    } else {
        v2 = v1;
    }
    *(uint64_u *)a1 = v2;
    *(uint64_u *)a2 = 2;
    return a1;
}

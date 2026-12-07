#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33cd0.h"

void *sub_145f33cd0(void *a1, void *a2)
{
    uint64_t v1, v2;

    if (a2 == a1) {
        return a1;
    }
    *(uint64_u *)a1 = 6;
    v1 = *(uint64_u *)a2;
    if ((uint32_t)(v1 >> 32) == 0) {
        v2 = v1;
    } else if ((uint32_t)v1 > 6) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) > 6) {
            *(uint32_u *)a1 = (uint32_t)(v1 >> 32);
        }
        memcpy(a1 + 8, a2 + 8, (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v2 = *(uint64_u *)a2;
    }
    *(uint64_u *)a1 = v2;
    *(uint64_u *)a2 = 6;
    return a1;
}

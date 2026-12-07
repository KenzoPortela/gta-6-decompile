#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a1370.h"

void *sub_1459a1370(void *a1, void *a2)
{
    uint64_t v1, v2;

    if (a2 == a1) {
        return a1;
    }
    *(uint64_u *)a1 = 4;
    v1 = *(uint64_u *)a2;
    if ((((uint32_t)v1 > 4) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) > 4) {
            *(uint32_u *)a1 = (uint32_t)(v1 >> 32);
        }
        memcpy(a1 + 8, a2 + 8, (uint64_t)(uint32_t)(v1 >> 32) << 3);
        v2 = *(uint64_u *)a2;
    }
    *(uint64_u *)a1 = v2;
    *(uint64_u *)a2 = 4;
    return a1;
}

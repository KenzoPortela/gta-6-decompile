#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145edbb30.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145edbb30(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = *(uint32_u *)&g_14875a06c;
    v4 = *(ptr_u *)&g_14875a070;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, v4, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14875a070 = v2;
    *(uint32_u *)&g_14875a068 = a1;
    return;
}

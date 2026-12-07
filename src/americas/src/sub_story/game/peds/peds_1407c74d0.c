#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c74d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1407c74d0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    *(uint32_u *)&g_14758a01c = 0;
    if (__builtin_expect(!!(*(uint32_u *)&g_14758a018 >= a1), 1)) {
        return;
    }
    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14758a01c;
    v3 = *(ptr_u *)&g_14758a020;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14758a020 = v1;
    *(uint32_u *)&g_14758a018 = a1;
    return;
}

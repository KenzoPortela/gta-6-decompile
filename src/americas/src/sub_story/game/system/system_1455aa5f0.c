#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455aa5f0.h"

uint64_t sub_1455aa5f0(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a2 + (a2 == NULL);
    v2 = -(uint64_t)v1;
    v3 = (a1 + (uint64_t)v1 - 1) & v2;
    v4 = ((uint64_t)v1 + 7) & v2;
    v5 = (v3 > v4 ? v3 : v4) - 1;
    if (__builtin_expect(!!(v5 < 32), 0)) {
        return v5 >> 3;
    }
    v6 = ((uint64_t)v1 + 47) & v2;
    v7 = (v3 > v6 ? v3 : v6) - 33;
    return v7 < 96 ? (v7 >> 4) + 4 : 0xffffffffffffffff;
}

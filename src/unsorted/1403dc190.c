#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403dc190.h"
#include "unsorted/140001000.h"

int32_t sub_1403dc190(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    int32_t v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = a2;
    v2 = 0;
    for (; *(uint32_u *)v1 != a3; v1 = (uint64_t)v1 + 12) {
        v2 = v2 + 1;
        if (a1 == v2) {
            return 0xffffffff;
        }
    }
    v3 = (*(uint32_u *)(a2 + (uint64_t)(uint32_t)v2 * 12 + 4) & 0x7fffffff) - *(uint32_u *)&g_14abbef40;
    return ~(v3 >> 31) & v3;
}

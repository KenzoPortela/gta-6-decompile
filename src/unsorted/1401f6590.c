#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f6590.h"

int32_t sub_1401f6590(void *a1)
{
    uint32_t v1, v2;
    bool v3;

    do {
        v1 = *(uint32_u *)a1;
        v2 = *(uint32_u *)a1;
        v3 = v1 == v2;
        *(uint32_u *)a1 = v3 ? v1 | 0x80000000 : v2;
    } while (v1 != v2);
    return v3 ? (uint64_t)v1 : (uint64_t)v2;
}

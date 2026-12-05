#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cf9d40.h"
#include "unsorted/1454b80e0.h"

uint64_t sub_140cf9d40(void *a1)
{
    uint32_t v1;

    v1 = (*(uint32_u *)a1 >> 3) & 0xf;
    if (__builtin_expect(!!(v1 > 10), 0)) {
        return sub_1454b80e0(a1, 0);
    }
    return sub_1454b80e0(a1, *(uint64_u *)(g_14663ff68 + ((uint64_t)v1 << 3)));
}

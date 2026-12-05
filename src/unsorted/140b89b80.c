#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b89b80.h"

int8_t sub_140b89b80(void *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 11)(a1, a2, 0);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

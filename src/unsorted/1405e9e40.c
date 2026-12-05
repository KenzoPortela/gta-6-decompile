#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e9e40.h"
#include "unsorted/14532beb0.h"

void sub_1405e9e40(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    sub_1405e9ea0(a1, a2, a3, a4, a2);
    return;
}

void sub_1405e9e60(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    sub_14532d430(a1, a2, a3, a4, 0, 0, a2);
    return;
}

void sub_1405e9e80(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    sub_14532d470(a1, a2, a3, a4, 0, 0, a2);
    return;
}

void *sub_1405e9ea0(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;

    v1 = a5;
    if (v1 >= 1) {
        if (a4 != 0 && a2 != 0) {
            return memcpy(a1, a3, ((uint64_t)(uint32_t)v1 << 2) + ((uint64_t)(uint32_t)v1 << 3));
        }
    }
    return a3;
}

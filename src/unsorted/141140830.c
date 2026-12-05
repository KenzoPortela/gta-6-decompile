#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141140830.h"
#include "unsorted/144e4cc60.h"
#include "unsorted/1454f9210.h"

void sub_141140830(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    if (a2 == NULL) {
        *(uint8_t *)a1 = 0;
    } else {
        local_10 = (uint64_t)shadow_2;
        sub_144e4cc60(a1, 512, a2, shadow_2);
        sub_1454f9210(a1);
    }
    return;
}

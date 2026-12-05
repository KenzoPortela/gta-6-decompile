#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140524100.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/145647140.h"

void sub_140524100(void *a1, void *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t v1, v3, v4, v6;
    uint16_t v2;
    void *v5;
    uint8_t local_28[8];
    uint8_t local_20[12];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    v1 = a3;
    v2 = *(uint16_u *)(a1 + v1 * 24 + 8);
    v3 = (uint64_t)v2 << 3;
    __chkstk();
    v4 = (uint64_t)local_28 - ((uint32_t)(v3 + 15) & 0xfffffff0);
    if (v2 != 0) {
        v5 = *(ptr_u *)(a1 + (__clobbered_r10 << 3));
        v6 = 0;
        do {
            *(uint64_u *)(v4 + v6) = *(uint64_u *)(v5 + (v6 << 1) + 8);
            v6 = v6 + 8;
        } while (v3 != v6);
    }
    *(uint64_u *)local_20 = v4;
    *(uint32_u *)&local_20[8] = v2;
    *(uint8_t *)(v4 - 16) = 0;
    sub_1402eaeb0(a2 + (v1 << 5) + 16, local_20, 0, 0, __unset(stack_28));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400fdd60.h"

uint64_t sub_1400fdd60(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a4 - a3;
    if (v1 <= 0) {
        return (uint32_t)v1;
    }
    if ((int32_t)a2 < 1) {
        v2 = (void *)(uint64_t)(uint32_t)v1;
    } else {
        v3 = 0;
        v4 = a2;
        do {
            v5 = (void *)(*(uint64_u *)(a1 + (v3 << 3)) + a3);
            v2 = (void *)memset(v5, (v4 & 0xffffffffffffff00) | *(uint8_t *)(v5 - 1), (uint64_t)(~a3 + a4) + 1);
            v3 = v3 + 1;
            v4 = __clobbered_rdx;
        } while ((uint32_t)a2 != v3);
    }
    return (uint64_t)v2;
}

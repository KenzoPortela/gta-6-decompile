#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14008e7c0.h"

int8_t sub_14008e7c0(struct s_14008e7c0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1;
    } else if (*(uint8_t *)(a1->f0xb0_64 + 308) != 1) {
        v2 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if ((uint64_t)v1 - 1 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint8_t *)(*(uint64_u *)((void *)a1 + (v3 << 3) + 184) + 308) == 0) break;
            v3 = v4;
        }
        v2 = v4 >= v1;
    }
    return v2;
}

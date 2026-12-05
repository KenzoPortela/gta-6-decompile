#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053c4c0.h"
#include "unsorted/140007210.h"

int8_t sub_14053c4c0(uint32_t a1, void *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14053c4d0(a1, a2) ^ 1;
    return v1;
}

int8_t sub_14053c4d0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_14053c4d0_32 *v2;
    bool v3;
    uint8_t v4;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a2 + v1);
            v3 = v2->f0x8_64 != 0;
            v4 = v3;
            if (__builtin_expect(!!(v3), 0)) {
                return v4;
            }
            if (__builtin_expect(!!(((uint64_t)a1 << 3) - 8 == v1), 0)) {
                return v4;
            }
            v1 = v1 + 8;
        }
    }
    return 0;
}

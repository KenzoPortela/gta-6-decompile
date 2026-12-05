#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404de630.h"
#include "unsorted/140465a70.h"

int8_t sub_1404de630(void *a1, uint16_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_1404de630_32 *v4;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        return *(uint64_u *)a3 != 0;
    }
    if (__builtin_expect(!!(v2 == 0x36cd9e35), 0)) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1 + v3);
            if (v4->f0x4_32 == a4) {
                *(ptr_u *)a3 = v4;
                return *(uint64_u *)a3 != 0;
            }
            v3 = v3 + 8;
        } while ((uint32_t)a2 << 3 != v3);
    } else {
        v5 = 0;
        do {
            v4 = *(ptr_u *)(a1 + v5);
            if (v4->f0x4_32 == a4 && v4->f0xc_32 == v1 && v4->f0x8_32 == v2) {
                *(ptr_u *)a3 = v4;
                return *(uint64_u *)a3 != 0;
            }
            v5 = v5 + 8;
        } while ((uint32_t)a2 << 3 != v5);
    }
    return *(uint64_u *)a3 != 0;
}

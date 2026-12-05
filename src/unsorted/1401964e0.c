#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401964e0.h"
#include "unsorted/140001000.h"

int8_t sub_1401964e0(void *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_1401964e0_32 *v3;
    uint8_t v4;

    v1 = *(uint32_u *)&g_149d171b0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(g_149ce8178 + v2);
            if (v3 != NULL && v3->f0x10_64 == (uint64_t)a1) break;
            v2 = v2 + 1008;
            if (__builtin_expect(!!((uint64_t)((int64_t)v1 * 1008) == v2), 1)) {
                return 0;
            }
        }
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}

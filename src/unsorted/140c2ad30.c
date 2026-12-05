#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2ad30.h"

int8_t sub_140c2ad30(struct s_140c2ad30_0 *a1, float a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = (void *)a1 + v2;
            if (a2 >= *(float_u *)(v3 + 8)) {
                if (*(float_u *)(v3 + 12) >= a2) {
                    return 1;
                }
            }
            v2 = v2 + 8;
            if ((uint64_t)v1 << 3 == v2) {
                return 0;
            }
            rax = 0;
        }
    }
    return 0;
}

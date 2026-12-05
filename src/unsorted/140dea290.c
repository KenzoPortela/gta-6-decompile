#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dea290.h"
#include "unsorted/144d9a260.h"

void sub_140dea290(struct s_140dea290_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x80_64;
    v2 = a1->f0x7c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    return;
}

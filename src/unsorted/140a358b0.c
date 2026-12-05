#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a358b0.h"
#include "unsorted/140626740.h"

void sub_140a358b0(struct s_140a358b0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1->f0x8_64 >= 16) {
        v1 = a1->f0x17b0_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x17a8_64;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2 + v3);
                VCALL(v4, 12)(v4);
                v3 = v3 + 8;
            } while ((uint32_t)v1 << 3 != v3);
        }
    }
    return;
}

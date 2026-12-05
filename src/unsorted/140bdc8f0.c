#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bdc8f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/145301db0.h"

void sub_140bdc8f0(struct s_145301f30_0 *a1, struct s_140bdc8f0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a2->f0x4_32 == 0) {
        return;
    }
    sub_145301f30(a1);
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            VCALL(v4, 4)(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

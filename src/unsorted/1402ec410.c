#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ec410.h"
#include "unsorted/1400fbd40.h"

void sub_1402ec410(struct s_1402ec410_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0xa4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((void *)a1 + v2 + 168);
            VCALL(v3, 14)(v3);
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    return;
}

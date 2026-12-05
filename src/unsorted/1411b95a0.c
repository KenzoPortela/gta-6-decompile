#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411b95a0.h"
#include "unsorted/14010e250.h"

void sub_1411b95a0(struct s_1411b95a0_0 *a1)
{
    int8_t v1;
    void *v2, *v3;

    v1 = a1->f0x20_8;
    if (v1 != -1) {
        v2 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3));
        if (v2 != NULL) {
            VCALL(v2, 3)(v2);
        }
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        a1->f0x18_64 = 0;
    }
    a1->f0x20_8 = 255;
    return;
}

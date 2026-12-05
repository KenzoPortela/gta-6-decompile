#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a8170.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1451771f0.h"
#include "unsorted/145177280.h"
#include "unsorted/145177300.h"

void sub_1402a8170(struct class_1466768c0 *a1, struct s_145177280_1 *a2, struct s_145177300_2 *a3)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8;
    struct s_1402a8170_33 *v9;
    uint16_t v10;

    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        sub_1451771f0(a1, a2, a3, 1); return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = 0;
    do {
        v4 = v3 + 8;
        v5 = *(uint64_u *)(v2 + v3) + 10;
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        v3 = v4;
    } while ((uint64_t)v1 << 3 != v3);
    sub_1451771f0(a1, a2, a3, 1);
    v6 = a1->f0x5c_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x60_64;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v7 + v8);
        v10 = v9->f0xa_16;
        v9->f0xa_16 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
        v8 = v8 + 8;
    } while ((uint64_t)v6 << 3 != v8);
    return;
}

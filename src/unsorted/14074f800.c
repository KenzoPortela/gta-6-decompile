#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14074f800.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/14053c4c0.h"
#include "unsorted/145042910.h"

void sub_14074f800(struct s_14074f800_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7, v10;
    void *v3, *v8;
    struct s_14074f800_32 *v4, *v9;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_14053c4c0(v1, a1->f0x48_64) == 0) {
        v2 = v1;
        for (;;) {
            v3 = (void *)a1->f0x48_64;
            v4 = *(ptr_u *)v3;
            if (v2 != 1) {
                *(uint64_u *)v3 = *(uint64_u *)(v3 + ((uint64_t)(v2 - 1) << 3));
                v5 = a1->f0x44_32 - 1;
            } else {
                v5 = 0;
            }
            a1->f0x44_32 = v5;
            sub_145042910(v4);
            VCALL(v4, 0)(v4, 1);
            v6 = a1->f0x44_32;
            if (v6 == 0) {
                return;
            }
            v2 = v6;
        }
    } else {
        v7 = v1;
    }
    do {
        v8 = (void *)a1->f0x48_64;
        v9 = *(ptr_u *)v8;
        if (v7 != 1) {
            *(uint64_u *)v8 = *(uint64_u *)(v8 + ((uint64_t)(v7 - 1) << 3));
            v10 = a1->f0x44_32 - 1;
        } else {
            v10 = 0;
        }
        a1->f0x44_32 = v10;
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 1);
            v10 = a1->f0x44_32;
        }
        v7 = v10;
    } while (v7 != 0);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f18a80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/140f18bf0.h"
#include "unsorted/1419f6f00.h"
#include "unsorted/141b0c140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145722790.h"
#include "unsorted/1457227c0.h"
#include "unsorted/145722840.h"

void sub_140f18a80(struct s_140f18a80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    sub_140f18bf0(a1, (a2 & 0xffffffffffffff00) | 1, (a3 & 0xffffffffffffff00) | 1, 0);
    sub_140f18b40(a1);
    sub_140f18af0((void *)a1 + 600);
    v1 = a1->f0x2a8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x2b0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x2b0_64 = 0;
    a1->f0x2b8_32 = 0;
    return;
}

void sub_140f18af0(struct s_140f18af0_0 *a1)
{
    struct s_141b0c150_0 *v1;

    if (a1->f0x0_64 == 0) {
        return;
    }
    for (;;) {
        v1 = (struct s_141b0c150_0 *)sub_1419f6f00(a1);
        if (v1 != NULL) {
            sub_141b0c140(v1);
            sub_144d9c130(v1);
        }
        if (a1->f0x0_64 == 0) break;
    }
    return;
}

void sub_140f18b40(struct s_140f18b40_0 *a1)
{
    void *v1, *v3, *v4;
    int32_t v2;

    v1 = (void *)a1 + 640;
    sub_140004b40(v1);
    v2 = a1->f0x250_32;
    if ((a1->f0x2ea_8 & 2) != 0) {
        if (v2 >= 1) {
            for (;;) {
                v3 = (void *)sub_145722790((void *)a1 + 576);
                sub_145722840(*(uint64_u *)v3, a1);
                sub_144d9c130(v3);
                if ((int32_t)a1->f0x250_32 < 1) break;
            }
        }
    } else if (v2 > 0) {
        v4 = (void *)sub_145722790((void *)a1 + 576);
        sub_1457227c0(*(uint64_u *)v4, a1);
        sub_144d9c130(v4);
    }
    sub_144d9dab0(v1); return;
}

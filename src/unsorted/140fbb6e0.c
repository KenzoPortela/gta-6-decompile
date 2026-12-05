#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fbb6e0.h"
#include "unsorted/140051f40.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1417f6e80.h"
#include "unsorted/1441f6c80.h"

void sub_140fbb6e0(uint32_t a1, struct s_140fbb6e0_1 *a2)
{
    struct s_140fbb6e0_1 *v1;
    struct s_140fbb6e0_32 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = (struct s_140fbb6e0_32 *)sub_1441f8c90(v1->f0x0_32);
        if (v2 == NULL) goto continue_b6;
        v3 = v1->f0xc_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v1->f0x10_64;
        v5 = 0;
        do {
            sub_1417f6e80(v2->f0x78_32, v2->f0x80_64, *(uint32_u *)(v4 + v5 + 8));
            v5 = v5 + 160;
        } while (((uint64_t)v3 << 5) + ((uint64_t)v3 << 7) != v5);
    continue_b6:
        v1 = (void *)v1 + 24;
    } while ((uint64_t)v1 != (uint64_t)a2 + (uint64_t)a1 * 24);
    return;
}

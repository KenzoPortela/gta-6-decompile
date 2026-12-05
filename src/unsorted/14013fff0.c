#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013fff0.h"
#include "unsorted/145003180.h"

void sub_14013fff0(struct s_14013fff0_0 *a1)
{
    uint32_t v1, v6, v10;
    int32_t v2, v7;
    uint64_t v3, v5, v8;
    void *v4, *v9;

    if (a1->f0x197_8 != 1) {
        return;
    }
    if (a1->f0x168_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x98_32;
        if (v2 >= 1) {
            v3 = 0;
            do {
                v4 = (void *)a1 + v3;
                if ((uint8_t)((fn_t)*(uint64_u *)(v4 + 72))(*(uint64_u *)(v4 + 80), v1)   == 0) goto continue_b8;
                v3 = v3 + 16;
            } while ((uint64_t)((int64_t)v2 << 4) != v3);
        }
        v5 = a1->f0xa0_64 + ((uint64_t)((v1 >> 5) & 0x7ff) << 2);
        v6 = *(uint32_u *)v5;
        if ((v6 >> (v1 & 0x1f)) & 1) goto continue_b8;
        *(uint32_u *)v5 = v6 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
        v7 = a1->f0x98_32;
        if (v7 < 1) {
            sub_145003600(a1, (uint16_t)v1);
        } else {
            v8 = 0;
            for (;;) {
                v9 = (void *)a1 + v8;
                if ((uint8_t)((fn_t)*(uint64_u *)(v9 + 72))(*(uint64_u *)(v9 + 80), v1)   == 0) break;
                v8 = v8 + 16;
                if ((uint64_t)((int64_t)v7 << 4) == v8) {
                    sub_145003600(a1, (uint16_t)v1);
                    break;
                }
            }
        }
    continue_b8:
        v10 = v1 + 1;
        v1 = v10;
    } while (v1 < a1->f0x168_32);
    return;
}

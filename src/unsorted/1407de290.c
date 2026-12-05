#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407de290.h"
#include "unsorted/1407de3c0.h"

void sub_1407de290(struct s_1407de290_0 *a1, void *a2)
{
    struct s_1407de290_32 *v1;
    uint32_t v2, v4, v5, v7, v11;
    struct s_1407de290_33 *v3;
    uint64_t v6, v8, v9, v10, v12, v13, v14;

    v1 = (struct s_1407de290_32 *)a1->f0x0_64;
    v2 = v1->f0x1c_32;
    if (v2 == 0x80000014) {
        v3 = (struct s_1407de290_33 *)a1->f0x20_64;
        if ((v3->f0x6c_8 & 0x1c) == 0) {
            if (a1->f0x8_32 != 0) {
                v4 = 0;
                do {
                    sub_1407de380((void *)a1 + 40 + a1->f0x10_32 * v4, a2);
                    v5 = v4 + 1;
                    v4 = v5;
                } while (v4 < a1->f0x8_32);
            }
        } else {
            if (a1->f0x8_32 == 0) {
                return;
            }
            v6 = v3->f0x8_64;
            v7 = 0;
            do {
                v8 = a1->f0x10_32 * v7 + (uint64_t)a1;
                v9 = 0;
                for (;;) {
                    v10 = sub_1407de3c0(v6, v9);
                    if (v10 == -1) break;
                    sub_1407de380(v8 + (v10 << 3) + 40, a2);
                    v9 = v10 + 1;
                }
                v11 = v7 + 1;
                v7 = v11;
            } while (v7 < a1->f0x8_32);
        }
    } else if (v2 != 0x80000006) {
        v12 = v1->f0x8_64;
        v13 = 0;
        for (;;) {
            v14 = sub_1407de3c0(v12, v13);
            if (v14 == -1) break;
            sub_1407de380((void *)a1 + (v14 << 3) + 8, a2);
            v13 = v14 + 1;
        }
    }
    return;
}

int8_t sub_1407de380(void *a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = *(uint64_u *)a1;
    v2 = ((~v1 & 0x7171717100000000) == 0) | (v1 == 0);
    if (v2 == 1) {
        v3 = v1 & 0x8e8e8e8effffffff;
        *(uint64_u *)a1 = (v3 == 0 ? v3 : a2) + v3;
    }
    return v2;
}

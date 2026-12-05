#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406f9080.h"
#include "unsorted/140001000.h"
#include "unsorted/140013c30.h"
#include "unsorted/14006b940.h"
#include "unsorted/140096250.h"

int32_t sub_1406f9080(struct s_1406f9080_0 *a1)
{
    uint32_t v1, v5, v6, v7, v8;
    struct s_1406f9080_32 *v2;
    uint64_t v3, v4;
    void *v9, *v10;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499fc910;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)((void *)a1 + v3 + 52);
            if (v5 == 0x1ffff) goto continue_b8;
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v5 ^ v7) > 0x1ffff) goto continue_b8;
            v8 = v2->f0x30_32;
            if ((v7 & v8) != v8) goto continue_b8;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) goto continue_b8;
            v10 = v9 + v6 * v2->f0x8_32;
            if ((uint8_t)sub_1406f9130(*(uint64_u *)(v10 + 5112)) == 0) {
                v4 = (v4 & 0xffffffffffffff00) | (*(uint8_t *)(v10 + 5148) ^ 1);
            }
        continue_b8:
            v3 = v3 + 4;
            if ((uint64_t)v1 << 2 == v3) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int8_t sub_1406f9130(struct s_1406f9130_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != NULL) {
        if (a1->f0x20_32 != -1 || a1->f0x1c_32 != -1) {
            v1 = 0;
        }
    }
    return v1;
}

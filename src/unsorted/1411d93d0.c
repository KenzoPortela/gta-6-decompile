#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d93d0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/144e525d0.h"

int8_t sub_1411d93d0(uint64_t a1)
{
    uint64_t v1, v7;
    struct s_1411d93d0_32 *v2;
    uint8_t v3;
    struct s_1411d93d0_33 *v4;
    uint32_t v5;
    void *v6, *v8;
    struct s_1411d93d0_34 *v9;
    struct s_1411d93d0_36 *v10;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 32);
    if (v2 != NULL && (int8_t)v2->f0x9a_8 <= -1) {
        v3 = 1;
        if (*(uint8_t *)(v1 + 48) != 4 || (*(uint8_t *)(v1 + 258) & 0x10) == 0) {
            return v3;
        }
    }
    v4 = (struct s_1411d93d0_33 *)sub_144e525d0(*(uint32_u *)(v1 + 156));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x1c_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x20_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v6 + v7);
        if (v8 != NULL) {
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                if ((uint8_t)VCALL(v9, 22)(v9)   != 0) {
                    v10 = *(ptr_u *)(v9->f0x1a8_64 + 16);
                    if ((v10->f0x2d_8 & 1) != 0) {
                        return 1;
                    }
                }
            }
        }
        v7 = v7 + 8;
        if ((uint64_t)v5 << 3 == v7) {
            return 0;
        }
    }
}

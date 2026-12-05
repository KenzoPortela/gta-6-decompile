#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba3490.h"
#include "unsorted/140001000.h"
#include "unsorted/140071fe0.h"
#include "unsorted/1401899d0.h"
#include "unsorted/140519130.h"
#include "unsorted/140cdde50.h"
#include "unsorted/1454883a0.h"

int32_t sub_140ba3490(struct s_140ba3490_0 *a1)
{
    void *rdi;
    uint32_t v1, v4, v6, v7, v10, v13, v15, v16;
    void *v2, *v8, *v9, *v11, *v12, *v17;
    uint64_t v3;
    struct s_140ba3490_32 *v5;
    struct s_140ba3490_33 *v14;

    if ((uint8_t)VCALL(a1, 5)(a1)   != 0) {
        return 0;
    }
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + v3);
            if (v4 == 0x1ffff) goto continue_b11;
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) goto continue_b11;
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b11;
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) goto continue_b11;
            v9 = v8 + v6 * v5->f0x8_32;
            if ((uint8_t)sub_1454883a0(v9) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1405196a0(v9, 1, 0) == 0) {
                return 0;
            }
        continue_b11:
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
        rdi = NULL;
    }
    VCALL(a1, 11)(a1);
    v10 = a1->f0x44_32;
    if (v10 == 0) {
        a1->f0x44_32 = 0;
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    v11 = (void *)a1->f0x48_64;
    v12 = v11 + ((uint64_t)v10 << 2);
    do {
        rdi = v12 - 4;
        v13 = *(uint32_u *)rdi;
        if (v13 == 0x1ffff) goto continue_b19;
        v14 = *(ptr_u *)&g_14abb6918;
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b19;
        v17 = (void *)v14->f0x0_64;
        if (v17 != NULL) {
            sub_140cdde50(v17 + v15 * v14->f0x8_32);
            sub_1401899d0(a1, v12);
            v11 = (void *)a1->f0x48_64;
        }
    continue_b19:
        v12 = rdi;
    } while (v12 != v11);
    a1->f0x44_32 = 0;
    return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
}

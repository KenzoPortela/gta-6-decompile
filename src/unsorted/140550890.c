#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140550890.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140321750.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140550800.h"
#include "unsorted/144fbf8e0.h"

uint64_t sub_140550890(struct s_140550890_0 *a1, struct s_140550890_1 *a2)
{
    struct s_140550890_33 *v1;
    uint64_t v2, v5, v12;
    uint32_t v3, v7, v9, v10;
    void *v4, *v11;
    struct s_140550890_34 *v6;
    struct s_140550890_35 *v8;

    v1 = (struct s_140550890_33 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = a2->f0x60_64;
        if (v2 == 0) {
            return v2;
        }
        return ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    v3 = v1->f0x1c_32;
    if (v3 == 0) {
        v2 = a2->f0x60_64;
        if (v2 == 0) {
            return v2;
        }
        return ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    v4 = (void *)v1->f0x20_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v5);
        if ((v6->f0xfc_8 & 2) == 0) goto continue_b9;
        v7 = v6->f0xc0_32;
        if (v7 == 0x1ffff) goto continue_b9;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b9;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b9;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b9;
        v12 = sub_140550800(a1, v11 + v9 * v8->f0x8_32);
        if (v12 != 0) {
            ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, v6, v12);
        }
    continue_b9:
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    v2 = a2->f0x60_64;
    if (v2 == 0) {
        return v2;
    }
    return ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
}

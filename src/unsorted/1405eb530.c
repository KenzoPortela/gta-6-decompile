#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405eb530.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144ee6e90.h"

int32_t sub_1405eb530(struct s_1405eb530_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12;
    uint64_t v4, v9;
    struct s_1405eb530_32 *v5;
    struct s_1405eb530_33 *v8;
    void *v13;

    v1 = a1->f0x4_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0 || *(uint32_u *)&g_14abbef40 - a1->f0x34_32 > 5000) {
        return v2;
    }
    v3 = a1->f0x30_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7) || v5->f0x0_64 == 0) {
        return v2;
    }
    v8 = *(ptr_u *)&g_14abbe8c8;
    v9 = 0;
    do {
        v10 = *(uint32_u *)((void *)a1 + v9 + 8);
        if (v10 == 0x1ffff) goto continue_1405eb632;
        v11 = v10 & 0x1ffff;
        v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v8->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_1405eb632;
        v13 = (void *)v8->f0x0_64;
        if (v13 == NULL) goto continue_1405eb632;
        if ((uint8_t)sub_144ee7290(*(uint32_u *)(v13 + v11 * v8->f0x8_32 + 156)) != 0) {
            return 0;
        }
    continue_1405eb632:
        v9 = v9 + 4;
    } while ((uint64_t)v1 << 2 != v9);
    return v2;
}

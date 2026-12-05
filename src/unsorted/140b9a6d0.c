#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b9a6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1406104c0.h"

uint64_t sub_140b9a6d0(struct s_140b9a6d0_0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_140b9a6d0_32 *v2;
    struct s_1404e87e0_0 *v4;

    if (__builtin_expect(!!(a2 == 18), 0)) {
        v1 = a1->f0xf20_32;
        if (v1 == 0x1ffff) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1404e87e0)((void *)a1 + 3472, a3);
        }
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if (__builtin_expect(!!((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0), 0)) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1404e87e0)((void *)a1 + 3856, a3);
        }
        v4 = (void *)a1 + 3472;
    } else {
        v4 = (void *)a1 + (int64_t)a2 * 192 + 16;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1404e87e0)(v4, a3);
}

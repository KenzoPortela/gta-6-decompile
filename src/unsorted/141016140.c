#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141016140.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"

void sub_141016140(struct s_141016140_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 29) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 464) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 232);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}

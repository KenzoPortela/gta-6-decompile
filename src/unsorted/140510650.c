#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140510650.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"

void sub_140510650(struct s_140510650_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 28) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 448) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 224);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140510650.h"
#include "unsorted/140001000.h"
#include "unsorted/140127200.h"
#include "unsorted/14014ede0.h"

struct s_140510650_16 *sub_140510650(struct s_140510650_0 *a1)
{
    uint32_t v1;
    struct s_140510650_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 28) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe040;
        if (v2->f0x1c0_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 224);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}

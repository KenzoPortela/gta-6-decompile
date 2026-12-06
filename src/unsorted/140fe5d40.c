#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fe5d40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14014ede0.h"

struct s_140fe5d40_16 *sub_140fe5d40(struct s_140fe5d40_0 *a1)
{
    uint32_t v1;
    struct s_140fe5d40_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 2) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe040;
        if (v2->f0x20_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 16);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}

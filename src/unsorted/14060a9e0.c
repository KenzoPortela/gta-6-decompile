#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14060a9e0.h"
#include "unsorted/14047ee80.h"

int32_t sub_14060a9e0(struct s_14060a9e0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6;
    uint32_t v7;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        v2 = 0;
        do {
            v3 = (void *)a1 + v2;
            v4 = v3 + 57;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xed;
            v5 = v3 + 48;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 64;
        } while ((uint64_t)((int64_t)v1 << 6) != v2);
    }
    a1->f0x2030_32 = 0;
    v7 = *(uint32_u *)&g_148766eb8;
    *(uint32_u *)&g_148766eb8 = v7 + 1;
    a1->f0x2034_32 = v7;
    a1->f0x2038_32 = 0;
    return 0;
}

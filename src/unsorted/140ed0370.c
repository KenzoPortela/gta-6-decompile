#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ed0370.h"
#include "unsorted/140001000.h"

int8_t sub_140ed0370(struct s_140ed0370_0 *a1, void *a2)
{
    int32_t v1;
    struct s_140ed0370_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;

    v1 = a1->f0x61e8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + v3 + 0x6180);
        if (v4 == 0x1ffff) goto continue_140ed03da;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v2->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
            return 1;
        }
    continue_140ed03da:
        v3 = v3 + 24;
    } while ((uint64_t)(((int64_t)v1 << 3) + ((int64_t)v1 << 4)) != v3);
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140013c30.h"
#include "unsorted/140001000.h"
#include "unsorted/14242a170.h"
#include "unsorted/1452b3330.h"

void sub_140013c30(struct s_140013c30_0 *a1)
{
    uint32_t v1, v5, v7, v8, v9;
    uint64_t v2, v3;
    void *v4, *v10, *v11;
    struct s_140013c30_32 *v6;

    v1 = a1->f0x707c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0x1ffff;
    do {
        v4 = (void *)a1 + v2;
        v5 = *(uint32_u *)(v4 + 0x7080);
        if (v5 == 0x1ffff) goto continue_b3;
        v6 = *(ptr_u *)&g_1499fc910;
        v7 = v5 & (uint32_t)v3;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > (uint32_t)v3 || (v9 = v6->f0x30_32, (v8 & v9) != v9)) goto continue_b3;
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL || *(int32_u *)(v4 + 0x7084) < 1) goto continue_b3;
        v11 = v10 + v7 * v6->f0x8_32;
        sub_1452b3330(v11);
        if ((*(uint8_t *)(v11 + 5143) & 1) != 0) {
            ((void (*)(FD_ANYARGS))sub_14242a170)(a1, *(uint32_u *)(v11 + 3856),   &v3);
        }
    continue_b3:
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    return;
}

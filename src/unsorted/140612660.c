#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140612660.h"
#include "unsorted/1405b6780.h"
#include "unsorted/144d9f7c0.h"

void sub_140612660(struct s_140612660_0 *a1, struct s_140612660_1 *a2)
{
    struct s_140612660_34 *v1;
    struct s_140612660_35 *v2;

    v1 = *(ptr_u *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 3792);
    if (v1 != NULL) {
        v2 = (struct s_140612660_35 *)v1->f0x48_64;
        if (v2 != NULL) {
            a2->f0x0_32 = v2->f0x4_32;
            a2->f0x4_32 = v2->f0x8_32;
            a2->f0x8_32 = v2->f0xc_32;
            a2->f0xc_32 = v2->f0x10_32;
        }
    }
    a2->f0x10_8 = 0;
    return;
}

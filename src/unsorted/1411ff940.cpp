#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411ff940.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1417f52d0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/1445df7b0.h"

void class_14663e7d0::vf9(uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1411ff940_32 *v1;
    struct s_1411ff940_33 *v2, *v4;
    uint64_t v3;
    struct s_1411ff940_35 *v5;
    uint32_t v6;
    uint8_t local_20[16];

    v1 = (struct s_1411ff940_32 *)this->f0x28_64;
    if (*(uint32_u *)a4 != 1) {
        v2 = (struct s_1411ff940_33 *)v1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1112, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1417f52d0(v2, local_20);
        v3 = (uint64_t)local_20;
    } else {
        if ((uint8_t)VCALL(v1, 12)(v1, a5)   != 0) {
            return;
        }
        v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v4->f0x10_64 + 536))));
        sub_1445df7b0(v4, local_20);
        v3 = (uint64_t)local_20;
    }
    v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v3 + 8)));
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    sub_140d0a190(v5, __noarg);
    return;
}

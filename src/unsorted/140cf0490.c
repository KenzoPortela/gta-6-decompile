#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cf0490.h"
#include "unsorted/140080df0.h"
#include "unsorted/14013d990.h"
#include "unsorted/140982670.h"
#include "unsorted/140cf0530.h"
#include "unsorted/140cf0560.h"
#include "unsorted/144ff9ef0.h"
#include "unsorted/145311e60.h"

void sub_140cf0490(struct s_140cf0490_0 *a1)
{
    void *v1;
    struct s_140cf0490_32 *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (void *)a1 + 2064;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        sub_140cf0530(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)); return;
    }
    v2 = (struct s_140cf0490_32 *)a1->f0x2c0_64;
    if (v2 != NULL) {
        if (v2->f0x8_32 == 0) {
            if ((uint8_t)sub_144ff9ef0(v1, &local_48, 1) != 0) {
                sub_140982b80(v1, local_28, 1);
                local_38 = local_48;
                sub_140cf0560(a1->f0x8_64 & 0xfffffffffffffff0, &local_38, local_28);
                return;
            }
        }
    }
    sub_140cf0530(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)); return;
}

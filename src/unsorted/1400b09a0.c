#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400b09a0.h"
#include "unsorted/140006000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/1453bc3d0.h"

void sub_1400b09a0(struct s_1453bc3d0_0 *a1, uint32_t a2, float a3)
{
    struct s_1400b09a0_32 *v1;
    struct s_1400b09a0_33 *v2;

    v1 = (struct s_1400b09a0_32 *)sub_1453bc3d0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1400b09a0_33 *)v1->f0x8_64;
        sub_1400f9df0(v1->f0x0_64, v2->f0x0_64, v2->f0x30_32, 0x2deefadd, a2, a3);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403243e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140115ab0.h"
#include "unsorted/140324490.h"
#include "unsorted/140324570.h"
#include "unsorted/140324700.h"
#include "unsorted/1455db8cc.h"

void sub_1403243e0(struct s_1403243e0_0 *a1, void *a2)
{
    uint16_t local_6a;
    uint8_t local_68[88];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a1 != NULL && (a1->f0x7a_8 & 2) != 0) {
        sub_140324570(local_68, a2, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_6a = 2;
        sub_140324700(a1, *(uint64_u *)a2, &local_6a);
        sub_140324490(local_68);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b7d940.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14013b010.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/140b7d9c0.h"
#include "unsorted/140b7d9d0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140b7d940(struct s_140b7d9d0_0 *a1)
{
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    return sub_140b7d9c0(a1, &g_14ab767a0);
}

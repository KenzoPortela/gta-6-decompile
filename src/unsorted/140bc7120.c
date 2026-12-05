#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bc7120.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/140032130.h"
#include "unsorted/1400461f0.h"
#include "unsorted/1400936b0.h"
#include "unsorted/14065fbd0.h"
#include "unsorted/1407cacf0.h"
#include "unsorted/140874490.h"
#include "unsorted/140b28040.h"
#include "unsorted/140b7e2e0.h"
#include "unsorted/143258110.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140bc7120(void)
{
    sub_140bc7140(*(uint64_u *)&g_1498f6a00 + 1376);
    return 1;
}

void sub_140bc7140(struct s_140b7e2e0_1 *a1)
{
    struct s_140bc7140_33 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5;
    uint8_t local_748[1848];

    v1 = *(ptr_u *)&g_14928e5e0;
    sub_140874490(v1->f0x1d60_64, v1->f0x1d68_64);
    *(uint32_u *)&g_148562620 = *(uint32_u *)&g_148562620 + 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    memcpy(local_748, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840, 1840);
    sub_144fa0510(local_748, 0.0, 0.0);
    sub_140b28040(0, local_748, __noarg);
    sub_143258d80(0, local_748, a1);
    return;
}

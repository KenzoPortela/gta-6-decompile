#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400be720.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1443c6eb0.h"
#include "unsorted/1455cc270.h"
#include "unsorted/1455db8cc.h"

void sub_1400be720(struct s_1400be720_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint64_u *)(g_14908f690 + ((uint64_t)(v3 + (uint32_t)*(uint8_t *)v4) << 3)) != 0) {
        sub_1455cc270(a1->f0x8_64);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint8_t *)v2;
    }
    if (*(uint64_u *)(g_14908f660 + ((uint64_t)(v5 + (uint32_t)*(uint8_t *)v4) << 3)) == 0) {
        return;
    }
    sub_1443c6eb0(a1->f0x0_64); return;
}

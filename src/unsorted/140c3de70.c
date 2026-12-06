#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3de70.h"
#include "unsorted/140001000.h"
#include "unsorted/14023cba0.h"
#include "unsorted/141ffec80.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144dd79e0.h"
#include "unsorted/144fab310.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140c3de70(void)
{
    sub_140c3de90(*(uint64_u *)&g_148003108);
    return 1;
}

void sub_140c3de90(struct s_140c3de90_0 *a1)
{
    uint64_t v1, v3, v4, v7, v8;
    void *v2, *v5;
    uint32_t v6;

    sub_144fab4b0(0x100000);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144dd79e0)(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5120;
        v4 = *(uint64_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v4 = *(uint64_u *)v3;
    }
    *(uint64_u *)v3 = v1;
    v5 = (void *)a1->f0x88_64;
    v6 = a1->f0x84_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            sub_141ffec80(*(uint64_u *)(v5 + v8));
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v3 = v4;
    sub_144da28d0(0x100000); return;
}

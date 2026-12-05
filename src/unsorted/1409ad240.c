#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409ad240.h"
#include "unsorted/140001000.h"
#include "unsorted/140369a50.h"
#include "unsorted/140369a80.h"
#include "unsorted/143285830.h"
#include "unsorted/145003f30.h"
#include "unsorted/1455db8cc.h"

void sub_1409ad240(struct s_140369a80_0 *a1)
{
    sub_1409ad250(a1); return;
}

void sub_1409ad250(struct s_140369a80_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)&g_1487ba1a1 != 1) {
        return;
    }
    sub_140369a80(a1, 33, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 34);
    sub_14328c090();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 35);
    sub_145004160(); return;
}

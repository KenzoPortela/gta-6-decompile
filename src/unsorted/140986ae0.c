#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140986ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14011f640.h"
#include "unsorted/140369a50.h"
#include "unsorted/140369a80.h"
#include "unsorted/1422d33f0.h"
#include "unsorted/145003f30.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140986ae0(struct s_140986af0_0 *a1)
{
    return sub_140986af0(a1);
}

uint64_t sub_140986af0(struct s_140986af0_0 *a1)
{
    void *v1;
    uint64_t v2;

    sub_14011fa20(1);
    sub_140369a80(a1, a1->f0x8_32, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 19);
    sub_1422d3c40();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 20);
    sub_145004160();
    return sub_14011f860();
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082f3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/140369a80.h"
#include "unsorted/144dbce00.h"
#include "unsorted/145003f30.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1455db8cc.h"

void sub_14082f3a0(struct s_14082f3b0_0 *a1)
{
    sub_14082f3b0(a1); return;
}

void sub_14082f3b0(struct s_14082f3b0_0 *a1)
{
    sub_140369a80(a1, a1->f0x8_32, 1);
    sub_14082f3d0();
    sub_145004160(); return;
}

void sub_14082f3d0(void)
{
    uint64_t v1, v6;
    struct s_14082f3d0_34 *v2;
    struct s_14082f3d0_35 *v3;
    struct s_14082f3d0_36 *v4, *v5, *v8;
    struct s_14082f3d0_39 *v7;
    uint8_t local_98[32];
    uint8_t local_58[60];

    v1 = *(int32_u *)&g_14a210d14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)&g_147676560;
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_14082f3d0_36 *)v3->f0x12a8_64;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v4, 0, v2, local_98, 281);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_14082f3d0_36 *)v3->f0x12a8_64;
    v6 = *(uint64_u *)&g_147676560;
    v5->f0x121a4_8 = 1;
    *(uint32_u *)local_98 = 1;
    *(ptr_u *)&local_98[8] = (void *)g_14766c550 + v1 * 0x5000;
    *(uint64_u *)&local_98[16] = 0x5000;
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = v6;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
    sub_1452dd400(v5, local_58, local_98);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)&g_147676560;
    if (v7 != NULL) {
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8 = (struct s_14082f3d0_36 *)v3->f0x12a8_64;
            v8->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v8, 0, v7, local_98, 257);
        }
    }
    return;
}

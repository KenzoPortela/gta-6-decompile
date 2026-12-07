#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cd9490.h"
#include "unsorted/140001000.h"
#include "unsorted/140031a00.h"
#include "unsorted/140038430.h"
#include "unsorted/140113370.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/1406ee1d0.h"
#include "unsorted/14335cfa0.h"
#include "unsorted/145003f30.h"
#include "unsorted/1451da8c0.h"
#include "unsorted/1455db8cc.h"

void sub_140cd9490(void)
{
    sub_140cd94a0(); return;
}

void sub_140cd94a0(void)
{
    void *v1;
    struct s_145003f30_0 *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_140cd94a0_36 *v5;
    uint16_t v6, v7;
    uint8_t local_748[1840];

    if ((*(uint32_u *)(g_149aacac4 + ((int64_t)*(int32_u *)&g_14a210d14 << 2)) & 0xfffffffe) != 2) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)(*(uint64_u *)v1 + 4792);
    memcpy(local_748, v2, 1840);
    sub_143368fa0();
    memcpy(v2, local_748, 1840);
    sub_145003f30(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)&g_149c3d7e4;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = *(ptr_u *)v4;
    if (v5->f0x1236c_8 != v3) {
        v5->f0x1236c_8 = v3;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v3) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
    }
    v6 = *(uint16_u *)&g_149c3d7e6;
    if (v5->f0x1236e_16 != v6) {
        v5->f0x1236e_16 = v6;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v6) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
    }
    v7 = *(uint16_u *)&g_149c3d7e8;
    if (v5->f0x12378_16 != v7) {
        v5->f0x12378_16 = v7;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, __noarg);
    return;
}

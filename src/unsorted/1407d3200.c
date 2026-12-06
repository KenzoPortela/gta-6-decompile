#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407d3200.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140051bc0.h"
#include "unsorted/14013a8c0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1455db8cc.h"

void *sub_1407d3200(struct s_1407d3200_0 *a1, struct s_1407d3280_2 *a2)
{
    struct s_1407d3200_33 *v1;
    uint8_t v2, v5;
    void *v3, *v4, *v6;

    v1 = (struct s_1407d3200_33 *)a1->f0x8_64;
    sub_1407d3280(67, 0, a2);
    sub_14013a8c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = v1->f0x10_8;
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    *(uint8_t *)(v3 + 0x12741) = 0;
    v4 = v3 + 0x12742;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)v4 = v2;
    v6 = (void *)a1->f0x0_64;
    *(uint8_t *)v6 = v5;
    return v6;
}

void sub_1407d3280(uint32_t a1, uint32_t a2, struct s_1407d3280_2 *a3)
{
    a3->f0x0_32 = a1;
    a3->f0xc_32 = 1;
    a3->f0x10_32 = a2;
    a3->f0x14_32 = 1;
    a3->f0x18_32 = (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)a2 & 0x1f)) | 0x100;
    a3->f0x1c_32 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a1);
    return;
}

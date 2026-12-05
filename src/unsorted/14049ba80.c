#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14049ba80.h"
#include "unsorted/140001000.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140447fe0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14049ba80(void)
{
    uint64_t rbx;
    uint64_t v1;
    uint64_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0 && *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2200) == 0) {
        v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&g_1498c1454;
    } else {
        sub_140347fd0(&local_18, &g_1480129f8);
        v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&g_1498c1444;
        sub_1402c59f0(local_18);
    }
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 & 4) >> 2);
}

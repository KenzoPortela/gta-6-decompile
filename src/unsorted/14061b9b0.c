#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14061b9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14034f7f0.h"
#include "unsorted/14034f930.h"
#include "unsorted/1408cf630.h"
#include "unsorted/14503b340.h"
#include "unsorted/145378ae0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14061b9b0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_14061b9d0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_14061b9e0();
}

int8_t sub_14061b9d0(uint32_t a1)
{
    return a1 == 58;
}

uint64_t sub_14061b9e0(void)
{
    uint64_t v1, v2;
    struct s_145378ae0_1 *v3;

    v1 = sub_14503cc20();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = sub_14034f930();
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)v2 == 0) {
        return sub_1408cf630(v3, 0, sub_1400360a0);
    }
    return sub_145378ae0(*(uint64_u *)&g_14855f5a0, v3, 0, sub_1400360a0);
}

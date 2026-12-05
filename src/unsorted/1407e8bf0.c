#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e8bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14034f930.h"
#include "unsorted/140369a50.h"
#include "unsorted/1407d21b0.h"
#include "unsorted/1408cf630.h"
#include "unsorted/144e39d60.h"
#include "unsorted/14503b340.h"
#include "unsorted/1455db8cc.h"

void sub_1407e8bf0(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 40);
    sub_1407e8c40(); return;
}

void sub_1407e8c40(void)
{
    sub_1407e8c50(); return;
}

void sub_1407e8c50(void)
{
    uint64_t v1;
    struct s_144e39d60_1 *v2;

    if ((uint8_t)sub_14503cc20() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_14034f930();
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)v1 == 0) {
        sub_1408cf630(v2, 0, sub_1407d21b0); return;
    }
    sub_144e39d60(*(uint64_u *)&g_14855f5a8, v2, 0, sub_1407d21b0); return;
}

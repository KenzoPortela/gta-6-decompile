#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b838d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_140b838d0(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 0x399d) == 1), 0)) {
        sub_140b839c0();
    }
    *(uint8_t *)(a1 + 0x39a6) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) = 0;
    sub_140b83940(); return;
}

void sub_140b83940(void)
{
    uint32_t v1;
    struct s_140b83940_32 *v2, *v3;

    if (__builtin_expect(!!(*(uint8_t *)&g_147649c18 != 0), 0)) {
        return;
    }
    sub_140004b40(&g_149974a50);
    v1 = *(uint32_u *)&g_149974a74;
    *(uint8_t *)&g_147649c18 = 1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149974a78;
        v3 = v2;
        do {
            ((fn_t)v3->f0x0_64)(v3->f0x8_64, v3->f0x10_16);
            v3 = (void *)v3 + 24;
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
    }
    *(uint32_u *)&g_149974a74 = 0;
    *(uint8_t *)&g_147649c18 = 0;
    sub_144d9dab0(&g_149974a50); return;
}

int32_t sub_140b839c0(void)
{
    uint64_t rbx;
    uint8_t v1;

    v1 = *(uint8_t *)&g_147649c40;
    *(uint8_t *)&g_147649c40 = 1;
    if ((v1 & 1) == 0) {
        ((fn_t)*(uint64_u *)&g_147649c38)();
        *(uint8_t *)&g_147649c40 = 0;
    }
    return (rbx & 0xffffffffffffff00) | (~v1 & 1);
}

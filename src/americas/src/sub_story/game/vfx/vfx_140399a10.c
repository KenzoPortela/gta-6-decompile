#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140399a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/system/system_145233050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140399a10(void)
{
    struct s_140399a10_34 *v1, *v4, *v9;
    uint32_t v2, v5, v7, v10;
    uint64_t v3, v6, v8, v11, v12;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_145233050(0);
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x8a1_8 = (v1->f0x8a1_8 & 0xcf) | 0x10;
    v1->f0x8a0_8 = v1->f0x8a0_8 & 0xdf;
    v2 = v1->f0x910_32;
    if (__builtin_expect(!!(v2 - 1 < 1023), 0)) {
        v3 = sub_14325b2d0(v2);
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4->f0x910_32 = v3;
        v4->f0x908_32 = v3;
    }
    v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2316);
    if (v5 - 1024 >= 0xfffffc01) {
        v6 = sub_140399ba0(v5 - 1);
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2316) = (uint32_t)v6 + 1;
    }
    v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2328);
    if (v7 - 1 <= 4094) {
        v8 = sub_140399b60(v7);
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9->f0x918_32 = v8;
        v9->f0x914_32 = v8;
    }
    v10 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2332);
    if (v10 - 1 <= 1022) {
        v11 = sub_140399b70(v10);
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2332) = v11;
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212;
    *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    return;
}

int32_t sub_140399b60(uint32_t a1)
{
    return (a1 & 0xffffffe0) + 32;
}

uint64_t sub_140399b70(uint32_t a1)
{
    uint64_t v1;

    v1 = a1;
    return mulhi_u64((((v1 << 4) + (v1 << 5)) & 0x1fffffff80) + 175, 0x555555555555556);
}

uint64_t sub_140399ba0(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 < 6), 0)) {
        return 0;
    }
    v1 = a1;
    return ((((v1 << 3) + (v1 << 4)) & 0xfffffff80) - 1) / 24;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141072810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ad00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141072810_0 *sub_141072810(struct s_141072810_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0;
    a1->f0x4c_16 = 255;
    a1->f0x4e_8 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    sub_141072aa0((void *)a1 + 80);
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    sub_141072aa0((void *)a1 + 192);
    a1->f0x130_64 = 0;
    *(uint64_u *)((void *)a1 + 384) = 0;
    *(uint64_u *)((void *)a1 + 392) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 400) = 0;
    *(uint64_u *)((void *)a1 + 416) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 424) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 432) = 0;
    *(uint64_u *)((void *)a1 + 440) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 448) = 0;
    *(uint64_u *)((void *)a1 + 464) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 472) = 0x3f8000003f800000;
    sub_141072a70((void *)a1 + 576);
    *(uint64_u *)((void *)a1 + 624) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 632) = 0x7f7fffff7f7fffff;
    a1->f0x282_8 = 1;
    a1->f0x280_16 = 257;
    *(uint64_u *)((void *)a1 + 656) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 664) = 0x7f7fffff7f7fffff;
    a1->f0x2a0_16 = 257;
    a1->f0x2a2_8 = 1;
    a1->f0x2b0_32 = 0x1ffff;
    *(v256_u *)((void *)a1 + 768) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 704) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 736) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 784) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 816) = 0;
    *(uint64_u *)((void *)a1 + 824) = 0x3f80000000000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x340_64 = 0;
        a1->f0x348_32 = 0;
    }
    a1->f0x360_64 = 0;
    *(uint128_t *)((void *)a1 + 848) = 0;
    a1->f0x368_32 = 7;
    a1->f0x39e_8 = 0;
    *(v256_u *)((void *)a1 + 884) = v256(0, 0, 0, 0);
    a1->f0x394_32 = 0;
    *(v256_u *)((void *)a1 + 928) = v256(0, 0, 0, 0);
    a1->f0x3c0_32 = 0x1ffff;
    *(uint64_u *)((void *)a1 + 976) = 0;
    *(uint64_u *)((void *)a1 + 984) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 992) = 0;
    *(uint64_u *)((void *)a1 + 1008) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1016) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1024) = 0;
    *(uint64_u *)((void *)a1 + 1032) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 1040) = 0;
    *(uint64_u *)((void *)a1 + 1056) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1064) = 0x3f8000003f800000;
    a1->f0x430_32 = 0;
    a1->f0x434_8 = 0;
    *(uint128_t *)((void *)a1 + 1088) = 0;
    a1->f0x450_32 = 0;
    a1->f0x480_32 = 0;
    *(v256_u *)((void *)a1 + 1120) = v256(0, 0, 0, 0);
    a1->f0x484_8 = 128;
    a1->f0x485_8 = a1->f0x485_8 & 0xe0;
    return a1;
}

struct s_141072a70_0 *sub_141072a70(struct s_141072a70_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x3f8000003f800000;
    a1->f0xc_8 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    a1->f0x20_64 = 0;
    a1->f0x26_64 = 0;
    return a1;
}

void sub_141072aa0(struct s_141072aa0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0xc_8 = 0;
    if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x8_32 = 0;
    *(uint64_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 80) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 104) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    return;
}

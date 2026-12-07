#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb220.h"
#include "americas/src/sub_story/game/task/ai_141cfb240.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb380.h"
#include "americas/src/sub_story/game/task/ai_141cfb4f0.h"
#include "americas/src/sub_story/game/task/ai_141cfb6b0.h"
#include "americas/src/sub_story/game/task/ai_141cfb870.h"
#include "americas/src/sub_story/game/task/ai_141cfba30.h"
#include "americas/src/sub_story/game/task/ai_141cfbbf0.h"
#include "americas/src/sub_story/game/peds/peds_141cfbdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/streaming/streaming_14550abd0.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145b40210.h"

int8_t sub_145a67e40(void)
{
    sub_145a67e90();
    sub_145a67ea0();
    sub_145a67eb0();
    sub_145a67ec0();
    sub_145a67ed0();
    sub_145a67ee0();
    sub_145a67f60();
    sub_145a67ef0();
    sub_141cfb380();
    sub_141cfb220();
    sub_145a67fc0();
    sub_145a67f80();
    sub_145a68020();
    return 1;
}

void sub_145a67e90(void)
{
    sub_145a67f10(); return;
}

void sub_145a67ea0(void)
{
    sub_145a67f20(); return;
}

void sub_145a67eb0(void)
{
    sub_145a67f00(); return;
}

void sub_145a67ec0(void)
{
    sub_145a67f40(); return;
}

void sub_145a67ed0(void)
{
    sub_145a67f50(); return;
}

void sub_145a67ee0(void)
{
    sub_145a67f30(); return;
}

void sub_145a67ef0(void)
{
    sub_145b40210(); return;
}

void sub_145a67f00(void)
{
    sub_141cfb6b0(); return;
}

void sub_145a67f10(void)
{
    sub_141cfb240(); return;
}

void sub_145a67f20(void)
{
    sub_141cfb4f0(); return;
}

void sub_145a67f30(void)
{
    sub_141cfb870(); return;
}

void sub_145a67f40(void)
{
    sub_141cfba30(); return;
}

void sub_145a67f50(void)
{
    sub_141cfbbf0(); return;
}

void sub_145a67f60(void)
{
    sub_14550abd0(&g_14758a000, 663); return;
}

void sub_145a67f80(void)
{
    struct s_141cfbdb0_0 *v1;

    if (*(uint64_u *)&g_147c32c28 == 0) {
        v1 = (struct s_141cfbdb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(6416, 16);
        if (v1 != NULL) {
            sub_141cfbdb0(v1);
        }
        *(ptr_u *)&g_147c32c28 = v1;
    }
    return;
}

void sub_145a67fc0(void)
{
    struct s_145a681e0_0 *v1;

    if (*(uint64_u *)&g_14a9b3f48 == 0) {
        sub_145a680a0();
    }
    if (*(uint64_u *)&g_149aa4180 == 0) {
        sub_145a68140();
    }
    if (*(uint64_u *)&g_14a9b3e18 == 0) {
        v1 = (struct s_145a681e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x401b0, 16);
        if (v1 != NULL) {
            sub_145a681e0(v1);
        }
        *(ptr_u *)&g_14a9b3e18 = v1;
    }
    return;
}

void sub_145a68020(void)
{
    struct s_145a68020_32 *v1;
    struct s_145a68020_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145a68020_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xd8d80132, 1);
        v1->f0x20_64 = 0;
        sub_145540ef0(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_14abbf370 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145a680a0(void)
{
    struct s_145a680a0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145a680a0_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xd5cbb7e8, 1);
    v5 = sub_1450cef40(v2, v3, 0xd5cbb7e8, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 232), 232);
    v6 = (struct s_145a680a0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 3872);
    }
    v7 = local_18;
    *(ptr_u *)&g_14a9b3f48 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145a68140(void)
{
    struct s_145a68140_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145a68140_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x6fb75677, 1);
    v5 = sub_1450cef40(v2, v3, 0x6fb75677, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 119), 119);
    v6 = (struct s_145a68140_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 992);
    }
    v7 = local_18;
    *(ptr_u *)&g_149aa4180 = v6;
    sub_144fd9d80(v7);
    return;
}

struct s_145a681e0_0 *sub_145a681e0(struct s_145a681e0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_8 = 0;
    a1->f0x4_64 = 5;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0;
    a1->f0x37_8 = 0;
    a1->f0x38_64 = 0xd0000000d;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 84) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 120) = 0;
    a1->f0x88_32 = 0;
    *(uint128_u *)((void *)a1 + 143) = 0;
    a1->f0x9c_64 = 0;
    a1->f0xa7_64 = 0;
    a1->f0xaf_8 = 0;
    a1->f0xa8_32 = 360;
    a1->f0xbf8_64 = (uint64_t)a1 + 3072;
    a1->f0xbf0_64 = 64;
    *(uint128_t *)((void *)a1 + 3584) = 0;
    a1->f0xe10_64 = 0;
    a1->f0xe18_64 = (uint64_t)a1 + 3616;
    a1->f0xe10_32 = 4;
    a1->f0xe48_64 = (uint64_t)a1 + 3664;
    a1->f0xe40_64 = 8;
    a1->f0xe98_64 = (uint64_t)a1 + 3744;
    a1->f0xe90_64 = 8;
    a1->f0xee8_64 = (uint64_t)a1 + 3824;
    a1->f0xee0_64 = 8;
    a1->f0xf38_64 = (uint64_t)a1 + 3904;
    a1->f0xf30_64 = 8;
    a1->f0xf68_64 = (uint64_t)a1 + 3952;
    a1->f0xf60_64 = 32;
    a1->f0x1107_8 = 0;
    a1->f0x1100_32 = 0;
    *(uint128_t *)((void *)a1 + 4336) = 0;
    sub_1417733c0((void *)a1 + 4368);
    a1->f0x1a27_8 = 0;
    *(uint128_t *)((void *)a1 + 6672) = 0;
    a1->f0x1a20_32 = 0;
    a1->f0x1a28_64 = 0xffffffffffffffff;
    sub_145071840((void *)a1 + 6720);
    *(v256_u *)((void *)a1 + 6816) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 6784) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 6832) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x1ad0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x1ad8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x1adc_32 = 0;
    }
    *(uint128_u *)((void *)a1 + 6892) = 0;
    *(uint128_t *)((void *)a1 + 6880) = 0;
    a1->f0x1aff_64 = 0;
    a1->f0x1b07_8 = 0;
    a1->f0x1b00_32 = 16;
    *(uint128_t *)((void *)a1 + 7040) = 0;
    *(uint128_u *)((void *)a1 + 6984) = 0;
    a1->f0x1b58_32 = 0;
    *(uint128_u *)((void *)a1 + 7007) = 0;
    a1->f0x1b6f_32 = 0;
    *(uint64_u *)((void *)a1 + 7056) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 7064) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 7072) = 0;
    *(uint64_u *)((void *)a1 + 7088) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 7096) = 0x3f8000003f800000;
    a1->f0x1bc0_64 = 0x1ffff00000000;
    a1->f0x1be0_64 = (uint64_t)a1 + 7152;
    a1->f0x1bd0_64 = 8;
    sub_141834470((void *)a1 + 0x6df0);
    a1->f0x6df4_8 = 0;
    sub_141834470((void *)a1 + 0x6df8);
    a1->f0x6dfc_8 = 0;
    a1->f0x6e08_64 = (uint64_t)a1 + 0x6e10;
    a1->f0x6e00_64 = 32;
    a1->f0x6f98_64 = (uint64_t)a1 + 0x6fa0;
    a1->f0x6f90_64 = 32;
    a1->f0x72a8_64 = (uint64_t)a1 + 0x72b0;
    a1->f0x72a0_64 = 32;
    a1->f0x7438_64 = (uint64_t)a1 + 0x7440;
    a1->f0x7430_64 = 32;
    a1->f0x7748_64 = (uint64_t)a1 + 0x7750;
    a1->f0x7740_64 = 32;
    a1->f0x78d8_64 = (uint64_t)a1 + 0x78e0;
    a1->f0x78d0_64 = 32;
    a1->f0x7bf0_32 = 0;
    *(uint128_t *)((void *)a1 + 0x7be0) = 0;
    a1->f0x7bf7_64 = 0;
    a1->f0x7bff_8 = 0;
    a1->f0x7c00_64 = (uint64_t)a1 + 0x7c08;
    a1->f0x7bf8_32 = 8;
    a1->f0x7c50_64 = (uint64_t)a1 + 0x7c58;
    a1->f0x7c48_64 = 8;
    *(uint128_u *)((void *)a1 + 0x7c98) = 0;
    a1->f0x7ca8_32 = 0;
    a1->f0x7caf_64 = 0;
    a1->f0x7cb7_8 = 0;
    a1->f0x7cb8_64 = (uint64_t)a1 + 0x7cc0;
    a1->f0x7cb0_32 = 2;
    a1->f0x7ce7_8 = 0;
    *(uint128_t *)((void *)a1 + 0x7cd0) = 0;
    a1->f0x7ce0_32 = 0;
    a1->f0x7cf0_64 = 64;
    *(uint64_u *)((void *)a1 + 0x7d00) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x7d08) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x8b10) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x8b18) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x9920) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x9928) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xa730) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xa738) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xb540) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xb548) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xc350) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xc358) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xd160) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xd168) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xdf70) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xdf78) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xed80) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xed88) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xfb90) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0xfb98) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x109a0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x109a8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x117b0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x117b8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x125c0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x125c8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x133d0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x133d8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x141e0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x141e8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x14ff0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x14ff8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x15e00) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x15e08) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x16c10) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x16c18) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x17a20) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x17a28) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x18830) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x18838) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x19640) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x19648) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1a450) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1a458) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1b260) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1b268) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1c070) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1c078) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1ce80) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1ce88) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1dc90) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1dc98) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1eaa0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1eaa8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1f8b0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x1f8b8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x206c0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x206c8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x214d0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x214d8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x222e0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x222e8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x230f0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x230f8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x23f00) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x23f08) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x24d10) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x24d18) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x25b20) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x25b28) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x26930) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x26938) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x27740) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x27748) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x28550) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x28558) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x29360) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x29368) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2a170) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2a178) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2af80) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2af88) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2bd90) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2bd98) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2cba0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2cba8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2d9b0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2d9b8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2e7c0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2e7c8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2f5d0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x2f5d8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x303e0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x303e8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x311f0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x311f8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x32000) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x32008) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x32e10) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x32e18) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x33c20) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x33c28) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x34a30) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x34a38) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x35840) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x35848) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x36650) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x36658) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x37460) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x37468) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x38270) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x38278) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x39080) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x39088) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x39e90) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x39e98) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3aca0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3aca8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3bab0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3bab8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3c8c0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3c8c8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3d6d0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3d6d8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3e4e0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3e4e8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3f2f0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x3f2f8) = 0x8080808080808080;
    a1->f0x40108_64 = 0;
    a1->f0x40110_32 = 0;
    a1->f0x40100_8 = 1;
    a1->f0x4012f_8 = 0;
    a1->f0x40130_32 = 0;
    a1->f0x40187_8 = 0;
    *(uint128_u *)((void *)a1 + 0x40118) = 0;
    a1->f0x40128_32 = 0;
    *(uint128_u *)((void *)a1 + 0x40138) = 0;
    *(uint128_u *)((void *)a1 + 0x40144) = 0;
    *(uint128_u *)((void *)a1 + 0x40157) = 0;
    a1->f0x40164_64 = 0;
    *(uint128_u *)((void *)a1 + 0x4016f) = 0;
    a1->f0x4017c_64 = 0;
    a1->f0x40190_64 = 127;
    a1->f0x40188_64 = 0xffffffff00000000;
    a1->f0x40198_32 = 0;
    a1->f0x401a4_32 = 1000;
    a1->f0x1ad0_64 = a1->f0x1ad0_64 | 0x2200001e0000b80;
    return a1;
}

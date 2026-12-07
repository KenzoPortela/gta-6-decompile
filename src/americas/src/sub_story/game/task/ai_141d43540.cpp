#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/system/system_1401f17e0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/network/network_140d3bee0.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/scene/scene_141451030.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141b51600.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/network/network_145af7db0.h"
#include "americas/src/sub_story/game/network/network_145af7e30.h"

struct s_141d43540_0 *sub_141d43540(struct s_141d43540_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_64 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    return a1;
}

void sub_141d43560(void)
{
    uint64_t v1;

    *(ptr_u *)g_14999f600 = (void *)&g_1463fa2c8;
    *(uint64_u *)&g_14999f608 = 0;
    *(uint8_t *)&g_14999f610 = 255;
    *(uint32_u *)&g_14999f612 = 0;
    v1 = 120;
    do {
        *(uint64_u *)(g_14999f5f8 + v1) = 0;
        *(uint8_t *)(g_14999f5f2 + v1) = 0;
        *(uint16_u *)(g_14999f5f0 + v1) = 257;
        *(uint128_t *)(g_14999f5a8 + v1) = 0;
        *(uint64_u *)(g_14999f5b8 + v1) = 0x3f8000003f800000;
        *(uint64_u *)(g_14999f5b8 + v1 + 8) = 0x3f8000003f800000;
        *(uint128_t *)(g_14999f5c8 + v1) = 0;
        *(uint32_u *)(g_14999f5d8 + v1) = 0xffffffff;
        *(uint32_u *)(g_14999f5ec + v1) = 0x3f800000;
        *(uint64_u *)(g_14999f5dc + v1) = 0x4120000041200000;
        *(uint64_u *)(g_14999f5dc + v1 + 8) = 0x3f8000003f800000;
        *(uint32_u *)(g_14999f600 + v1) = 0;
        v1 = v1 + 96;
    } while (v1 != 0x3078);
    *(uint64_u *)&g_1499a2620 = 0;
    return;
}

void sub_141d43610(void)
{
    uint64_t v1, v2, v5;
    uint128_t v3, v4;
    v256_t v6, v7;

    *(uint64_u *)&g_1499d12e0 = 0;
    *(uint32_u *)&g_1499d12e8 = 0;
    memset(&g_1499d12f0, 0, 2064);
    v1 = 0;
    do {
        v2 = (v1 << 1) + (uint64_t)g_1499d1b00;
        *(v256_u *)v2 = or256(*(v256_u *)v2, v256(0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff));
        v1 = v1 + 16;
    } while (v1 != 512);
    *(uint32_u *)&g_1499d12e0 = 512;
    *(ptr_u *)&g_1499d12f0 = (void *)g_1499d1300;
    *(ptr_u *)&g_1499d12f8 = (void *)g_1499d1b00;
    v3 = u128(0x300000002, 0x100000000);
    v4 = u128(0x700000006, 0x500000004);
    v5 = 0;
    do {
        v6 = concat256_128(v4, v3);
        *(v256_u *)(g_1499d1300 + (v5 << 2)) = v6;
        v7 = v_add32x8(v6, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v3 = trunc128_256(v7);
        v4 = extract128_256(v7, 128);
        v5 = v5 + 8;
    } while (v5 != 512);
    *(uint32_u *)&g_1499d12e4 = 0;
    (void)(atomic_xchg32((uint64_t)&g_1499d12e8, 0));
    return;
}

void sub_141d436e0(void)
{
    uint16_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    *(uint64_u *)g_149e6efd0 = 0;
    *(uint64_u *)&g_149e6efd8 = 0xffffffffffffffff;
    *(uint64_u *)&g_149e6efde = 0xffffffffffffffff;
    *(uint128_u *)&g_149e6efe8 = 0;
    *(uint128_u *)&g_149e6eff2 = 0;
    *(v256_u *)&g_149e6f008 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6f028 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6f048 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6f0d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6f098 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6f0b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6f0f4 = v256(0, 0, 0, 0);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_149e6f118))->ctor_2();
    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint16_u *)&g_149c3d7e6;
    v3 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&g_149e6f150 = 0;
    *(ptr_u *)&g_149e6f118 = (void *)&g_1461e0360;
    *(v256_u *)&g_149e6f158 = v256(0, 0, 0, 0);
    *(uint16_u *)&g_149e6f178 = 0;
    *(uint16_u *)&g_149e6f17c = v1;
    *(uint16_u *)&g_149e6f17e = v2;
    *(uint8_t *)&g_149e6f180 = v3;
    *(uint8_t *)&g_149e6f181 = 0;
    *(uint64_u *)&g_149e6f188 = 0;
    *(uint16_u *)&g_149e6f190 = 511;
    *(uint64_u *)&g_149e6f198 = 0;
    *(uint64_u *)&g_149e6f220 = 0;
    v4 = 632;
    do {
        *(uint64_u *)(g_149e6efc8 + v4) = 0;
        *(uint32_u *)(g_149e6efd0 + v4) = 0;
        *(uint128_u *)(g_149e6efb0 + v4) = 0;
        *(uint32_u *)(g_149e6efc0 + v4) = 0;
        v4 = v4 + 40;
    } while (v4 != 3192);
    *(uint32_u *)&g_149e6fc28 = 0;
    *(uint64_u *)&g_149e6fc30 = 0;
    *(uint64_u *)&g_149e6fc38 = 0xffffffff00004000;
    *(uint32_u *)&g_149e6fc40 = 0x1010100;
    *(uint64_u *)&g_149e6fc44 = 0xbf80000040400000;
    *(uint64_u *)(((char *)((void *)&g_149e6fc44)) + 8) = 0;
    sub_145af7db0(&g_149e6fc58);
    *(uint32_u *)&g_149e6fdb0 = 0;
    *(uint64_u *)&g_149e6fe20 = 0;
    *(uint32_u *)&g_149e6fdc8 = 0;
    *(uint128_u *)&g_149e6fdb8 = 0;
    *(uint64_u *)&g_149e6fe30 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_149e6fe30)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_149e6fe40 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_149e6fe40)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_149e6fe50 = 0x3ba3d70a3ca3d70a;
    *(uint32_u *)&g_149e6fe58 = 0;
    *(uint64_u *)&g_149e6fe80 = 0;
    *(v256_u *)&g_149e6fe60 = v256(0, 0, 0, 0);
    *(uint16_u *)&g_149e6fea4 = 1;
    *(uint8_t *)&g_149e6fec1 = 0;
    *(uint32_u *)&g_149e6ffc8 = 0;
    *(uint64_u *)&g_149e6ffd0 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)&g_149e6ffd0)) + 8) = 0x3f800000bf800000;
    *(uint64_u *)&g_149e6ffe0 = 0xbf800000bf800000;
    *(uint64_u *)&g_149e6ffe8 = 0xffffffff;
    *(uint8_t *)&g_149e6fff0 = 0;
    return;
}

void sub_141d43920(uint128_t a1)
{
    uint128_t ymm0h;
    v256_t v1, v2, v6, v7;
    uint64_t v3;
    uint128_t v4, v5;

    v1 = concat256_128(ymm0h, a1);
    v2 = v_eq32x8(v1, v1);
    *(uint32_u *)&g_14a9ae1c0 = 0;
    *(uint16_u *)&g_14a9ae1c4 = 0xffff;
    *(uint16_u *)&g_14a9ae1c6 = 0;
    *(uint32_u *)&g_14a9ae1d8 = 0xffffffff;
    *(ptr_u *)&g_14a9ae1c8 = (void *)&g_14a9ae1f0;
    *(uint64_u *)&g_14a9ae1d0 = 0x7000000020;
    *(uint32_u *)&g_14a9ae1c0 = 0;
    *(uint16_u *)&g_14a9ae1c4 = 0;
    *(uint16_u *)&g_14a9ae1c6 = 32;
    *(uint16_u *)&g_14a9ae1f0 = 1;
    *(uint16_u *)&g_14a9ae260 = 2;
    *(uint16_u *)&g_14a9ae2d0 = 3;
    *(uint16_u *)&g_14a9ae340 = 4;
    *(uint16_u *)&g_14a9ae3b0 = 5;
    *(uint16_u *)&g_14a9ae420 = 6;
    *(uint16_u *)&g_14a9ae490 = 7;
    *(uint16_u *)&g_14a9ae500 = 8;
    *(uint16_u *)&g_14a9ae570 = 9;
    *(uint16_u *)&g_14a9ae5e0 = 10;
    *(uint16_u *)&g_14a9ae650 = 11;
    *(uint16_u *)&g_14a9ae6c0 = 12;
    *(uint16_u *)&g_14a9ae730 = 13;
    *(uint16_u *)&g_14a9ae7a0 = 14;
    *(uint16_u *)&g_14a9ae810 = 15;
    *(uint16_u *)&g_14a9ae880 = 16;
    *(uint16_u *)&g_14a9ae8f0 = 17;
    *(uint16_u *)&g_14a9ae960 = 18;
    *(uint16_u *)&g_14a9ae9d0 = 19;
    *(uint16_u *)&g_14a9aea40 = 20;
    *(uint16_u *)&g_14a9aeab0 = 21;
    *(uint16_u *)&g_14a9aeb20 = 22;
    *(uint16_u *)&g_14a9aeb90 = 23;
    *(uint16_u *)&g_14a9aec00 = 24;
    *(uint16_u *)&g_14a9aec70 = 25;
    *(uint16_u *)&g_14a9aece0 = 26;
    *(uint16_u *)&g_14a9aed50 = 27;
    *(uint16_u *)&g_14a9aedc0 = 28;
    *(uint16_u *)&g_14a9aee30 = 29;
    *(uint16_u *)&g_14a9aeea0 = 30;
    *(uint16_u *)&g_14a9aef10 = 31;
    *(uint16_u *)&g_14a9aef80 = 0xffff;
    *(ptr_u *)&g_14a9ae1e0 = (void *)&g_14a9aeff0;
    *(uint16_u *)&g_14a9ae1e8 = 32;
    *(v256_u *)&g_14a9aeff0 = v2;
    *(v256_u *)&g_14a9af010 = v2;
    *(uint32_u *)&g_14a9af030 = 0;
    *(uint16_u *)&g_14a9af034 = 0xffff;
    *(uint16_u *)&g_14a9af036 = 0;
    *(uint32_u *)&g_14a9af048 = 0xffffffff;
    *(ptr_u *)&g_14a9af038 = (void *)&g_14a9af060;
    *(uint64_u *)&g_14a9af040 = 0x1000000008;
    *(uint32_u *)&g_14a9af030 = 0;
    *(uint16_u *)&g_14a9af034 = 0;
    *(uint16_u *)&g_14a9af036 = 8;
    *(uint16_u *)&g_14a9af060 = 1;
    *(uint16_u *)&g_14a9af070 = 2;
    *(uint16_u *)&g_14a9af080 = 3;
    *(uint16_u *)&g_14a9af090 = 4;
    *(uint16_u *)&g_14a9af0a0 = 5;
    *(uint16_u *)&g_14a9af0b0 = 6;
    *(uint16_u *)&g_14a9af0c0 = 7;
    *(uint16_u *)&g_14a9af0d0 = 0xffff;
    *(ptr_u *)&g_14a9af050 = (void *)&g_14a9af0e0;
    *(uint16_u *)&g_14a9af058 = 8;
    *(uint128_t *)&g_14a9af0e0 = v_eq32x4(trunc128_256(v2), trunc128_256(v2));
    v3 = 0;
    do {
        *(uint64_u *)(g_14a9af0f0 + v3) = 0x1ffff;
        *(v256_u *)(g_14a9af110 + v3) = v256(0, 0, 0, 0);
        *(uint32_u *)(g_14a9af130 + v3) = 0;
        *(uint64_u *)(g_14a9af134 + v3) = 0x3f800000;
        *(uint32_u *)(g_14a9af13c + v3) = 0;
        *(uint16_u *)(g_14a9af144 + v3) = 0;
        *(uint32_u *)(g_14a9af148 + v3) = 0x3f800000;
        v3 = v3 + 160;
    } while (v3 != 5120);
    *(uint32_u *)&g_14a9b04f0 = 0;
    ((void (*)(FD_ANYARGS))sub_145af7e30)(192,   &v4,   &v5);
    v6 = concat256_128(v4, v5);
    v7 = v_eq32x8(v6, v6);
    *(uint32_u *)&g_14a9b0590 = 0;
    *(uint16_u *)&g_14a9b0594 = 0xffff;
    *(uint16_u *)&g_14a9b0596 = 0;
    *(uint32_u *)&g_14a9b05a8 = 0xffffffff;
    *(ptr_u *)&g_14a9b0598 = (void *)&g_14a9b05c0;
    *(uint64_u *)&g_14a9b05a0 = 0x6000000020;
    *(uint32_u *)&g_14a9b0590 = 0;
    *(uint16_u *)&g_14a9b0594 = 0;
    *(uint16_u *)&g_14a9b0596 = 32;
    *(uint16_u *)&g_14a9b05c0 = 1;
    *(uint16_u *)&g_14a9b0620 = 2;
    *(uint16_u *)&g_14a9b0680 = 3;
    *(uint16_u *)&g_14a9b06e0 = 4;
    *(uint16_u *)&g_14a9b0740 = 5;
    *(uint16_u *)&g_14a9b07a0 = 6;
    *(uint16_u *)&g_14a9b0800 = 7;
    *(uint16_u *)&g_14a9b0860 = 8;
    *(uint16_u *)&g_14a9b08c0 = 9;
    *(uint16_u *)&g_14a9b0920 = 10;
    *(uint16_u *)&g_14a9b0980 = 11;
    *(uint16_u *)&g_14a9b09e0 = 12;
    *(uint16_u *)&g_14a9b0a40 = 13;
    *(uint16_u *)&g_14a9b0aa0 = 14;
    *(uint16_u *)&g_14a9b0b00 = 15;
    *(uint16_u *)&g_14a9b0b60 = 16;
    *(uint16_u *)&g_14a9b0bc0 = 17;
    *(uint16_u *)&g_14a9b0c20 = 18;
    *(uint16_u *)&g_14a9b0c80 = 19;
    *(uint16_u *)&g_14a9b0ce0 = 20;
    *(uint16_u *)&g_14a9b0d40 = 21;
    *(uint16_u *)&g_14a9b0da0 = 22;
    *(uint16_u *)&g_14a9b0e00 = 23;
    *(uint16_u *)&g_14a9b0e60 = 24;
    *(uint16_u *)&g_14a9b0ec0 = 25;
    *(uint16_u *)&g_14a9b0f20 = 26;
    *(uint16_u *)&g_14a9b0f80 = 27;
    *(uint16_u *)&g_14a9b0fe0 = 28;
    *(uint16_u *)&g_14a9b1040 = 29;
    *(uint16_u *)&g_14a9b10a0 = 30;
    *(uint16_u *)&g_14a9b1100 = 31;
    *(uint16_u *)&g_14a9b1160 = 0xffff;
    *(ptr_u *)&g_14a9b05b0 = (void *)&g_14a9b11c0;
    *(uint16_u *)&g_14a9b05b8 = 32;
    *(v256_u *)&g_14a9b11c0 = v7;
    *(v256_u *)&g_14a9b11e0 = v7;
    return;
}

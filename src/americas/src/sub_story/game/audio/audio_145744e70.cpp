#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145744e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/streaming/streaming_140555680.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/physics/physics_14123aeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123aee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123af30.h"
#include "americas/src/sub_story/game/renderer/renderer_14123afd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123bb10.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/animation/animation_1418e4b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb3c60.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145804c30.h"

void sub_145744e70(struct s_145745070_1 *a1)
{
    struct s_145744eb0_0 *v1;

    v1 = (struct s_145744eb0_0 *)sub_144f97130(672);
    sub_145744eb0(v1);
    *(ptr_u *)&g_149e24e70 = v1;
    sub_145745070(v1, a1); return;
}

struct s_145744eb0_0 *sub_145744eb0(struct s_145744eb0_0 *a1)
{
    sub_140873bf0(a1);
    sub_140873be0(((char *)((void *)a1)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    sub_140873b80(((struct s_140873b80_0 *)(a1)));
    a1->f0xa0_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 164) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 173) = 0;
    sub_145744f90(((struct s_145744f90_0 *)(((char *)((void *)a1)) + 192)));
    a1->f0x1b8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
    a1->f0x220_32 = 0;
    a1->f0x224_64 = 0x400c0000420c0000;
    a1->f0x240_64 = 0x418000003d2aaaab;
    a1->f0x230_64 = 0;
    a1->f0x250_8 = 0;
    a1->f0x278_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 596) = 0;
    a1->f0x264_64 = 0;
    sub_1403d5590(((struct s_140038110_0 *)(((char *)((void *)a1)) + 640)));
    sub_1403d5590(((struct s_140038110_0 *)(((char *)((void *)a1)) + 656)));
    return a1;
}

struct s_145744f90_0 *sub_145744f90(struct s_145744f90_0 *a1)
{
    sub_145744fc0(((struct s_145744fc0_0 *)(a1)));
    a1->f0xe8_64 = 0;
    a1->f0xf0_8 = 0;
    return a1;
}

struct s_145744fc0_0 *sub_145744fc0(struct s_145744fc0_0 *a1)
{
    a1->f0x0_16 = 0xffff;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0x6c_32 = 0x400c0000;
    a1->f0x64_64 = 0x420c000000000000;
    a1->f0x84_64 = 0x418000003d2aaaab;
    a1->f0x94_64 = 0x420c000000000000;
    a1->f0x74_64 = 0;
    a1->f0x9c_32 = 0x400c0000;
    a1->f0xb4_64 = 0x418000003d2aaaab;
    a1->f0xa4_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_16 = 0;
    sub_145745050(((struct s_145745050_0 *)(a1)));
    return a1;
}

void sub_145745050(struct s_145745050_0 *a1)
{
    a1->f0x2_32 = 0;
    a1->f0x6_64 = 0;
    a1->f0xe_16 = 0;
    return;
}

void sub_145745070(struct s_145745070_0 *a1, struct s_145745070_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint64_t local_38;
    uint8_t local_30[24];

    sub_14123aeb0(((struct s_14123aeb0_0 *)(a1)), a2->f0xe8_8);
    local_38 = a1->f0xb0_64;
    v1 = sub_145745160(((struct s_145744f90_0 *)(((char *)((void *)a1)) + 192)), &local_38, ((struct s_145745f20_1 *)(a2)));
    *(uint64_u *)&local_30[8] = 0x40c000003f800000;
    *(uint32_u *)&local_30[20] = 0;
    *(uint64_u *)local_30 = a1->f0xa8_64;
    *(uint8_t *)&local_30[16] = a1->f0xb8_8;
    *(uint8_t *)&local_30[17] = a1->f0xb9_8;
    *(uint8_t *)&local_30[18] = a1->f0xba_8;
    *(uint8_t *)&local_30[20] = a1->f0xbb_8;
    *(uint8_t *)&local_30[21] = a1->f0xbc_8;
    *(uint8_t *)&local_30[19] = 1;
    v2 = sub_1457451d0(((struct s_140001830_35 *)(local_30)), a2->f0xe0_32, a2->f0xe4_32);
    *(ptr_u *)(*(uint64_u *)&g_147b943c8 + 368) = (void *)sub_141fb3c60;
    if (__builtin_expect(!!((uint8_t)v1 == 0 || (uint8_t)v2 == 0), 0)) {
        a1->f0xa4_32 = 0;
        v3 = 0;
    } else {
        v3 = a1->f0xa4_32;
    }
    a1->f0x1b8_32 = v3;
    a1->f0xa0_8 = 1;
    return;
}

int32_t sub_145745160(struct s_145745160_0 *a1, void *a2, struct s_145745f20_1 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    a1->f0xe8_64 = v1;
    a1->f0xf0_8 = (uint32_t)v1 == 2;
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    return sub_145745190(((struct s_145745190_0 *)(a1)), *(uint64_u *)a2, a3);
}

int32_t sub_145745190(struct s_145745190_0 *a1, uint64_t a2, struct s_145745f20_1 *a3)
{
    uint64_t v1;

    a1->f0xd8_64 = a2;
    a1->f0xe1_8 = (uint32_t)a2 != 0;
    a1->f0x60_32 = 1;
    v1 = sub_1457453f0(((struct s_1457453f0_0 *)(a1)), a3);
    a1->f0xe0_8 = v1;
    return v1;
}

int8_t sub_1457451d0(struct s_145745340_1 *a1, uint32_t a2, uint32_t a3)
{
    struct s_145745220_0 *v1;

    v1 = (struct s_145745220_0 *)sub_144f97130(600);
    sub_145745220(v1, __noarg);
    *(ptr_u *)&g_147b943c8 = v1;
    return sub_145745340(((struct s_14123aee0_0 *)(v1)), a1, a2, a3);
}

struct s_145745220_0 *sub_145745220(struct s_145745220_0 *a1, uint128_t a2)
{
    a1->f0x0_64 = 0x100000001;
    sub_1457452d0(((struct s_1418e4b10_0 *)(((char *)((void *)a1)) + 8)), a2);
    a1->f0x128_64 = 0;
    a1->f0x130_64 = 0x40c000003f800000;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x148_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 312) = 0;
    a1->f0x178_32 = 256;
    sub_145804c30(((struct s_140001830_35 *)(((char *)((void *)a1)) + 384)));
    sub_1457452b0(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 408)));
    return a1;
}

void sub_1457452b0(struct s_1457452b0_0 *a1)
{
    a1->f0x0_64 = 0x3ba3d70a3f000000;
    a1->f0x8_32 = 0;
    return;
}

struct s_1457452d0_0 *sub_1457452d0(struct s_1457452d0_0 *a1, uint128_t a2)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0x1ff01ff;
    *(v256_u *)(((char *)((void *)a1)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 253) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 176) = v_eq32x4(a2, a2);
    a1->f0xc0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 196) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 206) = v256(0, 0, 0, 0);
    return a1;
}

int8_t sub_145745340(struct s_145745340_0 *a1, struct s_145745340_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint8_t v2, v5;
    uint64_t v3, v4, v6;

    a1->f0x138_64 = a2->f0x10_64;
    *(uint128_u *)&a1->f0x128_32 = *(uint128_u *)a2;
    sub_145745490(a1, a3, a4);
    a1->f0x124_8 = 0;
    v1 = a1->f0x128_32;
    a1->f0x178_8 = v1 == 2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_145745600((uint16_t)a1->f0x0_32, (uint16_t)a1->f0x4_32, ((struct s_1405557c0_0 *)(((char *)((void *)a1)) + 8)));
        v4 = sub_14123afd0(((struct s_14123afd0_0 *)(((char *)((void *)a1)) + 320)));
        v5 = (uint8_t)sub_145745880(((struct s_145745880_0 *)(((char *)((void *)a1)) + 384))) & (uint8_t)v4 & (uint8_t)v3;
        v6 = sub_1457453e0(a1->f0x110_32);
        v2 = (uint8_t)v6 & v5;
    }
    return v2;
}

int8_t sub_1457453e0(uint32_t a1)
{
    return a1 == 24;
}

int32_t sub_1457453f0(struct s_1457453f0_0 *a1, struct s_145745f20_1 *a2)
{
    struct s_1457453f0_32 *v1;
    uint16_t v2;
    uint8_t v3, v4;

    v1 = (struct s_1457453f0_32 *)sub_140b5a4f0(0x3f4a9829);
    a1->f0x58_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xcf8_16;
    v3 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x3f4a9829);
    a1->f0x0_8 = v3;
    v4 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xc63a7e54);
    a1->f0x1_8 = v4;
    if (v4 != 255 && v3 != 255) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145745540)(a1, v1, 84)   != 0) {
            return sub_145745f20(((struct s_145745f20_0 *)(a1)), a2);
        }
    }
    return 0;
}

void sub_145745490(struct s_145745490_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v7, v8;
    int32_t v2, v3, v5, v6;
    bool v4;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x138_8);
    v2 = a2 / 2;
    v3 = a3 / 2;
    v4 = (uint8_t)v1 != 0;
    v5 = v4 ? a2 : v2;
    v6 = v4 ? a3 : v3;
    a1->f0x0_32 = v5;
    a1->f0x4_32 = v6;
    a1->f0x110_32 = 24;
    a1->f0x108_32 = v5;
    a1->f0x10c_32 = v6;
    v7 = (int64_t)(v5 + 23) * 715827883;
    a1->f0x114_32 = (uint32_t)((int64_t)v7 >> 34) + (uint32_t)(v7 >> 63);
    v8 = (int64_t)(v6 + 23) * 715827883;
    a1->f0x118_32 = (uint32_t)((int64_t)v8 >> 34) + (uint32_t)(v8 >> 63);
    a1->f0x11c_32 = 4;
    a1->f0x120_32 = (uint32_t)sub_14123aee0(a1);
    return;
}

int32_t sub_145745540(struct s_145745540_0 *a1, void *a2)
{
    uint16_t v1, v2, v3, v4, v5, v6;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (uint16_t)sub_1408e8930(0xe69c0a08, 0);
    a1->f0x2_16 = v1;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint16_t)sub_1408e8930(0x11483f04, 0);
    a1->f0x4_16 = v2;
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint16_t)sub_1408e8930(0xa64759a2, 1);
    a1->f0x6_16 = v3;
    if (v3 != 0) {
        v4 = (uint16_t)sub_1408e8930(0xb0dca86a, 1);
        a1->f0x8_16 = v4;
        if (v4 != 0) {
            v5 = (uint16_t)sub_1408e8930(0x717a23b, 1);
            a1->f0xa_16 = v5;
            if (v5 != 0) {
                a1->f0xc_16 = (uint16_t)sub_1408e8930(0x63471062, 1);
                v6 = (uint16_t)sub_1408e8930(0xa9103215, 3);
                a1->f0xe_16 = v6;
                return (uint32_t)(v6 != 0);
            }
        }
    }
    return 0;
}

int8_t sub_145745600(uint16_t a1, uint16_t a2, struct s_145745600_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    v256_t v4, v6, v7;
    uint8_t v8;
    uint8_t local_98[32];
    uint8_t local_74[68];

    v1 = sub_1457456c0(((struct s_1400fabc0_1 *)(a3)));
    v2 = sub_14123bb10(((struct s_14123bb10_0 *)(a3)));
    v3 = sub_1457456f0(a1, a2, ((struct s_145745730_0 *)(a3)));
    v4 = *(v256_t *)&g_146163440;
    *(uint32_u *)local_74 = 256;
    *(v256_u *)&local_74[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)local_98 = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_74[4] = v4;
    v5 = sub_141819250(((struct s_1400df830_33 *)(local_74)));
    v6 = *(v256_u *)local_98;
    v7 = *(v256_t *)&g_146163460;
    a3->f0x10_16 = v5;
    v8 = (uint8_t)v2 & (uint8_t)v1 & (uint8_t)v3;
    *(uint32_u *)local_74 = 256;
    *(v256_u *)&local_74[36] = v6;
    *(v256_u *)&local_74[4] = v7;
    a3->f0x12_16 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_74)));
    return v8;
}

int8_t sub_1457456c0(struct s_1457456c0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140b5a4f0(0xd812aebc)));
    a1->f0xf8_64 = v1;
    return v1 != 0;
}

int8_t sub_1457456f0(uint16_t a1, uint16_t a2, struct s_145745730_0 *a3)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_145745c90(a1, a2, a3);
    v2 = (uint8_t)sub_145745730(a3) & (uint8_t)v1;
    v3 = (uint8_t)sub_145745a60(a3) & v2;
    return v3;
}

int8_t sub_145745730(struct s_145745730_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v6;
    bool v3;
    uint8_t v5;
    uint8_t local_60[37];

    v1 = a1->f0x114_32;
    if (v1 >= 1) {
        if ((int32_t)a1->f0x118_32 > (int32_t)(a1->f0x110_32 * a1->f0x10c_32)) {
            v2 = ((uint64_t)(sub_1406ebaa0((uint32_t)(v1 << 3), 4, 1, 0, 144, 0, 255, 42, a1->f0xa0_64)));
            a1->f0xa0_64 = v2;
            *(ptr_u *)local_60 = (void *)&g_1462feb90;
            *(uint128_u *)&local_60[16] = 0;
            *(uint64_u *)&local_60[8] = 80;
            v3 = v2 != 0;
            *(uint64_u *)&local_60[29] = 0;
            v4 = ((uint64_t)(sub_1406ebaa0((uint32_t)(v1 * 5), 4, 1, ((struct s_14006dc20_1 *)(local_60)), 144, 0, 255, 42, 0)));
            a1->f0xa8_64 = v4;
            v5 = (v4 != 0) & v3;
            v6 = ((uint64_t)(sub_1406ebaa0(a1->f0x114_32 * a1->f0x118_32, 4, 1, 0, 136, 0, 255, 42, a1->f0xf0_64)));
            a1->f0xf0_64 = v6;
            return (v6 != 0) & v5;
        }
    }
    return 0;
}

int8_t sub_145745880(struct s_145745880_0 *a1)
{
    struct class_1461e0360 *v1;
    struct class_1461e0360 *v2;
    uint64_t v3;
    uint8_t local_d8[37];
    uint64_t local_b0;
    uint8_t local_a8[37];
    uint64_t local_80;
    uint8_t local_78[80];

    *(ptr_u *)local_a8 = local_78;
    *(uint64_u *)&local_a8[8] = 80;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)local_78 = 0x3f000000bf000000;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[20] = 0x3f0000003f000000;
    *(uint32_u *)&local_78[28] = 0;
    *(uint64_u *)&local_78[40] = 0xbf0000003f000000;
    *(uint32_u *)&local_78[48] = 0;
    *(uint64_u *)&local_78[60] = 0xbf000000bf000000;
    *(uint32_u *)&local_78[68] = 0;
    *(uint64_u *)&local_78[12] = 0x3f80000000000000;
    *(uint64_u *)&local_78[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_78[52] = 0x3f800000;
    *(uint64_u *)&local_78[72] = 0;
    v1 = (struct class_1461e0360 *)sub_144f97130(64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x8_64 = 0;
    } else {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
        v1->f0x38_64 = 0;
        v1->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
        a1->f0x8_64 = (uint64_t)v1;
        sub_140b69420(((struct class_1461e0350 *)(v1)), 4, 20, 0, ((uint64_t)(local_a8)), 9, 0);
        *(ptr_u *)local_d8 = &local_b0;
        local_b0 = 0x3000200010000;
        *(uint64_u *)&local_d8[8] = 8;
        *(uint128_u *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[29] = 0;
        v2 = (struct class_1461e0360 *)sub_144f97130(64);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            ((struct class_1461e0340 *)((struct class_1461e0340 *)v2))->ctor_2();
            v2->f0x38_64 = 0;
            v2->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
            a1->f0x10_64 = (uint64_t)v2;
            sub_141add5f0(((struct class_1461e0350 *)(v2)), 4, 0, ((uint64_t)(local_d8)), 0);
            local_80 = 0x7001880700000300;
            v3 = ((uint64_t)(sub_140b5afd0(((struct s_140008d40_0 *)(&local_80)), 2, 0, 0)));
            a1->f0x0_64 = v3;
            return v3 != 0;
        }
        a1->f0x10_64 = 0;
    }
    return 0;
}

int8_t sub_145745a60(struct s_145745a60_0 *a1)
{
    struct s_141647630_2 *v1;
    struct s_141647220_0 *v2;
    struct s_141647630_2 *v3;
    struct s_141647220_0 *v4;
    struct s_141647630_2 *v5;
    struct s_141647220_0 *v6;
    struct s_141647630_2 *v7;
    struct s_141647220_0 *v8;
    struct s_141647630_2 *v9;
    struct s_141647220_0 *v10;
    struct s_141647630_2 *v11;
    struct s_141647220_0 *v12;
    struct s_1406eb740_2 *v13;
    struct s_1406eb740_0 *v14;
    struct s_1406eb740_2 *v15;
    struct s_1406eb740_0 *v16;
    struct s_1406eb740_2 *v17, *v19;
    struct s_1406eb740_0 *v18;
    v256_t v20, v21;
    uint8_t local_68[28];
    uint8_t local_44[12];

    v1 = (struct s_141647630_2 *)a1->f0x58_64;
    v2 = ((struct class_1461ecdb0 *)(*(ptr_u *)(a1->f0x20_64 + 8)));
    *(uint64_u *)local_68 = 2;
    *(uint64_u *)&local_68[8] = 15;
    *(uint32_u *)&local_68[16] = 4095;
    *(uint64_u *)&local_68[20] = 0;
    a1->f0x58_64 = sub_141647220(v2, ((struct s_140f7d260_1 *)(local_68)), v1);
    v3 = (struct s_141647630_2 *)a1->f0x60_64;
    v4 = ((struct class_1461ecdb0 *)(*(ptr_u *)(a1->f0x28_64 + 8)));
    *(uint64_u *)local_68 = 2;
    *(uint64_u *)&local_68[8] = 15;
    *(uint32_u *)&local_68[16] = 4095;
    *(uint64_u *)&local_68[20] = 0;
    a1->f0x60_64 = sub_141647220(v4, ((struct s_140f7d260_1 *)(local_68)), v3);
    v5 = (struct s_141647630_2 *)a1->f0x68_64;
    v6 = ((struct class_1461ecdb0 *)(*(ptr_u *)(a1->f0x30_64 + 8)));
    *(uint64_u *)local_68 = 2;
    *(uint64_u *)&local_68[8] = 15;
    *(uint32_u *)&local_68[16] = 4095;
    *(uint64_u *)&local_68[20] = 0;
    a1->f0x68_64 = sub_141647220(v6, ((struct s_140f7d260_1 *)(local_68)), v5);
    v7 = (struct s_141647630_2 *)a1->f0x70_64;
    v8 = ((struct class_1461ecdb0 *)(*(ptr_u *)(a1->f0x38_64 + 8)));
    *(uint64_u *)local_68 = 2;
    *(uint64_u *)&local_68[8] = 15;
    *(uint32_u *)&local_68[16] = 4095;
    *(uint64_u *)&local_68[20] = 0;
    a1->f0x70_64 = sub_141647220(v8, ((struct s_140f7d260_1 *)(local_68)), v7);
    v9 = (struct s_141647630_2 *)a1->f0x78_64;
    v10 = ((struct class_1461ecdb0 *)(*(ptr_u *)(a1->f0x40_64 + 8)));
    *(uint64_u *)local_68 = 2;
    *(uint64_u *)&local_68[8] = 15;
    *(uint32_u *)&local_68[16] = 4095;
    *(uint64_u *)&local_68[20] = 0;
    a1->f0x78_64 = sub_141647220(v10, ((struct s_140f7d260_1 *)(local_68)), v9);
    v11 = (struct s_141647630_2 *)a1->f0x80_64;
    v12 = ((struct class_1461ecdb0 *)(*(ptr_u *)(a1->f0x48_64 + 8)));
    *(uint64_u *)local_68 = 2;
    *(uint64_u *)&local_68[8] = 15;
    *(uint32_u *)&local_68[16] = 4095;
    *(uint64_u *)&local_68[20] = 0;
    a1->f0x80_64 = sub_141647220(v12, ((struct s_140f7d260_1 *)(local_68)), v11);
    *(uint64_u *)local_68 = 2;
    *(uint64_u *)&local_68[8] = 15;
    *(uint32_u *)&local_68[16] = 4095;
    *(uint64_u *)&local_68[20] = 0x36000000000000;
    a1->f0x50_64 = sub_141647220(((struct class_1461ecdb0 *)(*(uint64_u *)(a1->f0x18_64 + 8))), ((struct s_140f7d260_1 *)(local_68)), ((struct s_1406eb740_2 *)(a1->f0x50_64)));
    v13 = (struct s_1406eb740_2 *)a1->f0x90_64;
    v14 = (struct s_1406eb740_0 *)a1->f0xa0_64;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    a1->f0x90_64 = ((uint64_t)(sub_1406eb740(v14, ((struct s_14005d3e0_1 *)(local_44)), v13)));
    v15 = (struct s_1406eb740_2 *)a1->f0x98_64;
    v16 = (struct s_1406eb740_0 *)a1->f0xa8_64;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    a1->f0x98_64 = ((uint64_t)(sub_1406eb740(v16, ((struct s_14005d3e0_1 *)(local_44)), v15)));
    v17 = (struct s_1406eb740_2 *)a1->f0x88_64;
    v18 = (struct s_1406eb740_0 *)a1->f0xf0_64;
    *(uint64_u *)local_44 = 0xffffffff00000000;
    *(uint32_u *)&local_44[8] = 0;
    v19 = (struct s_1406eb740_2 *)sub_1406eb740(v18, ((struct s_14005d3e0_1 *)(local_44)), v17);
    a1->f0x88_64 = (uint64_t)v19;
    v20 = zext256_64(a1->f0x80_64);
    v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v20, v20, 0, 0, 0, 0), *(v256_u *)&a1->f0x70_64, 8, 9, 10, 11, 4, 5, 14, 15), v_shuffle64x4(zext256_64((uint64_t)v19), zext256_64((uint64_t)v19), 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)&a1->f0x50_64, v256(0, 0, 0, 0))));
    return (a1->f0x98_64 != 0) & (a1->f0x90_64 != 0) & eq1_256(and256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
}

int8_t sub_145745c90(uint16_t a1, uint16_t a2, struct s_145745c90_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v9;
    uint16_t v3, v4;
    uint32_t v5, v6;
    uint32_t v7, v8;
    v256_t v10;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a3->f0x11c_8;
    sub_145745ef0(&local_40, v1);
    a3->f0x20_64 = sub_14123af30(26, a1, a2, ((struct s_14047c8a0_0 *)(a3->f0x20_64)), local_40, 0);
    sub_145745ef0(&local_48, v1);
    a3->f0x28_64 = sub_14123af30(26, a1, a2, ((struct s_14047c8a0_0 *)(a3->f0x28_64)), local_48, 0);
    sub_145745ef0(&local_50, v1);
    a3->f0x18_64 = sub_14123af30(54, a1, a2, ((struct s_14047c8a0_0 *)(a3->f0x18_64)), local_50, 0);
    sub_145745ef0(&local_58, v1);
    a3->f0x0_64 = sub_14123af30(41, a1, a2, ((struct s_14047c8a0_0 *)(a3->f0x0_64)), local_58, 0);
    sub_145745ef0(&local_60, v1);
    v2 = sub_14123af30(10, a1, a2, ((struct s_14047c8a0_0 *)(a3->f0x8_64)), local_60, 0);
    a3->f0x8_64 = v2;
    v3 = a3->f0x104_32;
    v4 = a3->f0x10c_32;
    sub_145745ef0(&local_68, v1);
    a3->f0x30_64 = sub_14123af30(26, v4, v3, ((struct s_14047c8a0_0 *)(a3->f0x30_64)), local_68, 0);
    v5 = a3->f0x100_32;
    v6 = a3->f0x104_32;
    v7 = v5 + 7;
    v8 = v6 + 7;
    a3->f0x38_64 = sub_14123af30(26, (uint16_t)((int32_t)(v7 > -1 ? (uint32_t)v7 : v5 + 14) >> 3), (uint16_t)((int32_t)(v8 > -1 ? (uint32_t)v8 : v6 + 14) >> 3), ((struct s_14047c8a0_0 *)(a3->f0x38_64)), 0x920089, 0);
    sub_145745f10(&local_70);
    a3->f0x48_64 = sub_14123af30(26, (uint16_t)a3->f0x10c_32, (uint16_t)a3->f0x110_32, ((struct s_14047c8a0_0 *)(a3->f0x48_64)), local_70, 256);
    sub_145745f10(&local_78);
    v9 = sub_14123af30(26, (uint16_t)a3->f0x10c_32, (uint16_t)a3->f0x110_32, ((struct s_14047c8a0_0 *)(a3->f0x40_64)), local_78, 0);
    a3->f0x40_64 = v9;
    v10 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)a3->f0x48_64, (uint128_t)v2, 0, 2), v_shuffle64x2((uint128_t)a3->f0x38_64, (uint128_t)v9, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)&a3->f0x18_64, v256(0, 0, 0, 0))));
    return eq1_256(and256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
}

void sub_145745ef0(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = a2 != 0 ? (uint32_t)0xa40091 : 0x920091;
    return;
}

void sub_145745f10(void *a1)
{
    *(uint32_u *)a1 = 0x920089;
    return;
}

int32_t sub_145745f20(struct s_145745f20_0 *a1, struct s_145745f20_1 *a2)
{
    uint64_t rdi;
    uint128_t v1;
    uint64_t v2, v8;
    uint32_t v3;
    struct s_1406eb740_0 *v4, *v5;
    struct s_1406eb740_2 *v6, *v7;
    bool v9, v10;
    struct s_1406eb740_0 *v11, *v13;
    uint8_t v12, v17;
    struct s_1406eb740_2 *v14, *v15;
    struct s_141d40f90_0 *v16, *v18;
    uint8_t local_d0[37];
    uint8_t local_a8[40];
    uint8_t local_74[12];

    v1 = a2->f0xd0_64;
    a1->f0xd4_32 = a2->f0xd8_32;
    *(uint128_u *)(((char *)((void *)a1)) + 196) = v_shuffle64x2(v_lshr32x4(v_add32x4(v1, u128(0xf0000000f, 0xf0000000f)), 4), v1, 0, 2);
    v2 = sub_145746270(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 24, ((char *)((void *)a1)) + 32, ((char *)((void *)a1)) + 40, a2->f0xd0_32, a2->f0xd4_32);
    a1->f0x60_32 = 1;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = 0;
    } else {
        *(ptr_u *)local_a8 = local_d0;
        *(uint64_u *)&local_a8[8] = 16;
        *(uint128_u *)&local_a8[16] = 0;
        *(uint64_u *)&local_a8[29] = 0;
        *(uint64_u *)local_d0 = 0x42b40000;
        v4 = (struct s_1406eb740_0 *)a1->f0x30_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144faf600(v4);
            a1->f0x30_64 = 0;
        }
        v5 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, 16, 1, ((struct s_14006dc20_1 *)(local_a8)), 136, 0, 45, 0, 0);
        a1->f0x30_64 = (uint64_t)v5;
        v6 = (struct s_1406eb740_2 *)a1->f0x38_64;
        *(uint64_u *)local_74 = 0xffffffff00000000;
        *(uint32_u *)&local_74[8] = 0;
        v7 = (struct s_1406eb740_2 *)sub_1406eb740(v5, ((struct s_14005d3e0_1 *)(local_74)), v6);
        a1->f0x38_64 = (uint64_t)v7;
        v8 = a1->f0x30_64;
        *(ptr_u *)local_d0 = local_a8;
        *(uint64_u *)&local_d0[8] = 48;
        *(uint128_u *)&local_d0[16] = 0;
        *(uint64_u *)&local_d0[29] = 0;
        v9 = v8 != 0;
        v10 = v7 != NULL;
        *(uint64_u *)local_a8 = 0x420c000000000000;
        *(uint32_u *)&local_a8[8] = 0x400c0000;
        *(uint64_u *)&local_a8[32] = 0x418000003d2aaaab;
        *(uint64_u *)&local_a8[16] = 0;
        v11 = (struct s_1406eb740_0 *)a1->f0x40_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_144faf600(v11);
            a1->f0x40_64 = 0;
        }
        v12 = v10 & v9;
        v13 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, 48, 1, ((struct s_14006dc20_1 *)(local_d0)), 136, 0, 45, 0, 0);
        a1->f0x40_64 = (uint64_t)v13;
        v14 = (struct s_1406eb740_2 *)a1->f0x48_64;
        *(uint64_u *)local_74 = 0xffffffff00000000;
        *(uint32_u *)&local_74[8] = 0;
        v15 = (struct s_1406eb740_2 *)sub_1406eb740(v13, ((struct s_14005d3e0_1 *)(local_74)), v14);
        a1->f0x48_64 = (uint64_t)v15;
        v16 = (struct s_141d40f90_0 *)a1->f0x50_64;
        v17 = (v15 != NULL) & (a1->f0x40_64 != 0);
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            sub_14236ed60(((struct s_1401f48c0_35 *)(v16)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 120);
        }
        *(uint64_u *)local_a8 = 0x420c000000000000;
        *(uint32_u *)&local_a8[8] = 0x400c0000;
        *(uint64_u *)&local_a8[32] = 0x418000003d2aaaab;
        *(ptr_u *)local_d0 = local_a8;
        *(uint64_u *)&local_d0[8] = 48;
        v3 = (rdi & 0xffffffffffffff00) | (v12 & v17);
        *(uint128_u *)&local_d0[16] = 0;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint64_u *)&local_d0[29] = 0;
        v18 = (struct s_141d40f90_0 *)sub_144f97130(120);
        sub_141c86e30(v18);
        *(v256_u *)(((char *)((void *)v18)) + 88) = v256(0, 0, 0, 0);
        a1->f0x50_64 = (uint64_t)v18;
        sub_141d40f90(v18, 0, 1, 48, 2, ((uint64_t)(local_d0)), 2, 45, 0, 0);
    }
    return v3;
}

int8_t sub_145746270(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    struct class_1461e0498 *v1;
    uint64_t v2;
    uint8_t v3;
    struct class_1461e0498 *v4;
    uint8_t local_36[14];

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_36)), 10, (uint16_t)((a5 + 15) >> 4), (uint16_t)((a6 + 15) >> 4), 1, 0, 255, 1, 1);
    *(uint8_t *)&local_36[13] = *(uint8_t *)&local_36[13] | 0x10;
    v1 = (struct class_1461e0498 *)sub_14123b6e0(((struct class_1461e0498 *)(*(uint64_u *)a1)), ((struct s_140164db0_1 *)(local_36)), a2);
    *(ptr_u *)a1 = v1;
    v2 = *(uint64_u *)a2;
    *(uint32_u *)local_36 = 0x10001;
    v3 = (v2 != 0) & (v1 != NULL);
    v4 = (struct class_1461e0498 *)sub_14123b6e0(((struct class_1461e0498 *)(*(uint64_u *)a3)), ((struct s_140164db0_1 *)(local_36)), a4);
    *(ptr_u *)a3 = v4;
    return (*(uint64_u *)a4 != 0) & (v4 != NULL) & v3;
}

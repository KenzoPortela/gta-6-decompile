#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95980.h"
#include "americas/src/sub_story/game/audio/audio_140bed870.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_14133c410.h"
#include "americas/src/sub_story/game/renderer/renderer_141524390.h"

void sub_141dd1f20(void)
{
    uint64_t v1;

    *(ptr_u *)g_1492acb60 = (void *)&g_14646ced0;
    *(uint64_u *)&g_1492acb68 = 0;
    *(uint8_t *)&g_1492acb70 = 255;
    *(uint16_u *)&g_1492acb72 = 0;
    v1 = 160;
    do {
        *(ptr_u *)(g_1492acae0 + v1) = (void *)&g_14637adc8;
        *(uint16_u *)(g_1492acb28 + v1) = 257;
        *(uint128_t *)(g_1492acaf0 + v1) = 0;
        *(uint64_u *)(g_1492acb00 + v1) = 0x3f8000003f800000;
        *(uint64_u *)(g_1492acb00 + v1 + 8) = 0x3f8000003f800000;
        *(uint128_t *)(g_1492acb10 + v1) = 0;
        *(uint64_u *)(g_1492acb20 + v1) = 0x4120000041200000;
        *(uint32_u *)(g_1492acb2c + v1) = 0x3f800000;
        *(uint128_t *)(g_1492acb30 + v1) = 0;
        *(uint64_u *)(g_1492acb40 + v1) = 0x3f80000000000000;
        *(uint16_u *)(g_1492acb48 + v1) = 0;
        *(uint32_u *)(g_1492acb4c + v1) = 0x1ffff;
        *(uint64_u *)(g_1492acb50 + v1) = 0x3c23d70a00000000;
        *(uint64_u *)(g_1492acb50 + v1 + 8) = 0x3f8000003f800000;
        *(uint32_u *)(g_1492acb60 + v1) = 0x3f800000;
        v1 = v1 + 144;
    } while (v1 != 9376);
    *(uint64_u *)&g_1492aef88 = 0;
    *(uint32_u *)&g_1492aef90 = 0;
    *(uint64_u *)&g_1492aefa0 = 0;
    *(uint32_u *)&g_1492aefa8 = 0;
    *(uint8_t *)&g_1492aef98 = 1;
    ((struct s_141dd2050_0 * (*)(FD_ANYARGS))sub_141dd2050)(&g_1492aefb0, 200, 0, 0);
    sub_141dd2050(&g_1492b0450);
    *(uint64_u *)&g_1492b18f0 = 128;
    *(uint64_u *)&g_1492b6100 = 0;
    *(uint64_u *)&g_1492aef80 = 0;
    return;
}

struct s_141dd2050_0 *sub_141dd2050(struct s_141dd2050_0 *a1)
{
    void *v1, *v3, *v6;
    uint64_t v2;
    v256_t v4, v5, v7, v8;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 128;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = 304;
    do {
        v3 = (void *)a1 + v2;
        *(uint32_u *)(v3 - 144) = 0;
        *(ptr_u *)(v3 - 128) = (void *)&g_14637adc8;
        *(uint16_u *)(v3 - 56) = 257;
        *(uint128_t *)(v3 - 112) = 0;
        *(uint64_u *)(v3 - 96) = 0x3f8000003f800000;
        *(uint64_u *)(v3 - 88) = 0x3f8000003f800000;
        *(uint128_t *)(v3 - 80) = 0;
        *(uint64_u *)(v3 - 64) = 0x4120000041200000;
        *(uint32_u *)(v3 - 52) = 0x3f800000;
        *(uint128_t *)(v3 - 48) = 0;
        *(uint64_u *)(v3 - 32) = 0x3f80000000000000;
        *(uint16_u *)(v3 - 24) = 0;
        *(uint32_u *)(v3 - 20) = 0x1ffff;
        *(uint64_u *)(v3 - 16) = 0x3c23d70a00000000;
        *(uint64_u *)(v3 - 8) = 0x3f8000003f800000;
        *(uint32_u *)v3 = 0x3f800000;
        v2 = v2 + 160;
    } while (v2 != 5424);
    v4 = *(v256_t *)&g_145f43820;
    v5 = *(v256_t *)&g_14615d3a0;
    v6 = (void *)a1 + 32;
    a1->f0x0_32 = 32;
    v7 = *(v256_t *)&g_14615d420;
    a1->f0x18_64 = (uint64_t)a1 + 160;
    a1->f0x10_64 = (uint64_t)v6;
    *(v256_u *)v6 = v4;
    *(v256_u *)((void *)a1 + 64) = v5;
    v8 = *(v256_t *)&g_14615d440;
    *(v256_u *)((void *)a1 + 96) = v7;
    *(v256_u *)v1 = v8;
    a1->f0x4_32 = 0;
    a1->f0x8_32 = 0;
    return a1;
}

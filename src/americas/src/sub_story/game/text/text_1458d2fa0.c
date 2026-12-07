#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d2fa0.h"
#include "americas/src/sub_story/game/text/text_141beb8b0.h"
#include "americas/src/sub_story/game/scene/scene_141dac810.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1458d2fa0_0 *sub_1458d2fa0(struct s_1458d2fa0_0 *a1)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 24) = 0;
    sub_1458d3080(sub_141beb8b0(a1));
    a1->f0x10_8 = 0;
    v1 = a1->f0x4_8;
    sub_1458d30e0(sub_141beb8b0(a1));
    a1->f0x11_8 = v1;
    v2 = a1->f0x4_8;
    sub_1458d3140(sub_141beb8b0(a1));
    a1->f0x12_8 = v2;
    v3 = a1->f0x4_8;
    sub_1458d31a0(sub_141beb8b0(a1));
    a1->f0x13_8 = v3;
    v4 = a1->f0x4_8;
    sub_1458d3200(sub_141beb8b0(a1));
    a1->f0x14_8 = v4;
    v5 = a1->f0x4_8;
    sub_1458d3260(sub_141beb8b0(a1));
    a1->f0x15_8 = v5;
    v6 = a1->f0x4_8;
    sub_1458d32c0(sub_141beb8b0(a1));
    a1->f0x16_8 = v6;
    v7 = a1->f0x4_8;
    sub_1458d3320(sub_141beb8b0(a1));
    a1->f0x17_8 = v7;
    return a1;
}

void sub_1458d3080(struct s_1458d3080_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &xmm0);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint128_u *)&a1->f0x18_16 = v_eq32x4(xmm0, xmm0);
    a1->f0x18_16 = 0;
    a1->f0x10_64 = 0x400000010;
    return;
}

void sub_1458d30e0(struct s_1458d30e0_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &xmm0);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = v_eq32x4(xmm0, xmm0);
    a1->f0x1a_16 = 0;
    a1->f0x10_64 = 0x400000010;
    return;
}

void sub_1458d3140(struct s_1458d3140_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &xmm0);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = v_eq32x4(xmm0, xmm0);
    a1->f0x1c_16 = 0;
    a1->f0x10_64 = 0x400000010;
    return;
}

void sub_1458d31a0(struct s_1458d31a0_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &xmm0);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = v_eq32x4(xmm0, xmm0);
    a1->f0x1e_16 = 0;
    a1->f0x10_64 = 0x400000010;
    return;
}

void sub_1458d3200(struct s_1458d3200_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &xmm0);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = v_eq32x4(xmm0, xmm0);
    a1->f0x20_16 = 0;
    a1->f0x10_64 = 0x400000010;
    return;
}

void sub_1458d3260(struct s_1458d3260_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &xmm0);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = v_eq32x4(xmm0, xmm0);
    a1->f0x22_16 = 0;
    a1->f0x10_64 = 0x400000010;
    return;
}

void sub_1458d32c0(struct s_1458d32c0_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &xmm0);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = v_eq32x4(xmm0, xmm0);
    a1->f0x24_16 = 0;
    a1->f0x10_64 = 0x400000010;
    return;
}

void sub_1458d3320(struct s_1458d3320_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &xmm0);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = v_eq32x4(xmm0, xmm0);
    a1->f0x26_16 = 0;
    a1->f0x10_64 = 0x400000010;
    return;
}

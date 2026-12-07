#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458928d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152d20.h"
#include "americas/src/sub_story/game/audio/audio_141153060.h"
#include "americas/src/sub_story/game/audio/audio_1411530b0.h"

void sub_1458928d0(struct s_1458928d0_0 *a1, struct s_1458928d0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4;
    uint128_t v5;
    uint16_t v6, v7;
    int32_t v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_28;

    if (__builtin_expect(!!(a2->f0xac_8 != 0), 0)) {
        v1 = 1;
    } else if (a2->f0xad_8 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0xa4_8;
    }
    a1->f0xa4_8 = v1;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = a1->f0x8_32;
    }
    v4 = a1->f0xc_32 | a2->f0x4_32;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v4;
    v5 = a2->f0xb0_64;
    a1->f0xc_32 = ~a2->f0x8_32 & v4;
    a1->f0x94_64 = v_select32x4(v_fcmp_une32x4(v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, (uint128_t)a1->f0x94_64);
    v6 = a2->f0xc0_16;
    if (v6 != 0) {
        v7 = v6;
    } else {
        v7 = a1->f0xa6_16;
    }
    a1->f0xa6_16 = v7;
    v8 = a1->f0xa8_32;
    v9 = a2->f0xc4_32;
    v10 = a2->f0xc8_32;
    v11 = a1->f0xac_32;
    a1->f0xa8_32 = v8 > v10 ? v10 : (v8 > v9 ? v8 : v9);
    v12 = a2->f0xcc_32;
    v13 = a2->f0xd0_32;
    v14 = a1->f0xb0_32;
    v15 = a2->f0xd4_32;
    a1->f0xac_32 = v11 > v13 ? v13 : (v11 > v12 ? v11 : v12);
    v16 = a2->f0xd8_32;
    a1->f0xb0_32 = v14 > v16 ? v16 : (v14 > v15 ? v14 : v15);
    ((void (*)(FD_ANYARGS))sub_145892ae0)((void *)a1 + 48, (void *)a2 + 56, (uint8_t)v16);
    sub_145892bb0((void *)a1 + 104, (void *)a2 + 112);
    sub_145892ab0((void *)a1 + 132, (void *)a2 + 148);
    sub_145892b30((void *)a1 + 16, (void *)a2 + 12);
    sub_145892a60((void *)a1 + 140, (void *)a2 + 160);
    local_28 = a2->f0xb8_64;
    sub_145892a80((void *)a1 + 156, &local_28);
    return;
}

void sub_145892a60(struct s_145892a60_0 *a1, struct s_145892a60_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x0_32 | a2->f0x0_32;
    a1->f0x0_32 = v1;
    a1->f0x0_32 = ~a2->f0x4_32 & v1;
    v2 = a2->f0x8_32;
    if (v2 != -1) {
        v3 = v2;
    } else {
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3;
    return;
}

void sub_145892a80(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint64_u *)a1 = v_select32x4(v_fcmp_une32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000)), v1, (uint128_t)*(uint64_u *)a1);
    return;
}

void sub_145892ab0(struct s_145892ab0_0 *a1, struct s_145892ab0_1 *a2)
{
    uint32_t v1;
    float v2;

    v1 = a1->f0x0_32 | a2->f0x0_32;
    a1->f0x0_32 = v1;
    a1->f0x0_32 = ~a2->f0x4_32 & v1;
    v2 = a2->f0x8_f32;
    a1->f0x4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 != -1.0f), (uint128_t)as_u32(v2), (uint128_t)a1->f0x4_32);
    return;
}

void sub_145892ae0(struct s_145892ae0_0 *a1, struct s_145892ae0_1 *a2)
{
    uint32_t v1;
    float v2;
    uint128_t v3;

    v1 = a1->f0x0_32 | a2->f0x0_32;
    a1->f0x0_32 = v1;
    a1->f0x0_32 = ~a2->f0x4_32 & v1;
    v2 = a2->f0x28_f32;
    a1->f0x28_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 != -2.0f), (uint128_t)as_u32(v2), (uint128_t)a1->f0x28_32);
    v3 = a2->f0x2c_64;
    a1->f0x2c_64 = v_select32x4(v_eq32x4(v3, 6), (uint128_t)a1->f0x2c_64, v3);
    return;
}

void sub_145892b30(struct s_145892b30_0 *a1, struct s_145892b30_1 *a2)
{
    uint128_t xmm1;
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9;
    uint128_t v5;

    v1 = a1->f0x0_32 | a2->f0x0_32;
    v2 = a1->f0x8_32;
    a1->f0x0_32 = v1;
    a1->f0x0_32 = ~a2->f0x4_32 & v1;
    v3 = a1->f0xc_32 | a2->f0x14_32;
    a1->f0xc_32 = v3;
    v4 = v2 | a2->f0xc_32;
    a1->f0xc_32 = ~a2->f0x18_32 & v3;
    a1->f0x8_32 = v4;
    a1->f0x8_32 = ~a2->f0x10_32 & v4;
    v5 = a2->f0x1c_64;
    a1->f0x10_64 = v_select32x4(v_eq32x4(v5, v_eq32x4(xmm1, xmm1)), (uint128_t)a1->f0x10_64, v5);
    v6 = a2->f0x24_32;
    if (v6 != -1) {
        v7 = v6;
    } else {
        v7 = a1->f0x18_32;
    }
    a1->f0x18_32 = v7;
    v8 = a2->f0x8_32;
    if (v8 != 0) {
        v9 = v8;
    } else {
        v9 = a1->f0x4_32;
    }
    a1->f0x4_32 = v9;
    return;
}

void sub_145892bb0(struct s_145892bb0_0 *a1, struct s_145892bb0_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    float v4, v8;
    uint8_t v6;
    uint128_t v7;

    v1 = a1->f0x0_32 | a2->f0x0_32;
    v2 = a1->f0x4_32;
    a1->f0x0_32 = v1;
    v3 = v2 | a2->f0x8_32;
    a1->f0x0_32 = ~a2->f0x4_32 & v1;
    a1->f0x4_32 = v3;
    a1->f0x4_32 = ~a2->f0xc_32 & v3;
    v4 = a2->f0x10_f32;
    a1->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 != -1.0f), (uint128_t)as_u32(v4), (uint128_t)a1->f0x8_32);
    v5 = a2->f0x14_32;
    if ((uint8_t)v5 != 0) {
        v6 = v5;
    } else {
        v6 = a1->f0xc_32;
    }
    a1->f0xc_8 = v6;
    v7 = a2->f0x18_64;
    a1->f0x10_64 = v_select32x4(v_fcmp_une32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, (uint128_t)a1->f0x10_64);
    v8 = a2->f0x20_f32;
    a1->f0x18_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 != -1.0f), (uint128_t)as_u32(v8), (uint128_t)a1->f0x18_32);
    return;
}

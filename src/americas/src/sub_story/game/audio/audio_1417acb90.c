#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417acb90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/audio/audio_1412e6960.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"

void sub_1417acb90(struct s_1417acb90_0 *a1, uint32_t a2, struct s_144dd3550_0 *a3, uint64_t a4)
{
    struct s_1417acb90_32 *v1;
    uint64_t v2, v3, v4;
    uint16_t v5;
    struct s_1417acb90_33 *v6;
    uint32_t local_24;

    if ((uint8_t)sub_1412e6b40(a1, a2, a4, a3) == 0) {
        return;
    }
    sub_1417acd20(a1, a1->f0x100_64);
    a1->f0xe0_32 = a2;
    v1 = (struct s_1417acb90_32 *)a1->f0x100_64;
    if (v1->f0x4d_8 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 2;
        sub_145469660(a3, &local_24, *(uint32_u *)((void *)v1 + v3 + 78));
        if (sub_1417acc60(a3, local_24) == 0) break;
        v4 = sub_1417acc70(*(uint32_u *)(a1->f0x100_64 + v3 + 78), a1);
        if (v4 == 0) {
            v5 = 0xffff;
        } else {
            v6 = *(ptr_u *)&g_149f148e0;
            v5 = (v4 - v6->f0x10_64) / v6->f0x28_64;
        }
        *(uint16_u *)((void *)a1 + (v2 << 1) + 268) = v5;
        v2 = v2 + 1;
        v1 = (struct s_1417acb90_32 *)a1->f0x100_64;
    } while (v2 < v1->f0x4d_8);
    return;
}

uint64_t sub_1417acc60(struct s_144dd3550_0 *a1, uint32_t a2)
{
    return sub_144dd3550(a1, a2, 0);
}

uint64_t sub_1417acc70(uint32_t a1, uint64_t a2)
{
    int32_t v1;
    void *v2;
    struct s_1417acc70_32 *v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = *(uint32_u *)&g_14aa28300;
    if (v1 >= *(int32_u *)&g_14aa282ec) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_149f148e0;
        *(uint32_u *)&g_14aa28300 = v1 + 1;
        v2 = (void *)sub_1401377e0(v3, 328);
        v4 = ((uint64_t)v2 - v3->f0x10_64) / v3->f0x28_64;
        v5 = v3->f0x40_64 + ((uint64_t)(v4 >> 5) << 2);
        *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        sub_1417acb90(v2, a1, sub_144ddb100(7), a2);
        v6 = *(uint64_u *)&g_14aa282f8 + ((uint64_t)(uint32_t)v1 << 4);
        *(uint32_u *)(v6 + 8) = a1;
        *(ptr_u *)v6 = v2;
    }
    return (uint64_t)v2;
}

void sub_1417acd20(struct s_1417acd20_0 *a1, struct s_1417acd20_1 *a2)
{
    uint128_t v1, v2, v3;
    uint64_t v4;

    if (*(int32_u *)&g_14aa282ec > (int16_t)a1->f0x10a_16) {
        v1 = insert128((uint128_t)a2->f0x2e_16, a2->f0x34_16, 16, 16);
        v2 = v_shuffle64x2(insert128(insert128(insert128((uint128_t)a2->f0x8_16, a2->f0x18_16, 16, 16), a2->f0x22_16, 32, 16), a2->f0x24_16, 48, 16), (uint128_t)a2->f0x26_64, 0, 2);
        *(v256_u *)a1 = v_fmul32x8(v_shuffle32x8(v_sitof32x8(v_zext16to32x8(v2)), v_sitof32x8(v_sext16to32x8(v2)), 8, 1, 2, 3, 4, 5, 6, 7), v256(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v3 = insert128(v1, a2->f0x36_16, 32, 16);
        a1->f0x68_16 = a2->f0xa_16;
        *(v256_u *)((void *)a1 + 32) = v_fmul32x8(v_sitof32x8(v_zext16to32x8(insert128(pshufb(v_shuffle16x8((uint128_t)a2->f0x38_64, v3, 0, 8, 1, 9, 2, 10, 3, 11), u128(0xd0c09080504, 0x1000b0a07060302)), a2->f0x41_16, 112, 16))), v256(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v4 = a2->f0x43_32;
        a1->f0x40_64 = v_fmul32x4(v_shuffle32x4(v_sitof32x4(v_zext16to32x4(v4)), v_sitof32x4(v_sext16to32x4(v4)), 0, 5, 2, 3), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        a1->f0x6e_8 = a2->f0x2_8 & 3;
        a1->f0x6a_16 = a2->f0xc_16;
        a1->f0x6c_16 = a2->f0x12_16;
        a1->f0x60_f32 = (float)(int32_t)(uint32_t)a2->f0x47_16 * 0.01f;
        a1->f0x13c_16 = a2->f0x5_16;
        a1->f0x13e_8 = a2->f0x7_8;
        a1->f0xe4_32 = a2->f0x1_32;
        *(uint128_u *)((void *)a1 + 72) = 0;
        a1->f0x58_64 = 0;
        a1->f0x140_32 = a2->f0x40_8;
        a1->f0xe8_32 = (uint32_t)sub_144e66270(a2->f0x14_32);
        a1->f0xec_32 = (uint32_t)sub_144e66270(a2->f0xe_32);
        a1->f0xf0_32 = (uint32_t)sub_144e66270(a2->f0x30_32);
        a1->f0xf4_32 = (uint32_t)sub_144e66270(a2->f0x1a_32);
        a1->f0xf8_32 = (uint32_t)sub_144e66270(a2->f0x1e_32);
    }
    return;
}

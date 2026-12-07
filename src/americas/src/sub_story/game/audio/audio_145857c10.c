#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145857c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1403924b0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/renderer/renderer_14522e0b0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"

void sub_145857c10(uint64_t a1, struct s_145857c10_1 *a2, struct s_145857c10_2 *a3, uint32_t a4)
{
    uint8_t local_b8[28];

    memcpy(local_b8, (uint64_t)a4 * 176 + a3->f0xa0_64, 176);
    if (a2->f0x60_8 == 1) {
        *(uint32_u *)&local_b8[24] = a2->f0x64_32;
    }
    sub_145857c70(local_b8, a2->f0x50_32, a2->f0x5c_8);
    return;
}

void sub_145857c70(struct s_145857c70_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    float v4;
    uint128_t v5;
    uint8_t local_148[225];

    v1 = sub_1457c2690(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8);
    if (!(0.0f >= as_f32((uint32_t)a2)) && (uint8_t)v1 != 0) {
        sub_14522e0b0(local_148);
        v2 = a1->f0xc_32;
        v3 = sub_145857dc0(v2);
        v4 = a1->f0x8_f32;
        if (v2 != 3) {
            v4 = v4 * as_f32((uint32_t)a2);
        }
        *(float_u *)&local_148[4] = v4;
        *(uint8_t *)local_148 = 1;
        *(uint8_t *)&local_148[1] = a3;
        v5 = a1->f0x40_64;
        *(uint128_t *)&local_148[48] = v_shuffle32x4(v5, v5, 0, 1, 4, 4);
        sub_145857e20((void *)a1 + 16, (uint32_t)v3, local_148);
        sub_145857e00((void *)a1 + 24, (uint32_t)v3, local_148, a2);
        sub_145857de0((void *)a1 + 32, (uint32_t)v3, local_148);
        sub_145857f10((void *)a1 + 80, local_148);
        sub_145857eb0((void *)a1 + 144, local_148, a2);
        *(uint32_u *)&local_148[164] = (uint32_t)sub_145857db0(a1->f0xa4_32);
        *(uint32_u *)&local_148[188] = a1->f0xa8_32;
        *(uint8_t *)&local_148[224] = a1->f0xac_8;
        *(uint8_t *)&local_148[184] = 255;
        *(uint8_t *)&local_148[2] = a1->f0xad_8;
        sub_145857e70(a1->f0x4_32, (uint32_t)v3, local_148);
    }
    return;
}

int32_t sub_145857db0(uint64_t a1)
{
    return (uint32_t)(a1 - 1) < 5 ? (uint32_t)a1 : 0;
}

int32_t sub_145857dc0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 4) {
        v1 = 52;
    } else {
        v1 = *(uint32_u *)(g_146300e80 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_145857de0(struct s_145857de0_0 *a1, uint32_t a2, struct s_145857de0_2 *a3)
{
    if (__builtin_expect(!!(a2 == 2), 0)) {
        *(uint128_t *)((void *)a3 + 16) = *(uint128_t *)a1;
        a3->f0x20_32 = a1->f0x10_8;
    }
    return;
}

void sub_145857e00(struct s_145857e00_0 *a1, uint32_t a2, struct s_145857e00_2 *a3, float a4)
{
    if (__builtin_expect(!!(a2 == 1), 0)) {
        a3->f0x10_32 = a1->f0x0_32;
        a3->f0x14_f32 = a4 * a1->f0x4_f32;
    }
    return;
}

void sub_145857e20(struct s_145857e20_0 *a1, uint32_t a2, struct s_145857e20_2 *a3)
{
    if (a2 == 0) {
        a3->f0x10_32 = (uint32_t)sub_145857e50(a1->f0x0_32);
        a3->f0x14_8 = a1->f0x4_8;
    }
    return;
}

int32_t sub_145857e50(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 6;
    } else {
        v1 = *(uint32_u *)(g_146300e94 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_145857e70(uint32_t a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(a1 <= 3), 0)) {
        if (a2 <= 4) {
            memcpy(g_147b95d10 + (uint64_t)a1 * 1360 + (uint64_t)a2 * 272, a3, 272); return;
        }
    }
    return;
}

void sub_145857eb0(struct s_145857eb0_0 *a1, struct s_145857eb0_1 *a2, float a3)
{
    uint8_t v1;

    v1 = a1->f0x0_8;
    a2->f0x80_8 = v1;
    if (v1 == 1) {
        a2->f0x84_f32 = a3 * a1->f0x4_f32;
        a2->f0x88_32 = a1->f0x8_32;
        *(uint128_t *)((void *)a2 + 144) = v_fmul32x4(v_sitof32x4(pshufb(*(uint128_u *)a1, u128(0x8080800f8080800e, 0x8080800d8080800c))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        a2->f0xa0_8 = a1->f0x10_8;
    }
    return;
}

int32_t sub_145857f10(struct s_145857f10_0 *a1, struct s_145857f10_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v5;
    float v3, v4;

    v1 = a1->f0x0_8;
    a2->f0x40_8 = v1;
    if (v1 != 1) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        a2->f0x50_32 = a1->f0x10_32;
        a2->f0x54_32 = a1->f0x14_32;
        a2->f0x70_32 = a1->f0x2c_32;
        v3 = a1->f0x24_f32;
        v4 = f32_min_x86(a1->f0x20_f32, v3);
        a2->f0x74_f32 = v4;
        a2->f0x78_f32 = f32_max_x86(v3 - v4, 1e-5f);
        a2->f0x60_f32 = 2.0f / f32_max_x86(a1->f0x30_f32, 1e-5f);
        a2->f0x64_f32 = 2.0f / f32_max_x86(a1->f0x34_f32, 1e-5f);
        v5 = a1->f0x28_32;
        a2->f0x7c_32 = v5;
        v2 = v5;
    }
    return v2;
}

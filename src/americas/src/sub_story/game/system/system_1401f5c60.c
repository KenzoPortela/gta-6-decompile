#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_142b67300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144f00f10.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1401f5c60(struct s_1401f5c60_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v10;
    uint8_t v2;
    uint64_t v3, v7, v9;
    int32_t v4, v8;
    int64_t v6;
    struct s_1452dfd90_0 *v11;

    sub_1401f5e20(a1, a2);
    v1 = (void *)a1 + 336;
    a1->f0x1d0_64 = 0xffffffffffff;
    a1->f0x1d8_32 = 0;
    a1->f0x1e8_64 = 0xffffffff00000000;
    v2 = a1->f0x207_8;
    a1->f0x206_8 = 0;
    *(uint128_t *)((void *)a1 + 448) = 0;
    a1->f0x207_8 = (v2 & 0x84) | 3;
    a1->f0x1f4_64 = 0xffffffff;
    v3 = sub_144eae720(v1);
    if (v3 != 0) {
        *(uint16_u *)(*(uint64_u *)v3 + 116) = 0xffff;
    }
    a1->f0x200_32 = 0;
    sub_144ff6bb0(v1);
    a1->f0x1fc_32 = 0;
    v4 = a1->f0x1b8_32;
    if (v4 >= 1) {
        v5 = (void *)a1 + 416;
        v6 = 0;
        v7 = 0;
        v8 = v4;
        do {
            v9 = v6 << 3;
            v10 = v5 + v9;
            if (*(uint64_u *)v10 == 0) goto continue_b5;
            sub_140004b40(&g_14abbf350);
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_1452dfd90(v11, v5 + v7);
            }
            *(uint64_u *)((void *)a1 + v9 + 416) = 0;
            sub_144d9dab0(&g_14abbf350);
            v8 = a1->f0x1b8_32;
        continue_b5:
            v6 = v6 + 1;
            v7 = v7 + 8;
        } while (v6 < v8);
    }
    sub_1401f5d90(a1);
    a1->f0x1f0_32 = 0;
    return;
}

void sub_1401f5d90(struct s_1401f5d90_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v6;
    void *v4;
    struct s_1401f5d90_32 *v5;

    v1 = a1->f0x198_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (int64_t)v1 << 4;
    v3 = 376;
    for (;;) {
        v4 = (void *)a1 + v3;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b3;
        v6 = sub_1450bd950(v5->f0x9c_32);
        if (__builtin_expect(!!(v6 != 0 && (*(uint8_t *)(v4 + 8) & 1) != 0), 0)) {
            sub_142b67300(v6 + 672, a1);
        }
        sub_145302dc0(v4, 0);
        *(uint8_t *)(v4 + 8) = 0;
    continue_b3:
        if (v3 - v2 != 360) {
            v3 = v3 + 16;
        } else {
            break;
        }
    }
    return;
}

void sub_1401f5e20(struct s_1401f5e20_0 *a1, uint8_t a2)
{
    uint128_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_40[8];

    a1->f0x132_8 = 255;
    a1->f0x98_8 = 0;
    a1->f0x12c_8 = a1->f0x12c_8 & 0xf0;
    ((void (*)(FD_ANYARGS))sub_1401f6050)(a1,   &v1);
    a1->f0x12c_32 = a1->f0x12c_32 & 0xfffff00f;
    sub_144f00f10(local_40);
    *(uint8_t *)local_40 = 0;
    a1->f0x133_8 = 0;
    v2 = *(uint32_u *)&local_40[1];
    a1->f0x137_32 = *(uint32_u *)&local_40[4];
    a1->f0x134_32 = v2;
    sub_1401f5f50(a1, local_40);
    a1->f0x9e_8 = 0;
    v3 = *(uint32_u *)&local_40[4];
    a1->f0x9f_32 = *(uint32_u *)&local_40[1];
    a1->f0xa2_32 = v3;
    a1->f0x144_32 = 0;
    *(uint128_t *)((void *)a1 + 176) = 0;
    a1->f0xc0_32 = 0;
    *(uint128_t *)((void *)a1 + 256) = 0;
    a1->f0x0_32 = 0x1ffff;
    if (a2 != 0) {
        v4 = sub_14523d920(a1->f0x130_16);
        if (v4 != 0) {
            v1 = ((uint64_t (*)(FD_ANYARGS))sub_1401f5d90)(v4);
        }
    }
    *(uint128_u *)((void *)a1 + 72) = v_eq32x4(v1, v1);
    sub_1401f5f90(a1);
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x9a_32 = 0xffffffff;
    a1->f0xf8_64 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_8 = a1->f0x120_8 & 0xfc;
    a1->f0x128_8 = a1->f0x128_8 & 0xfe;
    a1->f0x124_32 = a1->f0x124_32 & 0xfff00000;
    sub_1401f5f70(a1);
    return;
}

void sub_1401f5f50(struct s_1401f5f50_0 *a1, struct s_1401f5f50_1 *a2)
{
    uint32_t v1;

    a1->f0x13b_8 = a2->f0x0_8;
    v1 = a2->f0x4_32;
    a1->f0x13c_32 = a2->f0x1_32;
    a1->f0x13f_32 = v1;
    return;
}

void sub_1401f5f70(struct s_1401f5f70_0 *a1)
{
    a1->f0x130_16 = 0xffff;
    sub_144ff6bb0((void *)a1 + 32); return;
}

void sub_1401f5f90(struct s_1401f6010_0 *a1)
{
    sub_1401f5fd0(a1);
    sub_1401f5fe0(a1);
    sub_1401f5ff0(a1);
    sub_1401f6000(a1);
    sub_1401f6010(a1); return;
}

void sub_1401f5fd0(void *a1)
{
    uint128_t xmm0;

    *(uint128_u *)(a1 + 88) = v_eq32x4(xmm0, xmm0);
    return;
}

void sub_1401f5fe0(void *a1)
{
    uint128_t xmm0;

    *(uint128_u *)(a1 + 104) = v_eq32x4(xmm0, xmm0);
    return;
}

void sub_1401f5ff0(void *a1)
{
    uint128_t xmm0;

    *(uint128_u *)(a1 + 120) = v_eq32x4(xmm0, xmm0);
    return;
}

void sub_1401f6000(void *a1)
{
    uint128_t xmm0;

    *(uint128_u *)(a1 + 136) = v_eq32x4(xmm0, xmm0);
    return;
}

void sub_1401f6010(struct s_1401f6010_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x110_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        a1->f0x110_64 = 0;
    }
    return;
}

void sub_1401f6050(struct s_1401f6050_0 *a1)
{
    struct s_1401f6050_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_1401f6050_32 *)sub_14523d920(a1->f0x130_16);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x204_8;
    if ((v2 & 0x20) != 0) {
        a1->f0x136_8 = a1->f0x136_8 | 0x20;
        a1->f0x133_8 = 0;
        v3 = v1->f0x204_8;
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!((v3 & 0x40) != 0), 0)) {
        a1->f0xa1_8 = a1->f0xa1_8 | 0x20;
        a1->f0x9e_8 = 0;
    }
    sub_1401f60c0(v1); return;
}

void sub_1401f60c0(struct s_1401f60c0_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v5;
    void *v3, *v4, *v6, *v7;

    a1->f0x1f0_32 = 0;
    v1 = sub_144eae720((void *)a1 + 336);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x204_16 = 0;
        return;
    }
    v2 = a1->f0x204_8;
    if (__builtin_expect(!!((v2 & 0x20) != 0), 0)) {
        v3 = *(ptr_u *)v1;
        *(uint8_t *)(v3 + 120) = 0;
        v4 = v3 + 123;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x20;
        v5 = a1->f0x204_8;
    } else {
        v5 = v2;
    }
    if ((v5 & 0x40) != 0) {
        v6 = *(ptr_u *)v1;
        v7 = v6 + 139;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
        *(uint8_t *)(v6 + 136) = 0;
    }
    a1->f0x204_16 = 0;
    return;
}

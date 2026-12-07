#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/physics/physics_14012a250.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/audio/audio_14381a360.h"
#include "americas/src/sub_story/game/camera/camera_14381a7a0.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/scene/scene_144a11630.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

void sub_140129c60(struct s_140129c60_0 *a1, struct s_140129c60_1 *a2)
{
    struct s_140129d40_0 *v1;
    uint32_t v2, v4, v8;
    struct s_140129c60_32 *v3, *v5;
    uint8_t v6;
    void *v7;

    v1 = (struct s_140129d40_0 *)sub_1450572a0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140129e40(((struct s_14006d100_32 *)(v1)), a1);
        sub_140129f60(((struct s_140129f60_0 *)(v1)), a1);
        sub_14012a0d0(((struct s_14012a0d0_0 *)(v1)), a1);
        sub_140129d40(v1, a1);
    }
    v2 = a1->f0x24_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (struct s_140129c60_32 *)a1->f0x28_64;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = v3->f0x44_8;
        if (__builtin_expect(!!(v3->f0x45_8 == 0), 0)) {
            if ((v6 & 1) != 0 || v3->f0x46_8 == 0) {
                v3 = ((struct s_140129c60_32 *)(((char *)((void *)v3)) + 72));
                goto L_b13;
            }
        } else if ((v6 & 1) != 0) {
            sub_14381a360(a2, v3);
        }
        if (v3->f0x38_8 == 1) {
            a1->f0x34_32 = a1->f0x34_32 - 1;
        }
        if (v3->f0x4_32 - 1 <= 1) {
            a1->f0x30_32 = a1->f0x30_32 - 1;
        }
        v7 = ((char *)((void *)v3)) + 72;
        memmove(v3, v7, (uint64_t)a1->f0x24_32 * 72 + a1->f0x28_64 - (uint64_t)v7);
        v8 = a1->f0x24_32 - 1;
        a1->f0x24_32 = v8;
        v4 = v8;
        v5 = (struct s_140129c60_32 *)a1->f0x28_64;
    L_b13:
        if ((uint64_t)v3 == (uint64_t)v5 + (uint64_t)v4 * 72) break;
    }
    return;
}

void sub_140129d40(struct s_140129d40_0 *a1, struct s_14381a7a0_0 *a2)
{
    uint128_t v1;
    uint8_t local_64[57];

    *(uint8_t *)&local_64[56] = 0;
    *(uint128_u *)&local_64[28] = 0;
    *(uint64_u *)&local_64[41] = 0;
    *(uint64_u *)local_64 = 0xd041c6bc;
    *(uint64_u *)&local_64[8] = 0;
    if (a1->f0x7c_8 != 0) {
        v1 = 0x3f333333;
    } else {
        v1 = 0x3f000000;
    }
    *(uint32_u *)&local_64[16] = v1;
    *(uint64_u *)&local_64[20] = 0x3f8000003f800000;
    *(uint8_t *)&local_64[52] = 0;
    if (__builtin_expect(!!((uint8_t)sub_140129df0(a1) != 0), 0)) {
        if ((uint8_t)sub_143d317d0(a1->f0x64_32, v1) != 0) {
            sub_14381a7a0(a2, local_64);
        }
    }
    return;
}

int8_t sub_140129df0(struct s_140129df0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    int32_t v2;

    if (__builtin_expect(!!((a1->f0x10_8 & 4) == 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x7c_8 == 1), 0)) {
            v2 = a1->f0x88_32;
            if (((v2 > 0) | ((int32_t)a1->f0x84_32 > 0)) == 1) {
                return (v2 == 0) & a1->f0x80_8;
            }
            rax = (uint32_t)v2;
        }
        v1 = a1->f0x78_f32 >= *(float_u *)&g_149e2fea0;
    }
    return v1;
}

void sub_140129e40(struct s_140129e40_0 *a1, struct s_140129e40_1 *a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1492e1154 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e1154);
        if (*(uint32_u *)&g_1492e1154 == -1) {
            *(uint128_u *)&g_1492e1118 = 0;
            *(uint32_u *)&g_1492e1128 = 0xbf800000;
            *(uint8_t *)&g_1492e114c = 0;
            *(uint8_t *)&g_1492e1150 = 0;
            *(uint128_u *)&g_1492e112c = 0;
            *(uint128_u *)&g_1492e1139 = 0;
            sub_1455db934(&g_1492e1154);
        }
    }
    *(uint64_u *)&g_1492e1118 = 0xb3303d2d;
    *(uint32_u *)&g_1492e1120 = 0;
    *(uint32_u *)&g_1492e112c = 0x3dcccccd;
    *(uint64_u *)&g_1492e1124 = 0xbf80000000000000;
    ((__regs_t (*)(FD_ANYARGS))sub_14004a750)(a1->f0xc4_32, a1->f0xc8_64,   &v1);
    if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0f), 0)) {
        sub_14381a7a0(a2, &g_1492e1118); return;
    }
    sub_14012a250(a2->f0x24_32, ((struct s_140129c60_32 *)(a2->f0x28_64)), 0xb3303d2d); return;
}

void sub_140129f60(struct s_140129f60_0 *a1, struct s_140129f60_1 *a2)
{
    struct s_140129f60_33 *v1;
    struct s_140129f60_35 *v2, *v3;
    uint64_t v4;
    uint8_t local_54[57];

    v1 = (struct s_140129f60_33 *)a1->f0xf0_64;
    if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v2 = (struct s_140129f60_35 *)v1->f0x10_64;
    v3 = v2 != NULL ? v2 : (struct s_140129f60_35 *)&g_1492e3158;
    *(uint8_t *)&local_54[52] = 0;
    *(uint8_t *)&local_54[56] = 0;
    *(uint64_u *)local_54 = 0x206feb9d9;
    *(uint32_u *)&local_54[8] = 2;
    *(float_u *)&local_54[12] = 1.0f / v3->f0x5c_f32;
    *(uint128_u *)&local_54[20] = insert128(v_shuffle32x4((uint128_t)v3->f0x64_32, (uint128_t)v3->f0x6c_32, 0, 4, 2, 3), v3->f0x70_64, 64, 64);
    *(uint64_u *)&local_54[36] = 0;
    *(uint64_u *)&local_54[41] = 0;
    *(uint32_u *)&local_54[16] = 0xbf800000;
    if (__builtin_expect(!!(a1->f0xa8_f32 > 0.0f), 0)) {
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        if ((uint8_t)sub_144a11af0(*(uint32_u *)(v4 + 156), *(uint8_t *)(v4 + 250)) == 0) {
            sub_14381a7a0(a2, local_54);
            return;
        }
    }
    sub_14012a250(a2->f0x24_32, ((struct s_140129c60_32 *)(a2->f0x28_64)), 0x6feb9d9); return;
}

void sub_14012a0d0(struct s_14012a0d0_0 *a1, struct s_14012a0d0_1 *a2)
{
    struct s_14012a0d0_33 *v1;
    struct s_14012a0d0_35 *v2, *v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_54[57];

    v1 = (struct s_14012a0d0_33 *)a1->f0xf0_64;
    if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v2 = (struct s_14012a0d0_35 *)v1->f0x10_64;
    v3 = v2 != NULL ? v2 : (struct s_14012a0d0_35 *)&g_1492e3158;
    *(uint8_t *)&local_54[52] = 0;
    *(uint8_t *)&local_54[56] = 0;
    *(uint64_u *)local_54 = 0x2bc8fb175;
    *(uint32_u *)&local_54[8] = 3;
    *(float_u *)&local_54[12] = 1.0f / v3->f0x80_f32;
    v4 = v3->f0x94_32;
    *(uint32_u *)&local_54[20] = v3->f0x8c_32;
    *(uint32_u *)&local_54[24] = v4;
    *(uint128_u *)&local_54[28] = 0;
    *(uint64_u *)&local_54[41] = 0;
    *(uint32_u *)&local_54[16] = 0xbf800000;
    if (__builtin_expect(!!(a1->f0xb4_f32 > 0.0f), 0)) {
        v5 = a1->f0x8_64 & 0xfffffffffffffff0;
        if ((uint8_t)sub_144a11af0(*(uint32_u *)(v5 + 156), *(uint8_t *)(v5 + 250)) == 0) {
            sub_14381a7a0(a2, local_54);
            return;
        }
    }
    sub_14012a250(a2->f0x24_32, ((struct s_140129c60_32 *)(a2->f0x28_64)), 0xbc8fb175); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14224aab0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14157bc00.h"
#include "americas/src/sub_story/game/control/control_14224aa10.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"

int8_t class_14619af10__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224adc0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14631a4d0__vf0(((uint64_t)((struct class_14631a4d0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619af10__vf1(uint64_t a1, void *a2)
{
    sub_14224adc0(a2);
    return a2;
}

void *class_14619af10::vf2(void *a2)
{
    class_14631a4d0__vf1(((uint64_t)((struct class_14631a4d0 *)__noarg)), a2);
    return a2;
}

int32_t sub_14224ab30(void)
{
    return *(uint32_u *)&g_147bc7e34;
}

int32_t sub_14224ab40(struct s_14224ab40_0 *a1)
{
    uint64_t rdi;
    struct s_14224ab40_32 *v1, *v2, *v5, *v8;
    uint32_t v3, v7, v9, v18;
    uint64_t v4;
    uint8_t v6, v10;
    float v11, v13, v14, v15, v16;
    uint128_t v12, v17;

    v1 = (struct s_14224ab40_32 *)sub_14157bdc0(a1);
    v2 = (struct s_14224ab40_32 *)a1->f0x8_64;
    v3 = a1->f0x40_32;
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        v5 = v2;
        v6 = 1;
    } else {
        v5 = (struct s_14224ab40_32 *)sub_14157bd60(v3);
        v6 = v5 != NULL;
    }
    a1->f0x28_64 = (uint64_t)v5;
    v7 = a1->f0x44_32;
    if (v7 == 0) {
        v8 = v2;
    } else {
        v8 = (struct s_14224ab40_32 *)sub_14157bd60(v7);
        v4 = (rdi & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
    }
    a1->f0x30_64 = (uint64_t)v8;
    v9 = a1->f0x48_32;
    if (v9 == 0) {
        v10 = 1;
    } else {
        v2 = (struct s_14224ab40_32 *)sub_14157bd60(v9);
        v10 = v2 != NULL;
    }
    a1->f0x38_64 = (uint64_t)v2;
    v11 = a1->f0x10_f32;
    if (v5 == NULL) {
        v12 = (uint128_t)as_u32(v11);
    } else {
        v12 = v5->f0x70_32;
    }
    if (v8 == NULL) {
        v13 = v11;
    } else {
        v13 = v8->f0x70_f32;
    }
    if (v2 != NULL) {
        v11 = v2->f0x70_f32;
    }
    v14 = as_f32((uint32_t)v12) - v13;
    v15 = f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)));
    if (f32_max_x86(v15, f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)) {
        v16 = as_f32((uint32_t)v12) - v11;
        v17 = insert128(v12, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v17), v16) <= f32_max_x86(v15, f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) * 1e-6f), 0, 32), v12, u128(0xbf800000bf800000, 0xbf800000bf800000));
    } else {
        v18 = 0xbf800000;
    }
    a1->f0x10_32 = v18;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v10 | ((uint8_t)(uint64_t)v1 | v6));
}

struct s_14224aca0_1 *sub_14224aca0(struct s_14224aca0_0 *a1, struct s_14224aca0_1 *a2)
{
    struct s_140c1c110_0 *v1;
    float v2;
    uint128_t v3;

    v1 = (struct s_140c1c110_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct s_140c1c110_0 *)a1->f0x8_64;
    }
    if (v1 == NULL) {
        v2 = 100.0f;
    } else {
        v3 = sub_140c1c110(v1);
        v2 = as_f32((uint32_t)v3) + 100.0f;
    }
    a2->f0x0_32 = as_u32(v2);
    a2->f0x4_8 = 0;
    return a2;
}

uint64_t sub_14224acf0(uint64_t a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v6, v8, v10;
    void *v7;
    uint8_t v9, v11;

    sub_144ec8b40();
    v1 = *(uint32_u *)(((char *)(sub_1451cc760())) + 16);
    if (v1 <= 5) {
        if (((uint32_t)41 >> (v1 & 0x1f)) & 1) {
            v2 = 40;
            v3 = 41;
            goto L_b2;
        }
    }
    v4 = v1 - 1;
    if (v4 < 2) {
        v2 = 48;
        v3 = v4;
    } else {
        v2 = v1 == 4 ? (uint64_t)56 : 8;
        v3 = v4;
    }
L_b2:
    v5 = *(uint64_u *)(a1 + v2);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)sub_1451cc790();
        v8 = VCALL(v7, 4)(v7, v3)   + 2;
        v9 = *(uint8_t *)v8;
        v10 = VCALL(v7, 6)(v7, 0);
        v11 = *(uint8_t *)v8;
        if (__builtin_expect(!!(v11 == 6), 0)) {
            return v5 + 84;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7)   == 0) {
            if (v11 == 0) {
                return v5 + (v9 != 0 ? 0 : ((uint8_t)v10 == 0 ? (uint64_t)0 : 28));
            }
            return v5 + 56;
        }
        v6 = v5 + 84;
    }
    return v6;
}

void sub_14224adc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684c530;
    return;
}

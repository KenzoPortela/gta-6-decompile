#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba7fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/scene/scene_141db16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df830.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145ba7fe0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v4, v6, v7, v8, v10, v11, v13, v14, v15, v17, v18, v20, v22;
    uint32_t v2, v9, v16;
    void *v5, *v12, *v19, *v21;
    float v23, v24;
    uint8_t local_68[8];
    uint8_t local_60[37];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (*(uint64_u *)&g_14ab1a5a0 != 0) {
        v1 = (uint64_t)local_68;
    } else {
        v2 = *(uint32_u *)&g_14aaf41c4;
        if (v2 == 0) {
            v1 = (uint64_t)local_68;
        } else {
            v3 = (uint64_t)v2 * 284;
            v4 = (v3 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v5 = *(ptr_u *)&g_14aaf41c8;
            v1 = (uint64_t)local_68 - v4;
            v6 = 0;
            v7 = v1;
            do {
                v8 = v1 - 32;
                sub_145ba8330(v7, *(uint64_u *)(v5 + (v6 << 3)));
                v6 = v6 + 1;
                v7 = v7 + 284;
            } while (v2 != v6);
            *(uint64_u *)local_60 = v1;
            *(uint64_u *)&local_60[8] = v3;
            *(uint128_u *)&local_60[16] = 0;
            *(uint64_u *)&local_60[29] = 0;
            *(uint64_u *)(v1 - 16) = 0;
            *(uint8_t *)(v1 - 24) = 0;
            *(uint8_t *)(v1 - 40) = 0;
            *(uint8_t *)v8 = 45;
            *(uint32_u *)(v1 - 48) = 8;
            *(uint64_u *)&g_14ab1a5a0 = sub_140ad0ad0(v2, 284, 0, local_60, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        }
    }
    if (*(uint64_u *)&g_14ab1a5a8 == 0) {
        v9 = *(uint32_u *)&g_14aaf41d4;
        if (v9 != 0) {
            v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
            v11 = (v10 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v12 = *(ptr_u *)&g_14aaf41d8;
            v1 = v1 - v11;
            v13 = 0;
            v14 = v1;
            do {
                v15 = v1 - 32;
                sub_145ba8270(v14, *(uint64_u *)(v12 + (v13 << 3)));
                v13 = v13 + 1;
                v14 = v14 + 40;
            } while (v9 != v13);
            *(uint64_u *)local_60 = v1;
            *(uint64_u *)&local_60[8] = v10;
            *(uint128_u *)&local_60[16] = 0;
            *(uint64_u *)&local_60[29] = 0;
            *(uint64_u *)(v1 - 16) = 0;
            *(uint8_t *)(v1 - 24) = 0;
            *(uint8_t *)(v1 - 40) = 0;
            *(uint8_t *)v15 = 45;
            *(uint32_u *)(v1 - 48) = 8;
            *(uint64_u *)&g_14ab1a5a8 = sub_140ad0ad0(v9, 40, 0, local_60, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        }
    }
    if (*(uint64_u *)&g_14ab1a5b0 != 0) {
        return;
    }
    v16 = *(uint32_u *)&g_14aaf41e4;
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 4;
        __chkstk();
        v18 = v1 - v17;
        v19 = *(ptr_u *)&g_14aaf41e8;
        v20 = 0;
        do {
            v21 = v19 + (v20 << 1);
            v22 = v18 + v20;
            *(uint32_u *)v22 = *(uint32_u *)(v21 + 16);
            v23 = 1.0f - *(float_u *)(v21 + 20);
            *(uint32_u *)(v22 + 4) = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
            *(uint32_u *)(v22 + 8) = *(uint32_u *)(v21 + 24);
            v24 = 1.0f - *(float_u *)(v21 + 28);
            *(uint32_u *)(v22 + 12) = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32);
            v20 = v20 + 16;
        } while (v17 != v20);
        *(uint64_u *)local_60 = v18;
        *(uint64_u *)&local_60[8] = v17;
        *(uint128_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[29] = 0;
        *(uint64_u *)(v18 - 16) = 0;
        *(uint8_t *)(v18 - 24) = 0;
        *(uint8_t *)(v18 - 40) = 0;
        *(uint8_t *)(v18 - 32) = 45;
        *(uint32_u *)(v18 - 48) = 8;
        *(uint64_u *)&g_14ab1a5b0 = sub_140ad0ad0(v16, 16, 0, local_60, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    }
    return;
}

void sub_145ba8270(struct s_145ba8270_0 *a1, struct s_145ba8270_1 *a2)
{
    float v1, v2;

    a1->f0x0_32 = a2->f0xc_32;
    v1 = (float)(int64_t)(uint64_t)a2->f0x10_32;
    a1->f0x4_f32 = v1;
    a1->f0x8_f32 = f32_max_x86(0.0f, (float)(int64_t)(uint64_t)a2->f0x14_32 - v1);
    a1->f0xc_64 = a2->f0x18_64;
    v2 = a2->f0x20_f32;
    a1->f0x18_f32 = v2;
    a1->f0x1c_f32 = f32_max_x86(a2->f0x24_f32 - v2, 0.0f);
    a1->f0x20_64 = a2->f0x28_64;
    a1->f0x14_32 = (uint32_t)sub_145ba82f0(a2->f0x4_32);
    return;
}

int32_t sub_145ba82f0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14aaf41c4;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14aaf41c8;
    v3 = 0;
    while (*(uint32_u *)*(uint64_u *)(v2 + (v3 << 3)) != a1) {
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 0)) {
            return 0xffffffff;
        }
    }
    return v3;
}

void sub_145ba8330(struct s_145ba8330_0 *a1, struct s_145ba8330_1 *a2)
{
    float v1, v2, v3;
    uint64_t v4;
    int32_t v5;

    v1 = a2->f0x18_f32;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 12);
    a1->f0x18_f32 = f32_max_x86(0.0f, a2->f0x1c_f32 - v1);
    a1->f0x1c_32 = a2->f0x20_32;
    v2 = a2->f0x24_f32;
    a1->f0x24_f32 = v2;
    a1->f0x28_f32 = f32_max_x86(0.0f, a2->f0x28_f32 - v2);
    v3 = a2->f0x34_f32;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_f32 = a2->f0x3c_f32 * 0.017453292f;
    a1->f0x40_32 = a2->f0x40_32;
    v4 = a2->f0x2c_64;
    a1->f0x34_f32 = f32_max_x86(0.0f, v3 - as_f32((uint32_t)(v4 >> 32)));
    a1->f0x2c_64 = v4;
    sub_145ba8430((void *)a1 + 68, (void *)a2 + 72);
    sub_145ba8430((void *)a1 + 140, (void *)a2 + 496);
    sub_145ba8430((void *)a1 + 212, (void *)a2 + 920);
    v5 = (uint32_t)sub_141db16c0(a2->f0x4_32);
    a1->f0x4_32 = ~(v5 >> 31) & v5;
    a1->f0x20_32 = (uint32_t)a2->f0x9_8 << 8;
    a1->f0x0_32 = a2->f0x44_8;
    return;
}

void sub_145ba8430(struct s_145ba8430_0 *a1, struct s_145ba8430_1 *a2)
{
    float v1, v2;

    *(v256_u *)a1 = *(v256_u *)a2;
    v1 = a2->f0x1c_f32;
    a1->f0x20_f32 = f32_max_x86(0.0f, a2->f0x20_f32 - v1);
    v2 = a2->f0x24_f32;
    a1->f0x24_f32 = v2;
    a1->f0x28_f32 = f32_max_x86(0.0f, a2->f0x28_f32 - v2);
    a1->f0x2c_64 = a2->f0x2c_64;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_64 = a2->f0x3c_64;
    a1->f0x44_32 = a2->f0x44_32;
    return;
}

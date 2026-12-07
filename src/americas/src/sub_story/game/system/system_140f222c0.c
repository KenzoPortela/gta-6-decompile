#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f222c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f18280.h"
#include "americas/src/sub_story/game/physics/physics_144fcaee0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/task/ai_1453bbaf0.h"
#include "americas/src/sub_story/game/scene/scene_1454841f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f92a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455b1a70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140f222c0(struct s_140f22420_0 *a1, uint32_t a2, uint128_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    void *v3, *v4, *v6, *v8;
    v256_t v5, v7, v9;
    uint8_t local_b8[128];

    if (a2 == -1) {
        return;
    }
    v1 = a5;
    v2 = sub_1453bbaf0(a1, a2);
    if ((uint16_t)v2 == 0xffff) {
        return;
    }
    if (v1 == 0) {
        v3 = a4 + ((uint64_t)((uint32_t)(int16_t)v2 >> 5) << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        sub_140f22630(a1, (uint16_t)v2, a3); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (uint32_t)v2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    }
    sub_1454f92a0(a1, (uint32_t)v2, local_b8);
    v4 = a4 + 32;
    v5 = *(v256_u *)v4;
    v6 = a4 + 64;
    v7 = *(v256_u *)v6;
    v8 = a4 + 96;
    v9 = *(v256_u *)v8;
    *(v256_u *)a4 = or256(*(v256_u *)a4, *(v256_u *)local_b8);
    *(v256_u *)v4 = or256(v5, *(v256_u *)&local_b8[32]);
    *(v256_u *)v6 = or256(v7, *(v256_u *)&local_b8[64]);
    *(v256_u *)v8 = or256(v9, *(v256_u *)&local_b8[96]);
    sub_140f22420(a1, (uint32_t)v2, a3);
    return;
}

void sub_140f22420(struct s_140f22420_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11;
    struct s_140f22420_37 *v3;
    uint16_t v4;
    uint8_t local_1b8[128];
    uint8_t local_138[128];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
    }
    sub_1454f92a0(a1, a2, local_138);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)&local_1b8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    }
    v3 = *(ptr_u *)(a1->f0x10_64 + 32);
    sub_1455b1a70(v3, a1->f0x28_64, local_138, local_1b8);
    v4 = v3->f0x9a_16;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = (uint64_t)local_1b8;
    } else {
        v9 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v7 = (uint64_t)local_1b8 - v9;
        v10 = (uint32_t)v4 << 6;
        __chkstk();
        v5 = v7 - v10;
        v11 = (uint32_t)v4 << 4;
        __chkstk();
        v6 = v5 - v11;
        v8 = v6;
    }
    *(uint64_u *)local_b8 = v5;
    *(uint64_u *)local_a8 = v6;
    *(uint64_u *)local_98 = v7;
    *(uint32_u *)&local_b8[8] = v4;
    *(uint32_u *)&local_a8[8] = v4;
    *(uint32_u *)&local_98[8] = v4;
    sub_144fcaee0(a1, local_98, local_a8, local_b8);
    *(uint64_u *)local_88 = v6;
    *(uint64_u *)local_78 = v7;
    *(uint32_u *)&local_88[8] = v4;
    *(uint32_u *)&local_78[8] = v4;
    *(ptr_u *)(v8 - 16) = local_1b8;
    sub_1454841f0(v4, local_78, local_88, a3, __unset(stack_28));
    *(uint64_u *)local_68 = v6;
    *(uint64_u *)local_58 = v7;
    *(uint32_u *)&local_68[8] = v4;
    *(uint32_u *)&local_58[8] = v4;
    sub_144f18280(a1, local_58, local_68);
    return;
}

uint64_t sub_140f22630(struct s_140f22630_0 *a1, int16_t a2, uint128_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v12;
    uint16_t v2, v3, v4;
    uint8_t local_118[96];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm6;
    v1 = a1->f0x20_64 + (int64_t)a2 * 112;
    v2 = *(uint16_u *)(v1 + 28);
    v3 = *(uint16_u *)(v1 + 26);
    v4 = v2 - v3;
    if (v2 == v3) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = (uint64_t)local_118;
    } else {
        v9 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v7 = (uint64_t)local_118 - v9;
        v10 = (uint32_t)v4 << 4;
        __chkstk();
        v6 = v7 - v10;
        v11 = (uint32_t)v4 << 6;
        __chkstk();
        v5 = v6 - v11;
        v8 = v5;
    }
    *(uint64_u *)local_b8 = v5;
    *(uint64_u *)local_a8 = v6;
    *(uint64_u *)local_98 = v7;
    *(uint32_u *)&local_b8[8] = v4;
    *(uint32_u *)&local_a8[8] = v4;
    *(uint32_u *)&local_98[8] = v4;
    v12 = v8 - 16;
    *(ptr_u *)v12 = local_b8;
    sub_140f22900(a1, (uint16_t)a2, local_98, local_a8, __unset(stack_28));
    *(uint64_u *)local_88 = v6;
    *(uint64_u *)local_78 = v7;
    *(uint32_u *)&local_88[8] = v4;
    *(uint32_u *)&local_78[8] = v4;
    *(uint64_u *)&local_118[32] = 0x3f800000;
    *(uint64_u *)&local_118[40] = 0;
    *(uint64_u *)&local_118[48] = 0x3f80000000000000;
    *(uint64_u *)&local_118[56] = 0;
    *(uint64_u *)&local_118[64] = 0;
    *(uint64_u *)&local_118[72] = 0x3f800000;
    *(uint128_t *)&local_118[80] = 0;
    *(ptr_u *)v12 = local_118;
    sub_140f22840(v4, local_78, local_88, a3, __unset(stack_28));
    *(uint64_u *)local_68 = v6;
    *(uint64_u *)local_58 = v7;
    *(uint32_u *)&local_68[8] = v4;
    *(uint32_u *)&local_58[8] = v4;
    return sub_140f227a0(a1, (uint16_t)a2, local_58, local_68);
}

uint64_t sub_140f227a0(struct s_140f227a0_0 *a1, int16_t a2, void *a3, void *a4)
{
    uint64_t v1, v5, v6, v7;
    uint16_t v2, v3;
    void *v4, *v8;
    uint128_t local_58;

    v1 = a1->f0x20_64 + (int64_t)a2 * 112;
    v2 = *(uint16_u *)(v1 + 26);
    v3 = *(uint16_u *)(v1 + 28);
    if (v2 >= v3) {
        v4 = (void *)(uint64_t)v2;
    } else {
        v5 = 0;
        v6 = (uint64_t)((uint32_t)v2 << 4) * 5;
        v7 = v3 - (uint64_t)v2;
        do {
            v8 = (void *)(a1->f0x28_64 + v6);
            sub_144f18350(v8, *(uint32_u *)(*(uint64_u *)a3 + v5));
            v4 = *(ptr_u *)a4;
            local_58 = *(uint128_t *)(v4 + (v5 << 2));
            sub_144f18330(v8, &local_58);
            v5 = v5 + 4;
            v6 = v6 + 80;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return (uint64_t)v4;
}

void sub_140f22840(int32_t a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    v256_t v2, v3;
    float v4, v6;
    uint64_t v5, v7, v8, v9;
    uint8_t local_88[96];

    v1 = (void *)a5;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_88[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_88[32] = v3;
    *(v256_u *)local_88 = v2;
    sub_1454d6400((uint32_t)a1, *(uint64_u *)a2, local_88);
    if (a1 >= 1) {
        v4 = *(float_u *)local_88;
        v5 = (uint64_t)(uint32_t)a1 << 2;
        v6 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v4 == 0.0f) & insert128(a4, as_u32(as_f32((uint32_t)a4) / v4), 0, 32)));
        v7 = 0;
        do {
            v8 = *(uint64_u *)a2 + v7;
            *(float_u *)v8 = v6 * *(float_u *)v8;
            v9 = *(uint64_u *)a3 + (v7 << 2);
            *(uint128_t *)v9 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), *(uint128_u *)v9);
            v7 = v7 + 4;
        } while (v5 != v7);
    }
    return;
}

void sub_140f22900(struct s_140f22900_0 *a1, int16_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v12, *v15, *v18;
    uint16_t v3, v4, v9;
    uint64_t v5, v6, v7, v8, v11, v13, v14, v16, v17;
    struct s_140f22900_32 *v10;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    local_b0 = (uint64_t)a1;
    v1 = (void *)a1->f0x20_64;
    local_a0 = a4;
    local_a8 = a3;
    v2 = v1 + (int64_t)a2 * 112;
    v3 = *(uint16_u *)(v2 + 28);
    v4 = *(uint16_u *)(v2 + 26);
    if (v3 > v4) {
        v5 = (uint64_t)((uint32_t)v4 << 4) * 5;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = v3 - (uint32_t)v4;
        do {
            v10 = (struct s_140f22900_32 *)local_b0;
            v11 = *(uint64_u *)local_a8;
            v12 = (void *)v10->f0x28_64;
            v13 = *(uint64_u *)local_a0;
            v14 = *(uint64_u *)a5;
            v15 = v12 + v5;
            local_90 = (uint64_t)v12;
            v16 = v11 + v6;
            v17 = v13 + v7;
            local_98 = (uint64_t)v15;
            v18 = (void *)(v14 + v8);
            sub_144fcb040(v15, local_88, v10);
            sub_144fcafd0(local_98, *(uint64_u *)(local_90 + v5 + 48), local_88, v18, v17, v16);
            v5 = v5 + 80;
            v6 = v6 + 4;
            v7 = v7 + 16;
            v8 = v8 + 64;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    return;
}

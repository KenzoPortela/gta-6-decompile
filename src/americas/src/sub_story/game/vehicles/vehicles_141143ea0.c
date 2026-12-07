#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_140f222c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f18280.h"
#include "americas/src/sub_story/game/physics/physics_144f5b770.h"
#include "americas/src/sub_story/game/physics/physics_144fcaee0.h"
#include "americas/src/sub_story/game/task/ai_1450bc530.h"
#include "americas/src/sub_story/game/task/ai_1453bbaf0.h"
#include "americas/src/sub_story/game/scene/scene_1454841f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f92a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f9340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455b1a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455b1ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455b1b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141143ea0(struct s_141144020_0 *a1, uint32_t a2, uint128_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6, *v8;
    v256_t v5, v7, v9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[128];

    if (a2 == -1) {
        return;
    }
    v1 = sub_1453bbaf0(a1, a2);
    if ((uint16_t)v1 == 0xffff) {
        return;
    }
    v2 = (void *)a5;
    if (__builtin_expect(!!(a6 == 0), 0)) {
        v3 = v2 + ((uint64_t)((uint32_t)(int16_t)v1 >> 5) << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
        local_d8 = *(uint128_t *)a4;
        sub_1411445e0(a1, (uint16_t)v1, a3, &local_d8);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        }
        sub_1454f92a0(a1, (uint32_t)v1, local_b8);
        v4 = v2 + 32;
        v5 = *(v256_u *)v4;
        v6 = v2 + 64;
        v7 = *(v256_u *)v6;
        v8 = v2 + 96;
        v9 = *(v256_u *)v8;
        *(v256_u *)v2 = or256(*(v256_u *)v2, *(v256_u *)local_b8);
        *(v256_u *)v4 = or256(v5, *(v256_u *)&local_b8[32]);
        *(v256_u *)v6 = or256(v7, *(v256_u *)&local_b8[64]);
        *(v256_u *)v8 = or256(v9, *(v256_u *)&local_b8[96]);
        local_c8 = *(uint128_t *)a4;
        sub_141144020(a1, (uint32_t)v1, a3, &local_c8);
    }
    return;
}

void sub_141144020(struct s_141144020_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    v256_t v3, v4, v5, v6, v7, v8, v9, v10, v22, v23, v24, v25, v27;
    uint16_t v11;
    uint128_t v26, v28, v29;
    uint8_t local_578[128];
    uint8_t local_4f8[104];
    uint8_t local_488[104];
    uint8_t local_418[128];
    uint8_t local_398[12];
    uint8_t local_388[12];
    uint8_t local_378[12];
    uint8_t local_368[12];
    uint8_t local_358[12];
    uint8_t local_348[12];
    uint8_t local_338[12];
    uint8_t local_328[12];
    uint8_t local_318[12];
    uint8_t local_308[12];
    uint8_t local_2f8[12];
    uint8_t local_2e8[12];
    uint8_t local_2d8[12];
    uint8_t local_2c8[12];
    uint128_t local_2b8;
    uint8_t local_2a8[144];
    uint8_t local_218[128];
    uint8_t local_198[128];
    uint8_t local_118[144];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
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
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    *(uint64_u *)&local_118[136] = a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)&local_418[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_418[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_418[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_418 = v256(0, 0, 0, 0);
    }
    sub_1454f92a0(a1, a2, local_418);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)&local_198[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
    }
    sub_1455b1a70(*(uint64_u *)(a1->f0x10_64 + 32), a1->f0x28_64, local_418, local_198);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_218 = v256(0, 0, 0, 0);
    }
    sub_1450bc530(a1, local_218);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(v256_u *)&local_198[32];
    v4 = *(v256_u *)&local_198[64];
    v5 = *(v256_u *)&local_198[96];
    *(v256_u *)local_118 = *(v256_u *)local_198;
    v6 = *(v256_u *)local_218;
    *(v256_u *)&local_118[32] = v3;
    *(v256_u *)&local_118[64] = v4;
    *(v256_u *)&local_118[96] = v5;
    v7 = *(v256_u *)&local_218[32];
    v8 = *(v256_u *)&local_218[64];
    v9 = *(v256_u *)&local_218[96];
    *(v256_u *)&local_2a8[112] = v6;
    v10 = and256(v6, *(v256_u *)local_118);
    *(v256_u *)&local_2a8[80] = v7;
    *(v256_u *)&local_2a8[48] = v8;
    *(v256_u *)&local_2a8[16] = v9;
    *(v256_u *)local_118 = v10;
    *(v256_u *)&local_118[32] = and256(v7, *(v256_u *)&local_118[32]);
    *(v256_u *)&local_118[64] = and256(v8, *(v256_u *)&local_118[64]);
    *(v256_u *)&local_118[96] = and256(v9, *(v256_u *)&local_118[96]);
    v11 = *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 154);
    if (v11 == 0) {
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = (uint64_t)local_578;
    } else {
        v16 = (uint32_t)(((uint64_t)v11 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v17 = (uint32_t)v11 << 4;
        v14 = (uint64_t)local_578 - v16;
        __chkstk();
        v13 = v14 - v17;
        v18 = (uint32_t)v11 << 6;
        __chkstk();
        v12 = v13 - v18;
        v15 = v12;
    }
    *(uint64_u *)local_398 = v12;
    *(uint64_u *)local_388 = v13;
    *(uint64_u *)local_378 = v14;
    *(uint32_u *)&local_398[8] = v11;
    *(uint32_u *)&local_388[8] = v11;
    *(uint32_u *)&local_378[8] = v11;
    v19 = v15 - 32;
    sub_144fcaee0(a1, local_378, local_388, local_398);
    *(uint64_u *)local_368 = v12;
    *(uint64_u *)local_358 = v14;
    *(uint32_u *)&local_368[8] = v11;
    *(uint32_u *)&local_358[8] = v11;
    *(uint64_u *)&local_488[32] = 0x3f800000;
    *(uint64_u *)&local_488[40] = 0;
    *(uint64_u *)&local_488[48] = 0x3f80000000000000;
    *(uint64_u *)&local_488[56] = 0;
    *(uint64_u *)&local_488[64] = 0;
    *(uint64_u *)&local_488[72] = 0x3f800000;
    *(uint128_t *)&local_488[80] = 0;
    *(ptr_u *)&local_488[96] = local_198;
    sub_1455b1ae0(v11, local_358, local_368, local_488);
    v20 = *(uint64_u *)&local_488[96];
    *(uint64_u *)local_348 = v13;
    *(uint64_u *)local_338 = v14;
    *(uint32_u *)&local_348[8] = v11;
    *(uint32_u *)&local_338[8] = v11;
    v21 = v15 - 16;
    *(uint64_u *)v21 = v20;
    sub_1454841f0(v11, local_338, local_348, a3, __unset(stack_28));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v22 = *(v256_u *)local_198;
    v23 = *(v256_u *)&local_198[32];
    v24 = *(v256_u *)&local_198[64];
    v25 = *(v256_u *)&local_198[96];
    v26 = *(uint128_t *)&local_488[80];
    *(uint64_u *)&local_4f8[32] = 0x3f800000;
    *(uint64_u *)&local_4f8[40] = 0;
    *(uint64_u *)&local_4f8[56] = 0;
    *(uint64_u *)&local_4f8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_4f8[64] = 0;
    *(uint64_u *)&local_4f8[72] = 0x3f800000;
    *(ptr_u *)&local_4f8[96] = local_578;
    *(uint64_u *)local_318 = v13;
    *(uint64_u *)local_328 = v12;
    *(uint64_u *)local_308 = v14;
    *(uint32_u *)&local_328[8] = v11;
    *(uint32_u *)&local_318[8] = v11;
    *(uint32_u *)&local_308[8] = v11;
    *(v256_u *)local_578 = v22;
    v27 = *(v256_u *)&local_2a8[112];
    *(v256_u *)&local_578[32] = v23;
    *(v256_u *)&local_578[64] = v24;
    *(v256_u *)&local_578[96] = v25;
    *(uint128_t *)&local_4f8[80] = v26;
    *(v256_u *)local_578 = and256(not256(v27), *(v256_u *)local_578);
    *(v256_u *)&local_578[32] = and256(not256(*(v256_u *)&local_2a8[80]), *(v256_u *)&local_578[32]);
    *(v256_u *)&local_578[64] = and256(not256(*(v256_u *)&local_2a8[48]), *(v256_u *)&local_578[64]);
    *(v256_u *)&local_578[96] = and256(not256(*(v256_u *)&local_2a8[16]), *(v256_u *)&local_578[96]);
    *(ptr_u *)v21 = local_4f8;
    sub_1455b1b90(v11, local_308, local_318, local_328, __unset(stack_28));
    v28 = *(uint128_t *)*(uint64_u *)&local_118[136];
    *(uint64_u *)local_2e8 = v13;
    *(uint32_u *)&local_2e8[8] = v11;
    v29 = v_fsub32x4(v28, *(uint128_u *)&local_4f8[16]);
    *(uint64_u *)local_2f8 = v12;
    *(uint32_u *)&local_2f8[8] = v11;
    *(uint128_t *)local_2a8 = v29;
    local_2b8 = v26;
    *(ptr_u *)(v15 - 8) = local_118;
    *(ptr_u *)v21 = local_2a8;
    *(ptr_u *)(v15 - 24) = &local_2b8;
    *(ptr_u *)v19 = local_2f8;
    sub_1454f9340(v11, v14, v11, local_2e8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    *(uint64_u *)local_2d8 = v13;
    *(uint64_u *)local_2c8 = v14;
    *(uint32_u *)&local_2d8[8] = v11;
    *(uint32_u *)&local_2c8[8] = v11;
    sub_144f18280(a1, local_2c8, local_2d8);
    return;
}

void sub_1411445e0(struct s_1411445e0_0 *a1, int16_t a2, uint128_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2;
    uint16_t v3, v4, v9, v17;
    uint64_t v5, v7, v10, v11, v12, v13, v14, v15, v16, v18, v19;
    uint32_t v6, v8;
    uint128_t v20, v21, v22;
    uint8_t local_2f8[104];
    uint8_t local_288[16];
    uint8_t local_278[80];
    uint8_t local_228[128];
    uint8_t local_1a8[12];
    uint8_t local_198[12];
    uint8_t local_188[12];
    uint8_t local_178[12];
    uint8_t local_168[12];
    uint8_t local_158[12];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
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
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (void *)a1->f0x20_64;
    *(uint16_u *)&local_b8[30] = a2;
    *(uint64_u *)&local_b8[16] = a4;
    v2 = v1 + (int64_t)a2 * 112;
    v3 = *(uint16_u *)(v2 + 26);
    v4 = *(uint16_u *)(v2 + 28);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_228[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_228 = v256(0, 0, 0, 0);
    }
    if (v4 > v3) {
        v5 = (uint64_t)((uint32_t)v3 << 4) * 5;
        v6 = 0;
        do {
            if (__builtin_expect(!!((uint8_t)sub_1450bc5c0(a1->f0x28_64 + v5, a1) != 0), 0)) {
                v7 = (uint64_t)local_278 + ((uint64_t)(v6 >> 5) << 2) + 80;
                *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
            }
            v8 = v6 + 1;
            v5 = v5 + 80;
            v6 = v8;
        } while ((uint16_t)(v4 - v3) != (uint16_t)v6);
    }
    v9 = v4 - v3;
    if (v4 == v3) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = (uint64_t)local_2f8;
    } else {
        v14 = (uint32_t)(((uint64_t)v9 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v12 = (uint64_t)local_2f8 - v14;
        v15 = (uint32_t)v9 << 4;
        __chkstk();
        v11 = v12 - v15;
        v16 = (uint32_t)v9 << 6;
        __chkstk();
        v10 = v11 - v16;
        v13 = v10;
    }
    *(uint64_u *)local_1a8 = v10;
    *(uint64_u *)local_198 = v11;
    *(uint64_u *)local_188 = v12;
    *(uint32_u *)&local_1a8[8] = v9;
    *(uint32_u *)&local_198[8] = v9;
    *(uint32_u *)&local_188[8] = v9;
    v17 = *(uint16_u *)&local_b8[30];
    v18 = v13 - 16;
    *(ptr_u *)v18 = local_1a8;
    sub_140f22900(a1, v17, local_188, local_198, __unset(stack_28));
    *(uint64_u *)local_178 = v10;
    *(uint64_u *)local_168 = v12;
    *(uint32_u *)&local_178[8] = v9;
    *(uint32_u *)&local_168[8] = v9;
    *(uint64_u *)&local_278[24] = 0;
    *(uint64_u *)&local_278[16] = 0x3f800000;
    *(uint64_u *)&local_278[40] = 0;
    *(uint64_u *)&local_278[32] = 0x3f80000000000000;
    *(uint64_u *)&local_278[48] = 0;
    *(uint64_u *)&local_278[56] = 0x3f800000;
    *(uint128_t *)&local_278[64] = 0;
    v19 = v13 - 32;
    sub_144f5b820(v9, local_168, local_178, local_288);
    *(uint64_u *)&local_2f8[32] = 0x3f800000;
    *(uint64_u *)&local_2f8[40] = 0;
    *(uint64_u *)&local_2f8[56] = 0;
    *(uint64_u *)&local_2f8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_2f8[64] = 0;
    *(uint64_u *)&local_2f8[72] = 0x3f800000;
    *(uint64_u *)local_158 = v11;
    *(uint64_u *)local_148 = v12;
    *(uint128_t *)&local_2f8[80] = 0;
    *(uint32_u *)&local_158[8] = v9;
    *(uint32_u *)&local_148[8] = v9;
    *(ptr_u *)v18 = local_2f8;
    sub_140f22840(v9, local_148, local_158, a3, __unset(stack_28));
    v20 = *(uint128_t *)&local_278[64];
    *(uint64_u *)&local_2f8[32] = 0x3f800000;
    *(uint64_u *)&local_2f8[40] = 0;
    *(uint64_u *)&local_2f8[56] = 0;
    *(uint64_u *)&local_2f8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_2f8[64] = 0;
    *(uint64_u *)&local_2f8[72] = 0x3f800000;
    *(ptr_u *)&local_2f8[96] = local_228;
    *(uint64_u *)local_128 = v11;
    *(uint64_u *)local_138 = v10;
    *(uint64_u *)local_118 = v12;
    *(uint32_u *)&local_138[8] = v9;
    *(uint32_u *)&local_128[8] = v9;
    *(uint32_u *)&local_118[8] = v9;
    *(uint128_t *)&local_2f8[80] = v20;
    *(ptr_u *)v18 = local_2f8;
    sub_1411449b0(v9, local_118, local_128, local_138, __unset(stack_28));
    v21 = *(uint128_t *)*(uint64_u *)&local_b8[16];
    *(uint64_u *)local_f8 = v11;
    *(uint32_u *)&local_f8[8] = v9;
    v22 = v_fsub32x4(v21, *(uint128_u *)&local_2f8[16]);
    *(uint64_u *)local_108 = v10;
    *(uint32_u *)&local_108[8] = v9;
    *(uint128_t *)local_b8 = v22;
    local_c8 = v20;
    *(ptr_u *)(v13 - 8) = local_228;
    *(ptr_u *)v18 = local_b8;
    *(ptr_u *)(v13 - 24) = &local_c8;
    *(ptr_u *)v19 = local_108;
    sub_1454f9340(v9, v12, v9, local_f8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    *(uint64_u *)local_e8 = v11;
    *(uint64_u *)local_d8 = v12;
    *(uint32_u *)&local_e8[8] = v9;
    *(uint32_u *)&local_d8[8] = v9;
    sub_140f227a0(a1, *(uint16_u *)&local_b8[30], local_d8, local_e8);
    return;
}

void sub_1411449b0(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1411449b0_32 *v1;
    void *v2, *v7;
    uint128_t v3, v4, v5, v6, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v8, v9, v11, v28;

    v1 = (struct s_1411449b0_32 *)a5;
    v2 = (void *)v1 + 16;
    *(uint128_t *)v2 = 0;
    if (a1 < 1) {
        return;
    }
    v3 = *(uint128_t *)((void *)v1 + 32);
    v4 = *(uint128_t *)((void *)v1 + 48);
    v5 = *(uint128_t *)((void *)v1 + 64);
    v6 = *(uint128_t *)((void *)v1 + 80);
    v7 = (void *)v1->f0x60_64;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        if (__builtin_expect(!!(!((*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v8 >> 5) << 2)) >> ((uint32_t)v8 & 0x1f)) & 1)), 0)) {
            v11 = *(uint64_u *)a4 + (v9 << 2);
            v12 = v_fsub32x4(*(uint128_t *)(v11 + 48), v6);
            v13 = v_shuffle32x4(v_fmul32x4(v3, v12), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmul32x4(v4, v12), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
            v18 = *(uint128_t *)v11;
            v19 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
            v20 = v_fmul32x4(v19, v19);
            v21 = *(uint32_u *)(*(uint64_u *)a2 + (v8 << 2));
            v22 = v_shuffle32x4(v_fmul32x4(v18, v3), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v18, v4), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v18, v5), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
            v27 = *(uint128_t *)(v11 + 16);
            v28 = *(uint64_u *)a3 + v9;
            v29 = *(uint32_u *)v28;
            v30 = v_shuffle32x4(v_fmul32x4(v27, v3), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v27, v4), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v27, v5), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
            v35 = *(uint128_t *)(v11 + 32);
            v36 = *(uint32_u *)(v28 + 4);
            v37 = v_shuffle32x4(v_fmul32x4(v35, v3), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v35, v4), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v35, v5), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
            v42 = *(uint32_u *)(v28 + 8);
            v10 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v10))));
            *(uint128_t *)v2 = v10;
        }
        v8 = v8 + 1;
        v9 = v9 + 16;
    } while ((uint32_t)a1 != v8);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/streaming/streaming_14142ea80.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14207db30.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/frontend/frontend_143b92c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/text/text_14547fa30.h"
#include "americas/src/sub_story/game/script/script_1454ada80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"

uint64_t class_146399310::vf18(void *a2)
{
    struct s_1413ccaa0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v10;
    uint64_t v7, v9, v11, v12, v13;
    uint8_t v8;
    uint128_t local_118;
    uint8_t local_e5;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1413ccaa0_32 *)this->vt->vf40(this);
    if (v1 != NULL) {
        if (v1->f0x1438_8 == 1) {
            v2 = ((char *)((void *)this)) + 0x30b0;
            v3 = *(uint128_t *)v2;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0 || (v4 = v_fsub32x4(v3, *(uint128_u *)a2), v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7), v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= 25.0f)) {
                local_48 = *(uint128_t *)a2;
                sub_1451b9ca0(((char *)((void *)v1)) + 5056, &local_48);
                v1->f0x1440_8 = 1;
                local_58 = 0;
                sub_1451b9ca0(((char *)((void *)v1)) + 5088, &local_58);
                v1->f0x1400_32 = 0;
                this->f0xb270_8 = this->f0xb270_8 | 4;
                sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 0xab78)));
                *(uint128_t *)v2 = *(uint128_t *)a2;
            }
        }
    }
    local_68 = *(uint128_t *)a2;
    v7 = sub_1454ada80(((struct s_140025f40_2 *)(&local_68)), 1);
    this->f0xb240_64 = ((uint64_t)(uint8_t)v7 << 44) | (this->f0xb240_64 & 0xffffefffffffffff);
    local_78 = *(uint128_t *)a2;
    v8 = (uint8_t)sub_1413cd290(this, ((struct s_140005030_32 *)(&local_78)), &local_e5);
    v9 = ((uint64_t)(local_e5 & v8) << 42) | (((uint64_t)v8 << 47) | (this->f0xb240_64 & 0xffff7bffffffffff));
    this->f0xb240_64 = v9;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        local_e4 = 0;
        sub_145362750(local_e0);
        local_88 = *(uint128_t *)a2;
        local_118 = 0;
        if ((uint32_t)sub_144f413e0(&local_88, &local_e4, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_e0)), 0) == 1) {
            local_98 = *(uint128_t *)a2;
            ((void (*)(FD_ANYARGS))sub_1401f26e0)(&local_98,   &v10);
            v11 = this->f0xb240_64;
            if (__builtin_expect(!!(!(as_f32((uint32_t)v10) >= 0.9f)), 0)) {
                v12 = v11 & 0xffffbfffffffffff;
            } else {
                v12 = v11 | 0x400000000000;
            }
        } else {
            v13 = this->f0xb240_64;
            v12 = v13 & 0xffffbfffffffffff;
        }
    } else {
        v12 = v9 & 0xffffbfffffffffff;
    }
    this->f0xb240_64 = v12;
    local_a8 = *(uint128_t *)a2;
    sub_1413ccf20(this, &local_a8);
    local_b8 = *(uint128_t *)a2;
    sub_1413cd020(this, &local_b8);
    local_c8 = *(uint128_t *)a2;
    sub_1413cd480(this, &local_c8);
    this->f0xb241_8 = this->f0xb241_8 & 0xf7;
    local_d8 = *(uint128_t *)a2;
    return ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf18(&local_d8);
}

uint64_t class_146398d60::vf18(void *a2)
{
    void *v1, *v2;
    struct s_1413cd130_0 *v3;
    uint128_t local_28;

    v1 = ((char *)((void *)this)) + 0x2ad0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a2, *(uint128_u *)v1)) & 7) != 0) {
        sub_1413ccdf0(((char *)((void *)this)) + 0x2b5c, a2);
    }
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->sub_1413cdc20();
    v2 = ((char *)((void *)this)) + 0x2b00;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0), 0)) {
        *(uint128_t *)v2 = *(uint128_t *)a2;
    }
    *(uint128_t *)(((char *)((void *)this)) + 0x2b10) = 0;
    v3 = (struct s_1413cd130_0 *)this->vt->vf44(this);
    if (v3 != NULL) {
        local_28 = *(uint128_t *)a2;
        ((void (*)(FD_ANYARGS))sub_1413cd130)(v3, &local_28,   &v3);
    }
    return (uint64_t)v3;
}

void sub_1413ccdf0(void *a1, void *a2)
{
    uint64_t v1, v4, v5, v8;
    uint16_t v2;
    void *v3;
    struct s_1413ccdf0_34 *v6;
    struct s_1413ccdf0_35 *v7;
    uint8_t local_260[20];
    uint8_t local_248[104];

    *(uint32_u *)a1 = 0;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab77004;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[64] = 0x8000000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_260[8] = 0;
    *(uint32_u *)&local_260[16] = 0;
    *(ptr_u *)local_260 = (void *)&g_1466630b0;
    *(uint64_u *)&local_248[96] = v1;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_260);
    v2 = *(uint16_u *)&local_260[16];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&local_260[8];
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 != NULL) {
                v7 = (struct s_1413ccdf0_35 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 59);
                if (v7 != NULL) {
                    *(uint32_u *)a1 = *(uint32_u *)a1 | v7->f0xc_32;
                }
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_260[18] != 0), 0)) {
        v8 = *(uint64_u *)&local_260[8];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return;
}

void sub_1413ccf20(struct class_146399310 *a1, void *a2)
{
    void *v1, *v5;
    uint64_t v2, v4;
    struct s_1413ccf20_34 *v3;
    uint8_t local_248[104];

    v1 = ((char *)((void *)a1)) + 0x2fe0;
    *(uint128_t *)v1 = 0;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab775d4;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[80] = 0x800000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_248[96] = v2;
    v3 = (struct s_1413ccf20_34 *)sub_1452afc90(((struct s_140004850_16 *)(local_248)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = ((uint64_t)(sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 183)));
        if (v4 != 0) {
            v5 = (void *)(v4 + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
                *(uint128_t *)v1 = *(uint128_t *)v5;
            }
        }
    }
    return;
}

void sub_1413cd020(struct s_1413cd020_0 *a1, void *a2)
{
    uint64_t v1, v4;
    struct s_1413cd020_34 *v2;
    uint32_t v3;
    struct s_1413cd020_35 *v5;
    uint8_t local_238[104];

    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab77070;
    *(uint32_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[72] = 0;
    *(uint128_u *)&local_238[60] = 0;
    *(uint32_u *)&local_238[68] = 16;
    *(uint32_u *)&local_238[92] = 2;
    *(uint64_u *)&local_238[96] = v1;
    v2 = (struct s_1413cd020_34 *)sub_1452afc90(((struct s_140004850_16 *)(local_238)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_144d9d7a0(a1->f0x2b60_16, a1->f0x2b62_16) == 0) {
            v3 = v2->f0x14_32;
            v4 = 0x1000000;
        } else {
            v5 = (struct s_1413cd020_35 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 183);
            if (v5 == NULL) {
                v3 = v2->f0x14_32;
                v4 = 0x1000000;
            } else if (v5->f0x52_8 != 0) {
                v3 = 0;
                v4 = 0;
            } else {
                v3 = v2->f0x14_32;
                v4 = 0x1000000;
            }
        }
    } else {
        v3 = 0;
        v4 = 0;
    }
    a1->f0xb1f8_32 = v3;
    a1->f0xb240_64 = (a1->f0xb240_64 & 0xfffffffffeffffff) | v4;
    return;
}

void sub_1413cd130(struct s_1413cd130_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5;
    void *v6;
    int32_t v7;
    uint64_t v8, v9, v10, v13;
    int8_t v11;
    struct s_1413cd130_32 *v12;
    struct s_1413cd130_33 *v14;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 7808);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = v_fsub32x4(*(uint128_t *)a2, v1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)sub_14142ea80());
        if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return;
        }
    }
    v6 = ((char *)((void *)a1)) + 7792;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b58)));
    sub_1451b9ca0(v6, a2);
    *(uint128_t *)(((char *)((void *)a1)) + 7840) = 0;
    a1->f0x6168_8 = a1->f0x6168_8 | 0x30;
    a1->f0x6167_8 = 0;
    if ((a1->f0x6164_8 & 1) != 0) {
        sub_140849680(a1);
    }
    v7 = a1->f0x74_32;
    if (v7 >= 1) {
        v8 = (int64_t)v7 * 464;
        v9 = 0;
        do {
            v10 = (uint64_t)a1 + v9 + 520;
            v11 = *(uint8_t *)v10;
            if (v11 <= -1) {
                *(uint8_t *)v10 = v11 & 0x7f;
            }
            v9 = v9 + 464;
        } while (v8 != v9);
    }
    v12 = (struct s_1413cd130_32 *)a1->f0x6120_64;
    if (v12 == NULL) {
        local_58 = 0;
        v13 = (uint64_t)&local_58;
    } else if ((v12->f0x60_8 & 0x10) == 0) {
        local_58 = 0;
        v13 = (uint64_t)&local_58;
    } else {
        v14 = (struct s_1413cd130_33 *)a1->f0x6140_64;
        if (v14 == NULL) {
            local_58 = 0;
            v13 = (uint64_t)&local_58;
        } else {
            sub_143b92e00(a1, local_48, v14->f0x2a78_32);
            v13 = (uint64_t)local_48;
        }
    }
    sub_14207db30(a1, ((void *)(v13)));
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b58))); return;
}

uint64_t sub_1413cd290(struct class_146399310 *a1, struct s_1413cd290_1 *a2, void *a3)
{
    struct s_1413cd290_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v9;
    struct s_1413cd290_33 *v6;
    uint64_t v7, v10, v12;
    struct s_14399c030_0 *v8;
    struct s_1413cd290_34 *v11;
    uint8_t local_c1;
    uint8_t local_c0;
    uint8_t local_bc[4];
    uint8_t local_b8[40];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[32];

    *(uint8_t *)a3 = 0;
    local_c1 = 0;
    v1 = (struct s_1413cd290_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 != NULL) {
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, local_b8);
        v2 = v1->f0x9c_32;
        v3 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)a2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            v6 = (struct s_1413cd290_33 *)sub_144e63d10(v2);
            if (v6 == NULL) {
                v7 = 0;
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
            *(uint8_t *)a3 = v6->f0x601_8 & 1;
            v7 = ((uint64_t)v6 & 0xffffffffffffff00) | ((v6->f0x601_8 & 2) >> 1);
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v8 = (struct s_14399c030_0 *)sub_145226dc0(v2);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            local_c0 = 0;
            v9 = *(uint128_t *)a2;
            *(ptr_u *)local_40 = local_b8;
            *(ptr_u *)&local_40[8] = (void *)sub_142f4fd50;
            *(ptr_u *)&local_40[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            *(uint128_t *)local_b8 = v9;
            *(ptr_u *)&local_b8[16] = &local_c1;
            *(ptr_u *)&local_b8[24] = a3;
            *(ptr_u *)&local_b8[32] = &local_c0;
            ((void (*)(FD_ANYARGS))sub_14399c030)(v8, local_40,   &v10);
            if (local_c0 != 0) {
                v7 = (v10 & 0xffffffffffffff00) | local_c1;
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
        }
    }
    v11 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1492db3b0));
    if (v11 == NULL) {
        local_c1 = 0;
    } else {
        v12 = sub_140b74610(((void *)(v11->f0x0_64)), v11->f0x8_16, a2->f0x0_32, a2->f0x4_32, 0x40c00000, ((uint64_t)(local_b8)));
        local_c1 = v12;
        if ((uint8_t)v12 != 0) {
            v7 = (v12 & 0xffffffffffffff00) | 1;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    local_58 = u128(0x40c0000040c00000, 0x40c0000040c00000);
    local_68 = 0xffffffffffffffff;
    local_78 = *(uint128_t *)a2;
    v7 = sub_14547fa30(&local_78, &local_c0, ((uint64_t)(local_bc)), a3, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), 5);
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void sub_1413cd480(struct s_1413cd480_0 *a1, void *a2)
{
    uint64_t v1, v6, v8, v12, v18;
    struct s_1413cd480_34 *v2;
    struct s_1413cd480_35 *v3;
    uint32_t v4, v7, v9, v11, v13, v15, v16, v17;
    uint8_t v5, v10, v19;
    struct s_1413cd480_36 *v14;
    uint128_t local_258;
    uint8_t local_248[104];

    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)&local_248[88] = 0x20000006d;
    v1 = *(uint64_u *)&g_14ab76e6c;
    *(uint128_t *)&local_248[64] = 0;
    *(uint64_u *)&local_248[80] = 0;
    *(uint32_u *)&local_248[60] = 0x2000000;
    *(uint64_u *)&local_248[96] = v1;
    v2 = (struct s_1413cd480_34 *)sub_1452afc90(((struct s_140004850_16 *)(local_248)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a1->f0x2b60_16, a1->f0x2b62_16) != 0), 1)) {
            v3 = (struct s_1413cd480_35 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 183);
            if (v3 != NULL) {
                v2 = v3->f0x52_8 != 0 ? NULL : v2;
            }
        }
    }
    sub_1413cd990(a1, v2);
    sub_1413cd820(((struct s_140d76910_1 *)(a1)), v2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = v2->f0x14_32;
    } else {
        v4 = 0;
    }
    a1->f0xb1f4_32 = v4;
    if (__builtin_expect(!!((int32_t)a1->f0xb224_32 > *(int32_u *)&g_149e44984), 0)) {
        a1->f0xb240_64 = a1->f0xb240_64 & 0xffffffbffffeffff;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140f4a5c0(a1->f0x2a78_32) != 0 || (a1->f0xb247_8 & 0x20) != 0), 0)) {
        a1->f0xb240_64 = a1->f0xb240_64 & 0xffffffbffffeffff;
        return;
    }
    local_258 = *(uint128_t *)a2;
    if ((uint8_t)sub_1413cda30(a1, &local_258) == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a1->f0x2a78_32;
        v8 = sub_1413cd7d0(v7);
        v5 = 1;
        if ((uint8_t)v8 != 0) {
            v6 = 0;
        } else if ((uint8_t)sub_1413cd8e0(v7) != 0) {
            v6 = 0;
        } else if ((uint8_t)sub_140f4bfb0(a1->f0xb27c_32, 0) != 0) {
            v6 = 0;
        } else if ((uint8_t)sub_1413cd870(v7, 1) != 0) {
            v6 = 0;
        } else {
            v9 = a1->f0xb274_32;
            v10 = (uint8_t)v9 >> 5;
            if ((v9 >> 5) & 1) {
                v5 = v10;
                v6 = 0;
            } else {
                v11 = a1->f0xb240_64;
                if ((v11 >> 21) & 1) {
                    if (!((a1->f0xb26e_8 & 4) == 0)) {
                        v12 = sub_144d9d7a0(a1->f0x2b60_16, a1->f0x2b62_16);
                        if (__builtin_expect(!!((v11 >> 24) & 1 || (uint8_t)v12 != 0), 0)) {
                            v6 = 0;
                        } else if (!(a1->f0xabf4_f32 > 45.0f)) {
                            v5 = v10;
                            v6 = 0;
                        } else if ((int32_t)a1->f0xb224_32 < 3) {
                            v5 = v10;
                            v6 = 0;
                        } else if ((uint8_t)sub_1451ad1b0(a1) == 0) {
                            v5 = v10;
                            v6 = 0;
                        } else {
                            if ((int8_t)a1->f0xb26f_8 < 0) {
                                v13 = a1->f0xac3c_32;
                                if (v13 == 0x1ffff) {
                                    v5 = v10;
                                    v6 = 0;
                                    goto L_b22;
                                }
                                v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                                v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
                                if ((~v15 & v14->f0x30_32) != 0) {
                                    v5 = v10;
                                    v6 = 0;
                                    goto L_b22;
                                }
                                if ((v15 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                                    v5 = v10;
                                    v6 = 0;
                                    goto L_b22;
                                }
                                if (v14->f0x0_64 == 0) {
                                    v5 = v10;
                                    v6 = 0;
                                    goto L_b22;
                                }
                            }
                            v6 = 0x4000000000;
                        }
                    } else {
                        v5 = v10;
                        v6 = 0;
                    }
                } else {
                    v5 = v10;
                    v6 = 0;
                }
            }
        }
    }
L_b22:
    v16 = a1->f0xb1b4_32;
    v17 = a1->f0xb1b8_32;
    v18 = sub_1452dd4c0(v16, v17);
    v19 = v5 & 1;
    if (v19 != 0 || (uint8_t)v18 == 0) {
        a1->f0xb240_64 = (a1->f0xb240_64 & 0xffffffbfffffffff) | v6;
    }
    if (v19 != 0) {
        sub_1413cdae0(a1);
        return;
    }
    if ((uint8_t)sub_1452dd4c0(v16, v17) != 0) {
        return;
    }
    a1->f0xb242_8 = a1->f0xb242_8 & 0xfe;
    return;
}

int8_t sub_1413cd7d0(uint32_t a1)
{
    struct s_1413cd7d0_32 *v1;
    struct s_1413cd7d0_33 *v2;
    struct s_1413cd7d0_34 *v3;

    v1 = (struct s_1413cd7d0_32 *)sub_1451ad2b0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1413cd7d0_33 *)sub_144efb270(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1413cd7d0_34 *)sub_144efb2c0(v2->f0x13c_32);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                return (v3->f0x214_8 & 8) >> 3;
            }
        }
    }
    return 0;
}

void sub_1413cd820(struct s_1413cd820_0 *a1, struct s_1413cd820_1 *a2)
{
    struct s_1413cd820_32 *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (struct s_1413cd820_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 25);
        if (v1 == NULL || (v1->f0x38_8 & 0x40) == 0) {
            a1->f0xb274_8 = a1->f0xb274_8 & 0xdf;
        } else {
            a1->f0xb274_8 = a1->f0xb274_8 | 0x20;
        }
    } else {
        a1->f0xb274_8 = a1->f0xb274_8 & 0xdf;
    }
    return;
}

int8_t sub_1413cd870(uint32_t a1, uint8_t a2)
{
    struct s_1413cd870_32 *v1;
    struct s_1413cd870_33 *v2;
    struct s_1413cd870_34 *v3;
    uint64_t v4;

    v1 = (struct s_1413cd870_32 *)sub_1451ad2b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413cd870_33 *)sub_144efb270(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1413cd870_34 *)sub_144efb2c0(v2->f0x158_32);
    if (v3 != NULL) {
        if (a2 == 0 || (v3->f0x48d_8 & 0x20) != 0) {
            v4 = sub_1413cdb90(((void *)(v3->f0xf0_64)), v3->f0xf8_16);
            return (int32_t)v4 > 1;
        }
    }
    return 0;
}

int32_t sub_1413cd8e0(uint32_t a1)
{
    struct s_1413cd8e0_32 *v1;
    struct s_1413cd8e0_33 *v2;
    struct s_1413cd8e0_34 *v3;

    v1 = (struct s_1413cd8e0_32 *)sub_1451ad2b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413cd8e0_33 *)sub_144efb270(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1413cd8e0_34 *)sub_144efb2c0(v2->f0x13c_32);
    if (v3 != NULL && (v3->f0x216_8 & 0x20) == 0 && v3->f0x98_16 != 0) {
        return sub_1413cd950(((void *)(v3->f0xf0_64)), v3->f0xf8_16, 4);
    }
    return 0;
}

int8_t sub_1413cd950(void *a1, uint16_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1413cd950_32 *v4;
    bool v5;
    uint8_t v6;

    if (a2 != 0) {
        v2 = ((uint64_t)a2 << 3) - 8;
        v1 = (uint32_t)1 << (a3 & 0x1f);
        v3 = 0;
        for (;;) {
            v4 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(a1)) + v3)));
            v5 = (v4->f0x18_32 & v1) != 0;
            v6 = v5;
            if (v5) {
                return v6;
            }
            if (v2 == v3) {
                return v6;
            }
            v3 = v3 + 8;
        }
    }
    return 0;
}

void sub_1413cd990(struct s_1413cd990_0 *a1, struct s_1413cd990_1 *a2)
{
    struct s_1413cd990_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a1->f0xb27c_32 != 0) {
            return;
        }
        v1 = (struct s_1413cd990_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 25);
        if (v1 == NULL) {
            return;
        }
        if ((v1->f0x38_8 & 1) == 0) {
            return;
        }
        v2 = a1->f0xb278_32;
        if (v2 != 0) {
            v3 = sub_144dc06c0(v2);
            if ((uint32_t)v3 <= *(uint32_u *)&g_149e448f8) {
                return;
            }
        }
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0xb27c_32 = v4;
        if ((a1->f0xb242_8 & 2) != 0) {
            a1->f0xb27c_32 = v4 + *(uint32_u *)&g_149e448f4;
        }
    } else {
        if (__builtin_expect(!!(a1->f0xb1f4_32 != 0), 0)) {
            a1->f0xb278_32 = *(uint32_u *)&g_14abbef40;
        }
        a1->f0xb27c_32 = 0;
    }
    return;
}

int32_t sub_1413cda30(struct s_1413cda30_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint16_t v3;
    uint128_t v4, v5, v6, v7;

    if (__builtin_expect(!!((uint8_t)sub_140f4a770(a1->f0xaca8_8, a1->f0xb25c_32) != 0), 1)) {
        return 0;
    }
    v1 = sub_1451ad1b0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0xad04_16;
    if ((uint8_t)sub_144d9d7a0(v3, a1->f0xad06_16) == 0 || a1->f0x2b60_16 != v3) {
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x3000);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
            return v2;
        }
        v5 = v_fsub32x4(v4, *(uint128_u *)a2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
            return v2;
        }
    }
    return 0;
}

void sub_1413cdae0(struct s_1413cdae0_0 *a1)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a1->f0x2b60_16, a1->f0x2b62_16) != 0), 0)) {
        a1->f0xac00_32 = a1->f0x2b60_32;
    }
    v1 = a1->f0xb240_64;
    if (__builtin_expect(!!((v1 >> 16) & 1), 0)) {
        return;
    }
    v2 = v1 | 0x10000;
    a1->f0xb240_64 = v2;
    a1->f0xb1b0_32 = (uint32_t)sub_144fd53c0();
    v3 = v2 & 0xfffffefff9ffffff;
    a1->f0xb240_64 = v3;
    if (__builtin_expect(!!((uint8_t)sub_1413cd8e0(a1->f0x2a78_32) != 0), 0)) {
        a1->f0xb240_64 = v3 | 0x2000000;
    }
    sub_14595d420(a1, 1); return;
}

int32_t sub_1413cdb90(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v7;
    struct s_1413cdb90_32 *v4;
    struct s_1413cdb90_33 *v6;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(a1)) + v2)));
            if (v4 == NULL) goto continue_b8;
            v5 = v4->f0x10_32;
            if (v5 == 0x1ffff) goto continue_b8;
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                v3 = v3 + (uint8_t)sub_1406e5f20(v4, 0, 0);
            }
        continue_b8:
            v2 = v2 + 8;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

void class_146398d60::sub_1413cdc20()
{
    struct class_146398d60 *self = this;
    struct s_1413cdc20_33 *v1, *v4, *v20, *v22;
    uint32_t v2, v9;
    uint64_t v3, v5, v6, v7, v10, v17, v19, v26;
    void *v8, *v21, *v25;
    v256_t v11, v12, v13, v14, v15, v16;
    uint16_t v18;
    uint128_t v23, v24;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    if (self->f0x2a38_32 == 4) {
        *(uint128_t *)(((char *)((void *)self)) + 0x2ae0) = *(uint128_t *)&self->f0x2ac0_32;
        v1 = (struct s_1413cdc20_33 *)self->f0x2a18_64;
        v2 = v1->f0x20_32;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
            if (*(uint64_u *)v3 != 0) {
                self->f0x2ae8_32 = v1->f0x8_32;
            }
        }
        sub_144e71130(self->f0x2a30_32);
        self->f0x2a36_16 = 0;
        self->f0x2a38_32 = 0;
        v4 = (struct s_1413cdc20_33 *)self->f0x2a18_64;
        if (v4 != NULL) {
            memset(v4, 0, (uint32_t)self->f0x2a34_16 << 6);
            if (self->f0x2a34_16 != 0) {
                v5 = 0;
                v6 = 42;
                do {
                    v5 = v5 + 1;
                    v7 = self->f0x2a18_64 + v6;
                    *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v7 = 0;
                    *(uint16_u *)(v7 - 2) = 0xffff;
                    v6 = v6 + 64;
                } while (v5 < self->f0x2a34_16);
            }
        }
    }
    v8 = ((char *)((void *)self)) + 0x2ad0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&self->f0x2ac0_32, *(uint128_u *)v8)) & 7) == 0) {
        return;
    }
    if (self->f0x2a38_32 - 3 < 2) {
        return;
    }
    *(uint128_t *)&self->f0x2ac0_32 = *(uint128_t *)v8;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v9 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_8b8[32] = v9;
            }
            memcpy(local_890, local_d80, v10);
            *(uint32_u *)&local_8b8[36] = v9;
        }
        v11 = *(v256_u *)&local_d80[1024];
        v12 = *(v256_u *)&local_d80[1101];
        v13 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v14 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v12;
        *(v256_u *)&local_890[1088] = v13;
        *(v256_u *)&local_890[1024] = v11;
        v15 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v14;
        v16 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v15;
        *(v256_u *)&local_418[48] = v16;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)&local_418[376] = ((char *)((void *)self)) + 0x2a18;
    if (self->f0x2a38_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)self)) + 0x2a18)));
    }
    v17 = self->f0x2a18_64;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        sub_144ec6720();
        v18 = self->f0x2a34_16;
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_1413cdc20_33 *)sub_144f97130(v19);
        if (v18 != 0 && v20 != NULL) {
            v21 = ((char *)((void *)v20)) + v19;
            v22 = v20;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_1413cdc20_33 *)(((char *)((void *)v22)) + 64));
            } while (v22 != v21);
        }
        self->f0x2a18_64 = (uint64_t)v20;
        sub_144ec6670();
        self->f0x2a3c_8 = 1;
        v17 = self->f0x2a18_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v17)), self->f0x2a34_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = ((char *)((void *)self)) + 0x2a18;
    *(uint64_u *)local_da8 = 0;
    *(ptr_u *)&local_da8[8] = (void *)sub_142f40520;
    *(uint64_u *)&local_890[1096] = 4;
    sub_1451ae490(((struct s_140095710_0 *)(local_8b8)), local_da8);
    v23 = *(uint128_t *)&self->f0x2ac0_32;
    v24 = v_shuffle32x4(v_shuffle32x4(v23, 0xc47a0000, 0, 1, 4, 3), (uint128_t)self->f0x2ac0_32, 0, 1, 2, 4);
    v25 = (void *)sub_144febb80(local_8b8);
    local_dc8 = v24;
    local_db8 = v23;
    sub_1451ae4b0(v25, &local_db8, &local_dc8);
    sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 1);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v26 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

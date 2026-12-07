#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_14038d9a0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/network/network_1406c9ab0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cb880.h"
#include "americas/src/sub_story/game/animation/animation_140a1c550.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c540.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/network/network_14200d680.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/weapons/weapons_14230acf0.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_143295b30.h"
#include "americas/src/sub_story/game/system/system_1443c4750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fa790.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c000.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bcb00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1432ae380(uint64_t a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)(g_1485283e0 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2)) = a1;
    return;
}

void sub_1432ae3d0(uint32_t a1, struct s_1408cb940_0 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v8, v9, v11, v12, v15, v16, v17;
    uint32_t v2;
    uint16_t v5, v10;
    struct s_1432ae3d0_36 *v6;
    uint8_t v7;
    float v13;
    bool v14;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[60];

    v1 = a3;
    sub_1408cb880(a2, a3, 1, 0);
    v2 = *(uint32_u *)&g_146add8d8;
    v3 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 21);
    v4 = *(int32_u *)&g_14a210d14;
    local_c4 = v3;
    ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(local_b8, 21);
    *(ptr_u *)local_b8 = (void *)sub_143295b30;
    *(uint8_t *)&local_b8[59] = 1;
    ((int32_t (*)(FD_ANYARGS))sub_1400c4de0)(0, 21);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_1484a345a;
    v6 = ((struct s_1406eea00_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (__builtin_expect(!!(v6->f0x1236e_16 != v5), 0)) {
        v6->f0x1236e_16 = v5;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ee_16 != v5) << 20) | (v6->f0x12520_64 & 0xffffffffffefffff);
    }
    v7 = *(uint8_t *)&g_1484a345c;
    if (v6->f0x1236c_8 != v7) {
        v6->f0x1236c_8 = v7;
        v8 = v6->f0x12520_64;
        if (__builtin_expect(!!(v6->f0x123ec_8 == v7), 0)) {
            v9 = v8 & 0xfffffffffff7ffff;
        } else {
            v9 = v8 | 0x80000;
        }
        v6->f0x12520_64 = v9;
    }
    v10 = *(uint16_u *)&g_1484a3458;
    v11 = v4 * 1352;
    if (v6->f0x12378_16 != v10) {
        v6->f0x12378_16 = v10;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    v12 = v11 + (uint64_t)&g_1497e0060;
    sub_14522c000();
    v13 = f32_max_x86(*(float_u *)(g_146ade7b4 + ((int64_t)*(int32_u *)&g_14a210d14 << 2)) + -1.0f, 0.0f) * *(float_u *)&g_146ade7bc;
    v14 = !(v13 > 0.0f);
    if (!v14) {
        sub_1408cbd20(a2, 1, v13, 0);
    }
    local_c0 = (uint64_t)a2;
    sub_1451fa790(v2, 0, 0.0);
    v15 = v1 + (uint32_t)(v1 + ((uint64_t)(a3 * 5) << 2));
    v16 = v12 + (uint64_t)a1 * 24 + 8;
    v17 = local_c4;
    sub_144ff4760(((struct s_14000bb80_33 *)((uint64_t)(uint32_t)(v15 + 15) * 48 + *(uint64_u *)v16)), 0, 2, v17, 1, 0xffffffff, ((uint64_t)(local_b8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)((uint64_t)(uint32_t)(v15 + 16) * 48 + *(uint64_u *)v16)), 0, 2, v17, 1, 0xffffffff, ((uint64_t)(local_b8)), 0);
    sub_144f8c2d0();
    if (!v14) {
        sub_1408cbd20(((struct s_1408cb940_0 *)(local_c0)), 1, 0.0, 0);
    }
    sub_1400c4de0(1);
    sub_14038d9a0();
    return;
}

int32_t sub_1432ae690(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t rsi;
    void *v1;
    int8_t v2, v6;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (void *)a7;
    v2 = a8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((v2 & 0x10) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(uint32_u *)(g_1485283e0 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2));
    if (v4 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = sub_144da4370(((uint64_t)g_1485283e0 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v1)) + 293));
    if (__builtin_expect(!!(v4 > 2), 1)) {
        if ((uint8_t)v5 == 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (v4 == 4) {
            v6 = *(uint8_t *)(((char *)(v1)) + 312);
            if (v6 <= 16) {
                v3 = (uint32_t)0x12002 >> (v6 & 0x1f);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
        v3 = 0;
    } else {
        v3 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 | ((v4 != 2) & (uint8_t)sub_1432ae750(v1)));
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_1432ae750(void *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)(((char *)(a1)) + 312);
    if (v1 <= 27) {
        if (__builtin_expect(!!(((uint32_t)0x8038550 >> ((uint32_t)v1 & 0x1f)) & 1 && *(int8_t *)(((char *)(a1)) + 293) < 0), 0)) {
            return ((int8_t (*)(FD_ANYARGS))sub_1451d15c0)(0, 80);
        }
    }
    return 0;
}

struct class_1463de130 *class_1463de130::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    if (this->f0x17ba_16 != 0) {
        v1 = this->f0x17b0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

int32_t class_1463de130::vf6()
{
    return this->f0x1628_32;
}

uint64_t class_1463de130::vf17()
{
    uint32_t v1;
    uint64_t v2, v6, v7, v10, v15, v16;
    void *v3;
    v256_t v4;
    int16_t v5;
    uint32_t v8;
    uint8_t v9, v11, v12, v13, v14;

    v1 = this->f0x162c_32;
    v2 = (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)v1 << 2)) * 752;
    v3 = ((char *)((void *)g_1484be240)) + v2;
    memcpy(((char *)((void *)this)) + 3504, ((char *)((void *)this)) + 32, 1840);
    memcpy(((char *)((void *)this)) + 5360, v3, 232);
    this->f0x15d8_64 = *(uint64_u *)(g_1484be328 + v2);
    v4 = *(v256_u *)(g_1484be330 + v2);
    *(v256_u *)(((char *)((void *)this)) + 5614) = *(v256_u *)(g_1484be33e + v2);
    *(v256_u *)(((char *)((void *)this)) + 5600) = v4;
    this->f0x14e8_32 = *(uint32_u *)(g_1484be480 + v2);
    v5 = *(uint16_u *)(g_1484be484 + v2);
    v6 = (uint32_t)v5;
    this->f0x14e0_32 = v5;
    v7 = v2 + (uint64_t)g_1484be486;
    v8 = *(int16_u *)v7;
    this->f0x14e4_32 = v8;
    v9 = this->f0x1620_8;
    this->f0x1610_8 = v9;
    if (v5 == -1) {
    } else {
        v10 = v6 * 336;
        v11 = *(uint8_t *)(g_1484c590a + v10) != 3;
        v6 = (v10 & 0xffffffffffffff00) | v11;
        v12 = (v9 == 3) | v11;
        if (v12 == 0) {
            this->f0x1610_8 = 3;
        }
    }
    v13 = (this->f0x1611_8 & 0xfc) | this->f0x1621_8;
    this->f0x1611_8 = v13;
    if (v1 < 1) {
        v14 = v13 | 2;
    } else {
        v15 = (int64_t)*(int32_u *)(g_1484ce040 + ((uint64_t)(uint32_t)(v1 - 1) << 2)) * 752;
        v14 = (((*(uint8_t *)(g_1484be494 + v2) != *(uint8_t *)(g_1484be494 + v15)) | ((*(uint32_u *)(g_1484be240 + v15) == 3) ^ (*(uint32_u *)v3 == 3))) << 1) | v13;
    }
    this->f0x1611_8 = v14;
    if ((*(uint8_t *)(g_1484be35d + v2) & 0x10) != 0 && *(uint8_t *)(g_1484be35c + v2) != 0) {
        sub_14261a5f0(*(uint16_u *)v7);
    }
    v16 = sub_1455bcb00(this);
    if ((uint8_t)v16 == 0) {
        return v16;
    }
    return sub_14200d680(this->f0x14e0_32);
}

void sub_1432ae990(struct s_1432ae990_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    memcpy(v2, v1, (uint64_t)a3 << 4);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_1432ae9f0(struct s_1432ae9f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r12;
    uint64_t r9;
    int32_t v1, v2, v4, v5, v6, v10, v11, v14, v19, v21, v22;
    uint8_t v3, v9, v13, v16, v17, v18, v20, v24;
    uint64_t v7, v8, v12, v15, v23;
    uint8_t local_a8[4];
    uint32_t local_a0;
    uint8_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint8_t local_80;
    uint8_t local_78;
    uint8_t local_70;
    uint8_t local_68;
    uint8_t local_5d;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x14f0_32;
    if (v1 - 1 > 2) {
        return;
    }
    v2 = a1->f0x14e8_32;
    v3 = a1->f0x160c_8;
    v4 = a1->f0x14e0_32;
    v5 = a1->f0x14e4_32;
    v6 = v2 & 6;
    if (v4 == -1) {
        switch ((uint64_t)v6) {
        case 0:
            return;
        case 1: case 3: case 5:
            __trap("bp");
        case 2:
            if ((uint8_t)a2 != 0) {
                return;
            }
            local_98 = v3;
            local_a0 = v1;
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            local_88 = 1;
            local_90 = 1;
            *(uint8_t *)local_a8 = 0;
            v7 = 0;
            v8 = (r9 & 0xffffffffffffff00) | 1;
            break;
        case 4:
            local_98 = v3;
            local_70 = a2;
            local_a0 = v1;
            local_88 = 1;
            local_90 = 1;
            local_68 = 0;
            local_78 = 0;
            local_80 = 0;
            *(uint8_t *)local_a8 = 0;
            v7 = (a3 & 0xffffffffffffff00) | 1;
            v8 = 0;
            sub_1406ee1d0(a1, v5, v7, v8, *(uint32_u *)local_a8, local_a0, local_98, local_90, local_88, local_80, local_78, local_70, local_68);
            return;
        case 6:
            local_98 = v3;
            local_70 = a2;
            local_a0 = v1;
            local_68 = 0;
            local_78 = 0;
            local_80 = 0;
            *(uint8_t *)local_a8 = 0;
            local_88 = 1;
            local_90 = 1;
            v7 = (a3 & 0xffffffffffffff00) | 1;
            v8 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
            break;
        default:
            __unreachable();
        }
    } else {
        local_5d = v3;
        local_54 = v5;
        if (__builtin_expect(!!(v6 == 6), 1)) {
            v9 = 1;
        } else {
            v9 = (v6 != 0) & ((uint8_t)v2 >> 6);
        }
        v10 = a1->f0x15d0_32;
        v11 = v2 & 4;
        v7 = v11 >> 2;
        v12 = (uint64_t)v4 * 336 + (uint64_t)g_1484c590b;
        v13 = *(uint8_t *)v12;
        v14 = (r12 & 0xffffffffffffff00) | v13;
        local_48 = v12;
        v15 = sub_1432aed40((uint8_t)(v11 >> 2) & v9, v10, v14);
        v16 = a1->f0x1610_8;
        v17 = ((v13 & 0x20) >> 5) ^ (uint8_t)v15;
        if ((v16 & 0xfe) != 2) {
            v18 = (v17 ^ 1) | (uint8_t)a2;
        } else {
            v18 = a2;
        }
        if (v18 != 0) {
            v19 = (v15 & 0xffffffffffffff00) | 1;
            local_5c = v19;
        } else {
            v20 = (v16 == 3) | a1->f0x1611_8 | v17;
            v19 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            local_5c = v19;
            if ((v20 & 1) != 0) {
                local_50 = v4;
                v21 = v2 & 8;
                v22 = (v2 >> 11) & 1;
                local_58 = v22;
                v23 = v21 >> 3;
                sub_1443c4750();
                local_5c = 0;
                sub_1406ee1d0(a1, v4, v22, 1, (uint8_t)(v21 >> 3), v1, v3, 1, 0, v9, (uint8_t)v15 ^ 1, 0, 0);
                sub_14200e960(a1->f0x1624_32, a1->f0x1628_32);
                v24 = (*(uint8_t *)v12 & 0xdf) | ((uint8_t)v15 << 5);
                *(uint8_t *)v12 = v24;
                v14 = (v23 & 0xffffffffffffff00) | v24;
                v19 = 0;
            }
        }
        if ((uint8_t)sub_1455bcb00(a1) != 0) {
            *(uint8_t *)v12 = (uint8_t)v14 | 2;
        }
        if (v9 == 0) {
            return;
        }
        if ((((uint8_t)sub_1455bcb00(a1) ^ 1) | (uint8_t)a2) == 0) {
            sub_141064960(0, v4, v5, (uint32_t)sub_14022c3a0(v1), v1, 1, v3);
        }
        local_70 = a2;
        local_90 = a2;
        local_98 = v3;
        local_a0 = v1;
        local_88 = 1;
        *(uint8_t *)local_a8 = (uint8_t)((v2 & 8) >> 3);
        local_78 = 0;
        local_80 = 0;
        local_68 = (uint8_t)(v2 >> 20) & (uint8_t)v19;
        v8 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) & (((uint8_t)~v2 & 0x42) == 0));
    }
    sub_1406ee1d0(a1, v5, v7, v8, *(uint32_u *)local_a8, local_a0, local_98, local_90, local_88, local_80, local_78, local_70, local_68);
    return;
}

int32_t sub_1432aed40(uint8_t a1, float a2, uint64_t a3)
{
    uint64_t rax;
    uint32_t v1;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 0x10) != 0), 0)) {
        if (!(1.0f > a2)) {
            return (a3 & 0xffffffffffffff00) | (((uint8_t)a3 & 0x40) >> 6);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1432aed70(struct s_1432aed70_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v12, v21, v22, v23, v27, v28;
    uint32_t v2, v3, v11, v13, v20, v25;
    uint8_t v4, v7, v10, v24;
    int16_t v5;
    void *v8;
    bool v9;
    struct s_1432aed70_34 *v14;
    struct s_1432aed70_35 *v15;
    uint16_t v16, v19;
    struct s_1432aed70_32 *v17;
    struct s_1432aed70_33 *v18;
    int32_t v26;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)(int32_t)a1->f0x162c_32 << 2)) * 752;
    v2 = *(uint32_u *)(g_1484be480 + v1);
    if (((uint8_t)v2 & 1) == 0) {
        return;
    }
    if (*(uint32_u *)(g_1484be240 + v1) - 1 > 2) {
        v3 = f32_to_i64_trunc(*(float_u *)&g_14ab49144);
        v4 = 0;
    } else {
        v5 = *(uint16_u *)(g_1484be484 + v1);
        if (v5 == -1) {
            v3 = f32_to_i64_trunc(*(float_u *)&g_14ab49144);
            v4 = 0;
        } else {
            v6 = (uint64_t)(uint32_t)v5 * 336;
            v7 = *(uint8_t *)(g_1484c590a + v6);
            a1->f0x1620_8 = v7;
            if ((v7 & 0xfe) != 2) {
                v3 = f32_to_i64_trunc(*(float_u *)&g_14ab49144);
                v4 = 0;
            } else {
                v8 = *(ptr_u *)&g_14957f170;
                v9 = (v2 & 0x808) != 0;
                local_48 = v6 + (uint64_t)g_1484c57c0;
                local_50 = (uint64_t)v8;
                if ((void *)v8 == &g_14940bff0) {
                    local_64 = 0;
                    local_60 = 0;
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                } else {
                    v13 = ((uint64_t)v9 << 1) + 16;
                    local_54 = v13;
                    if (((uint8_t)v2 & 8) != 0) {
                        local_60 = 0;
                        local_64 = 0;
                        v14 = (struct s_1432aed70_34 *)&g_14940bff0;
                        v10 = 0;
                        v11 = 0;
                        v12 = 0;
                        do {
                            if (((v14->f0x10_64 >> 8) & a2) == 0) goto continue_b25;
                            if ((v14->f0xc_8 & 1) == 0) {
                                v15 = NULL;
                            } else {
                                v15 = (struct s_1432aed70_35 *)v14->f0x0_64;
                            }
                            v16 = v15->f0x32_16;
                            v10 = (uint8_t)sub_1432ae750(((void *)(v15->f0x28_64))) != 0 ? 1 : (uint32_t)v10;
                            if ((v13 & v16) != 0 && (((uint8_t)v16 & 0x10) != 0 || (int32_t)v15->f0xb4_32 <= -1)) {
                                v11 = v11 + 1;
                                local_64 = v11;
                                v12 = (uint32_t)v12 ^ (uint32_t)(uint64_t)v15;
                                local_60 = v12;
                            }
                        continue_b25:
                            v14 = ((struct s_1432aed70_34 *)(((char *)((void *)v14)) + 32));
                        } while (v14 != v8);
                    } else {
                        local_60 = 0;
                        local_64 = 0;
                        v17 = (struct s_1432aed70_32 *)&g_14940bff0;
                        v10 = 0;
                        v11 = 0;
                        v12 = 0;
                        do {
                            if (((v17->f0x10_64 >> 8) & a2) == 0) goto continue_b13;
                            if ((v17->f0xc_8 & 1) == 0) {
                                v18 = NULL;
                            } else {
                                v18 = (struct s_1432aed70_33 *)v17->f0x0_64;
                            }
                            v19 = v18->f0x32_16;
                            v10 = (uint8_t)sub_1432ae750(((void *)(v18->f0x28_64))) != 0 ? 1 : (uint32_t)v10;
                            if ((v13 & v19) != 0) {
                                v11 = v11 + 1;
                                local_64 = v11;
                                v12 = (uint32_t)v12 ^ (uint32_t)(uint64_t)v18;
                                local_60 = v12;
                            }
                        continue_b13:
                            v17 = ((struct s_1432aed70_32 *)(((char *)((void *)v17)) + 32));
                        } while (v17 != v8);
                    }
                }
                v20 = v2 & 8;
                v21 = v6 + (uint64_t)g_1484c590b;
                *(uint8_t *)v21 = (*(uint8_t *)v21 & 0xef) | (uint8_t)(v20 == 0 ? v20 : (uint32_t)((v10 << 4) & 0x10));
                v22 = v6 + (uint64_t)g_1484c5904;
                v23 = v6 + (uint64_t)g_1484c5908;
                v24 = (*(uint16_u *)v23 != (uint16_t)v11) | (*(uint32_u *)v22 != (uint32_t)v12);
                a1->f0x1621_8 = v24;
                if (__builtin_expect(!!((*(uint8_t *)(g_1484be481 + v1) & 2) == 0 && v24 != 0 && a1->f0x1620_8 == 2), 1)) {
                    v25 = atomic_add32((uint64_t)&g_1485284b0, 1);
                    v26 = v25 + 1;
                    if (v26 > (int32_t)sub_14327bf60()) {
                        a1->f0x1621_8 = 0;
                        v27 = sub_145220e10();
                        if ((uint8_t)v27 == 0) {
                            v3 = f32_to_i64_trunc(*(float_u *)&g_14ab49144);
                            v4 = 0;
                            goto L_b36;
                        }
                        v3 = 0;
                        v4 = 1;
                        goto L_b36;
                    }
                }
                v28 = sub_145220e10();
                if ((uint8_t)v28 == 0) {
                    v3 = f32_to_i64_trunc(*(float_u *)&g_14ab49144);
                    v4 = 0;
                } else {
                    *(uint16_u *)(g_1484c590c + v6) = 0;
                    *(uint32_u *)v22 = v12;
                    *(uint16_u *)v23 = v11;
                    *(uint8_t *)v21 = (*(uint8_t *)v21 & 0xf3) | 8;
                    v4 = 1;
                    if ((a1->f0x1621_8 & 1) == 0) {
                        v3 = 0;
                    } else {
                        *(uint16_u *)(g_1484c58fe + v6) = 0;
                        v3 = 0;
                    }
                }
            }
        }
    }
L_b36:
    a1->f0x1624_32 = v3;
    a1->f0x1622_8 = v4;
    a1->f0x1628_32 = f32_to_i64_trunc(*(float_u *)&g_14ab4914c);
    return;
}

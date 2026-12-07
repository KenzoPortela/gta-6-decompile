#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/physics/physics_140d2e830.h"
#include "americas/src/sub_story/game/peds/peds_1416fe5d0.h"
#include "americas/src/sub_story/game/peds/peds_142004070.h"
#include "americas/src/sub_story/game/animation/animation_1431b8df0.h"
#include "americas/src/sub_story/game/camera/camera_143b648e0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/camera/camera_145158010.h"
#include "americas/src/sub_story/game/script/script_145172970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_144ee6e90(struct s_144ee6e90_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_144ee6e90_32 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v12, v13, v14;
    struct s_144ee71e0_0 *v11;
    uint8_t local_108[16];
    uint8_t local_f8[20];
    uint8_t local_e4[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_144ee6e90_32 *)sub_144ed8740(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(v3);
    if ((uint8_t)sub_144ee73c0(a1, v1, v5) == 0) {
        return;
    }
    local_88 = 0;
    local_98 = 0;
    sub_144ee7370((void *)a1 + 192, &local_88, &local_98);
    v6 = local_88;
    v7 = v_fsub32x4(local_98, v6);
    local_d8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_d8, local_f8);
    if (v5 == NULL) {
        *(uint128_t *)local_108 = 0;
        v8 = 0;
    } else {
        sub_144e40a00(v5, local_108);
        v8 = *(uint128_t *)local_108;
    }
    v9 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v7);
    v10 = atan2f(*(uint32_u *)(v1 + 68), *(uint32_u *)(v1 + 84));
    v11 = (struct s_144ee71e0_0 *)sub_144ee7140((uint16_t)v4->f0x10_32);
    v12 = v_fmul32x4(v8, v8);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.01f)) {
        sub_144ee71e0(v11, 4);
        v13 = v10;
    } else if ((uint8_t)sub_144ee7290(*(uint32_u *)v2) == 0) {
        sub_144ee71e0(v11, 4);
        v13 = v10;
    } else if ((uint8_t)sub_144ee7100(v1) != 0) {
        sub_144ee71e0(v11, 4);
        v13 = v10;
    } else {
        sub_144ee71e0(v11, 3);
        v13 = atan2f(*(uint128_u *)local_108 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_108[4]);
    }
    local_b8 = v9;
    local_a8 = v_fadd32x4(v6, v9);
    sub_144ee7640(v11, 2, &local_b8, &local_a8);
    v14 = *(uint128_t *)local_108;
    *(uint64_u *)local_e4 = 0xffffffffffff;
    *(uint32_u *)&local_e4[8] = 0;
    local_c8 = v14;
    sub_144ee76b0(v11, local_f8, v10, v13, &local_c8, local_e4, 0);
    a1->f0x4f0_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_144ee7100(struct s_144ee7100_0 *a1)
{
    struct s_144ee7100_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_144ee72e0(a1) != 0), 0)) {
        v1 = (struct s_144ee7100_32 *)sub_144f855e0(a1->f0x9c_32);
        if (v1 != NULL) {
            if (__builtin_expect(!!((v1->f0x11_8 & 8) != 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_144ee7140(uint16_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 < 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144ee7160((uint16_t)v1);
    }
    return v2;
}

void *sub_144ee7160(uint16_t a1)
{
    uint64_t v1;
    struct s_144ee7160_32 *v2;
    void *v3;

    v1 = sub_144e50630(a1);
    v2 = *(ptr_u *)&g_14800a290;
    if (__builtin_expect(!!((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(uint32_t)v1 << 2)) & v2->f0x30_32) != 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (void *)((uint32_t)v1 * v2->f0x8_32 + v2->f0x0_64);
    }
    return v3;
}

int32_t sub_144ee71a0(uint16_t a1)
{
    uint64_t v1;
    struct s_144ee71a0_32 *v2;
    uint8_t v3;

    v1 = sub_144e50630(a1);
    v2 = *(ptr_u *)&g_14800a290;
    if (__builtin_expect(!!((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(uint32_t)v1 << 2)) & v2->f0x30_32) != 0), 0)) {
        v3 = 1;
    } else {
        v3 = v2->f0x0_64 == 0;
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v1 = 0xffffffff;
    }
    return v1;
}

void sub_144ee71e0(struct s_144ee71e0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0x114_32 = a2;
        a1->f0xf80_8 = 1;
    }
    return;
}

void sub_144ee7210(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14800a339 == 0), 1)) {
        return;
    }
    sub_140004b40(&g_14800a340);
    if (__builtin_expect(!!(*(uint8_t *)&g_14800a339 == 0), 1)) {
        sub_144d9dab0(&g_14800a340); return;
    }
    if (*(uint32_u *)&g_14800a318 != 0) {
        v1 = atomic_add32((uint64_t)&g_14800a318, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_14800a320);
        }
        *(uint32_u *)&g_14800a318 = 0;
    }
    *(uint8_t *)&g_14800a339 = 0;
    sub_144d9dab0(&g_14800a340); return;
}

int8_t sub_144ee7290(uint32_t a1)
{
    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 17) << 1)) == 0xffff), 1)) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbe000 + 272) != 0;
}

int32_t sub_144ee72e0(struct s_144ee72e0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a94fdb1 != 0), 0)) {
        return v1;
    }
    v2 = sub_144f855e0(a1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 17) & 8) != 0) {
            return v1;
        }
        v3 = *(uint8_t *)(v2 + 480);
        if (__builtin_expect(!!((v3 & 0xfe) == 10), 0)) {
            if (a1->f0xfa_8 == 8) {
                return v1;
            }
            return sub_140077e40(a1);
        }
        if ((uint32_t)((uint64_t)v3 - 8) <= 1 || v3 == 12) {
            return 0;
        }
        v1 = 0;
    }
    if ((uint8_t)sub_144ee78d0(a1, 0) != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_144ee7370(struct s_144ee7370_0 *a1, struct s_144ee7370_1 *a2, struct s_144ee7370_2 *a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)a1->f0x30_64 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a2->f0x8_32, 1, 0, 4, 7), v1, 0, 1, 2, 5);
    v2 = a1->f0x30_64;
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)a3->f0x8_32, 1, 0, 4, 7), v2, 0, 1, 2, 5);
    return;
}

int8_t sub_144ee73c0(struct s_144ee73c0_0 *a1, void *a2, struct s_144e40a00_0 *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v7, v8, v9;
    float v5;
    uint8_t v6;
    uint64_t v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        local_68 = 0;
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(a3, &local_68,   &rax);
        v1 = local_68;
    }
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    if (__builtin_expect(!!(!(0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(f32_fma(f32_fma(v5 * v5 * as_f32((uint32_t)v4), -0.5f, 0.5f), v5, v5) * as_f32((uint32_t)v4)), 0, 32))))), 0)) {
        v6 = 1;
    } else {
        sub_144ee74d0(&local_38);
        local_58 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_58, &local_48);
        v7 = v_fsub32x4(local_48, local_38);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = sub_144dc06c0(a1->f0x4f0_32);
        v6 = (uint32_t)v10 > (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 4900.0f ? (uint32_t)3000 : 1000);
    }
    return v6;
}

void sub_144ee74d0(void *a1)
{
    uint128_t v1;
    bool v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)&g_147c32920;
    v2 = v1 == 0;
    *(uint128_t *)&g_147c32920 = v2 ? 0 : v1;
    local_28 = v_shuffle64x2((uint128_t)(v2 ? 0 : (uint64_t)v1), (uint128_t)(v2 ? 0 : (uint64_t)(v1 >> 64)), 0, 2);
    local_38 = 0;
    sub_144ee7530(a1, &local_28, &local_38, 0);
    return;
}

void sub_144ee7530(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v4, v5;
    struct s_144ee7530_32 *v2;
    uint8_t v3;
    void *v6;
    uint64_t v7;
    struct s_144ee7530_33 *v8;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    v2 = (struct s_144ee7530_32 *)sub_144ee7630();
    if (__builtin_expect(!!(v2->f0x25e_8 != 0), 1)) {
        v3 = 1;
    } else {
        v3 = v2->f0x258_32 == 3;
    }
    if (v3 == 0) {
        v4 = *(uint128_t *)(sub_144ee7630() + 432);
        v1 = *(uint128_t *)&g_149e58200;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    }
    v6 = (void *)sub_144e76200();
    v7 = *(uint64_u *)(*(uint64_u *)v6 + 128);
    if (__builtin_expect(!!(v7 != (uint64_t)class_1465adf70__vf20), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v7))(v6, 1, 0)   != 0) {
            sub_144f2b0e0(a1);
            v1 = *(uint128_t *)&g_149e58200;
        }
    } else {
        v8 = (struct s_144ee7530_33 *)((void * (*)(FD_ANYARGS))sub_144e761d0)(112);
        if (__builtin_expect(!!((uint8_t)sub_144e761e0(v8, 0, 0) != 0), 0)) {
            sub_144f2b0e0(a1);
            v1 = *(uint128_t *)&g_149e58200;
        } else if ((int8_t)v8->f0x3f8_8 < 0) {
            sub_144f2b0e0(a1);
            v1 = *(uint128_t *)&g_149e58200;
        }
    }
    if (a4 != NULL) {
        *(uint128_t *)a4 = v1;
    }
    return;
}

void *sub_144ee7630(void)
{
    return *(ptr_u *)&g_1499fecf0;
}

void sub_144ee7640(struct s_144ee7640_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0x10c_32 = a2;
        v1 = sub_145158010(a1);
        v2 = v_fmax_x86_32x4(v_fadd32x4(pshufb(v1, u128(0x302010080808080, 0x302010003020100)), *(uint128_u *)a3), 0);
        *(uint128_t *)((void *)a1 + 80) = v2;
        a1->f0x5c_f32 = as_f32((uint32_t)v2) * as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
        *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)a4;
    }
    return;
}

void sub_144ee76b0(struct s_144ee76b0_0 *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v6, *v16, *v17;
    struct s_144ee76b0_35 *v2;
    struct s_144ee76b0_32 *v3, *v7;
    uint128_t v5;
    struct s_144ee76b0_33 *v8;
    uint64_t v9, v10, v11, v14, v19;
    bool v12;
    uint32_t v13, v20;
    uint8_t v15;
    struct s_144ee76b0_34 *v18;
    uint16_t v21, v22;

    v1 = (void *)a5;
    v2 = (struct s_144ee76b0_35 *)a6;
    v3 = (struct s_144ee76b0_32 *)a7;
    if (a1 == NULL) {
        return;
    }
    sub_144ee7210();
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0xf38_32 = v2->f0x8_32;
    a1->f0xf30_64 = v2->f0x0_64;
    v4 = (void *)a1 + 16;
    *(uint128_t *)v4 = *(uint128_t *)v1;
    v5 = *(uint128_t *)v1;
    v6 = (void *)a1 + 48;
    *(uint128_t *)v6 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v6, v5), u128(0x3f1d89d93f1d89d9, 0x3f1d89d93f1d89d9), v5);
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)v4;
    a1->f0x90_32 = as_u32(a3);
    a1->f0x94_32 = as_u32(a4);
    if (a1->f0xf40_64 == (uint64_t)v3) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v7 = (struct s_144ee76b0_32 *)a1->f0xf40_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1452dfd90(v7, (void *)a1 + 3904);
    }
    a1->f0xf40_64 = (uint64_t)v3;
    if (v3 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v8 = *(ptr_u *)&g_14abbf370;
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == -2) break;
        v10 = *(uint32_u *)(v8->f0x0_64 + v8->f0x8_32 * (uint32_t)v9) | (v9 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v10);
        v12 = v9 == v11;
        if (__builtin_expect(!!(v9 == v11), 0)) {
            v13 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v14 = v8->f0x28_64 + ((uint32_t)v9 >> 3);
            v15 = atomic_or8(v14, (uint8_t)((uint32_t)1 << ((uint8_t)v9 & 7)));
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = v16 + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v8, v17, 1);
            }
            sub_1450cb0c0(v17, (void *)a1 + 3904, v3->f0x8_16);
            v18 = *(ptr_u *)&g_14abbf370;
            v19 = v18->f0x0_64;
            v20 = v18->f0x8_32;
            v21 = ((uint64_t)v17 - v19) / v20;
            v22 = v3->f0x8_16;
            if (v22 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v18->f0x28_64 + ((uint32_t)v22 >> 3)) >> ((uint32_t)v22 & 7)) & 1 ? v19 + v20 * v22 : 0) + 8) = v21;
            }
            v3->f0x8_16 = v21;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}

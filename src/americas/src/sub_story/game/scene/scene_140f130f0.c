#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037990.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/peds/peds_145316380.h"
#include "americas/src/sub_story/game/physics/physics_1453f6280.h"

void sub_140f130f0(struct s_140f130f0_0 *a1, void *a2, uint128_t a3)
{
    struct s_140f130f0_32 *v1, *v10;
    void *v2, *v5, *v7;
    bool v3, v40, v47;
    struct s_140f130f0_33 *v4;
    uint32_t v6, v26, v33, v41;
    struct s_140f130f0_34 *v8;
    uint128_t v9, v12, v13, v14, v17, v24, v27, v32;
    struct s_140f130f0_35 *v11;
    float v15, v16, v18, v19, v20, v21, v22, v23, v29, v30, v31, v34, v35, v36, v37, v38, v39, v43, v44,
        v45, v46;
    struct s_140f130f0_36 *v25;
    struct s_140f130f0_37 *v28;
    struct s_140f130f0_38 *v42;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[30];

    v1 = (struct s_140f130f0_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        sub_140f13780(a1); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 0) {
        sub_140f13780(a1); return;
    }
    v2 = (void *)a1 + 144;
    v3 = sub_144da31b0(v2) == 0;
    if (__builtin_expect(!!(v3), 0)) {
        sub_140f137e0(a1);
    }
    v4 = (struct s_140f130f0_33 *)sub_144da31b0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)&g_14ab73aa0;
    v6 = *(uint32_u *)&g_14ab73a8c;
    v7 = (void *)(v4->f0xd4_16 * v6 + *(uint64_u *)(v5 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_128 = *(uint128_t *)(a1->f0x88_64 + 32);
    sub_145020110(v7, &local_128, 1);
    v8 = (struct s_140f130f0_34 *)sub_144da31b0(v2);
    ((__regs_t (*)(FD_ANYARGS))sub_14072d9a0)(0,   &v9);
    sub_144e63040(v8->f0xd4_16 * v6 + *(uint64_u *)(v5 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0), v9);
    v10 = (struct s_140f130f0_32 *)a1->f0x88_64;
    v11 = (struct s_140f130f0_35 *)v10->f0x10_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)v10 + 32));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
    v18 = v11->f0x24_f32;
    if (v18 != -1.0f) {
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)((void *)a1 + 112, v17, *(uint32_u *)&g_14abbef40,   &v17);
    }
    if (__builtin_expect(!!(a1->f0x58_64 == 0), 0)) {
        v19 = as_f32((uint32_t)sub_145037990(v11->f0x2c_32, v17, 0));
    } else {
        v20 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 56, v17));
        v21 = as_f32((as_u32(v20) & 0x7fffff) | 0x3f800000);
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v21, f32_fma(v21, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v20) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    }
    v22 = as_f32((uint32_t)a3) * *(float_u *)(a1->f0x88_64 + 52);
    v23 = as_f32((as_u32(v22) & 0x7fffff) | 0x3f800000);
    v24 = insert128(__clobbered_xmm5, as_u32(f32_fma((float)(int32_t)(int16_t)v11->f0x28_16, 0.01f, v19) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v23, f32_fma(v23, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v22) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)))), 0, 32);
    v25 = (struct s_140f130f0_36 *)sub_144da31b0(v2);
    sub_1453f6280(v25->f0xd4_16 * v6 + *(uint64_u *)(v5 + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0), v24);
    if (__builtin_expect(!!(*(uint8_t *)&g_149e581a0 != 1 || *(uint64_u *)&g_149e2d018 == 0), 1)) {
        v26 = 0x4e20;
    } else {
        local_118 = *(uint128_t *)(a1->f0x88_64 + 32);
        ((void (*)(FD_ANYARGS))sub_14510b0e0)(&local_118, 0,   &v27);
        v26 = f32_to_i64_trunc(as_f32((uint32_t)sub_144d9ff70(&g_149e2cff8, v27)));
    }
    v28 = (struct s_140f130f0_37 *)sub_144da31b0(v2);
    sub_145020b00(v6 * v28->f0xd4_16 + *(uint64_u *)(v5 + (uint64_t)v28->f0x7e_8 * 0x8ad0 + 0x8ac0), v26);
    v29 = v11->f0xc_f32;
    v30 = as_f32((uint32_t)v17) * v11->f0x14_f32 / *(float_u *)&g_14aa31c58 + v11->f0x18_f32;
    v31 = f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v30 < v29), 0, 32), (uint128_t)as_u32(v29), (uint128_t)as_u32(f32_min_x86(v11->f0x10_f32, v30)))), 1.0f);
    v32 = sub_144d9ff70(a1, v17);
    v33 = v11->f0x4_32;
    v34 = v11->f0x34_f32;
    v35 = v11->f0x38_f32;
    v36 = v11->f0x44_f32;
    v38 = v11->f0x3c_f32;
    v37 = v11->f0x48_f32;
    v39 = v11->f0x40_f32;
    v40 = (v33 & 3) == 1;
    v41 = f32_to_i64_trunc(v31 * 48000.0f);
    v42 = (struct s_140f130f0_38 *)sub_140f13750();
    sub_1452715f0(v42->f0x7d4_32, 0, (uint32_t)((int32_t)(int8_t)a1->f0x98_8 + 900), v41);
    v43 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v32))));
    v44 = f32_fma(v43, v35 - v34, v34);
    v45 = f32_fma(v43, v39 - v38, v38);
    v46 = f32_fma(v43, v37 - v36, v36);
    if (__builtin_expect(!!(v3), 0)) {
        v47 = (v33 & 0xc) == 4;
        sub_1452715f0(v42->f0x7d4_32, 0, (uint32_t)((int32_t)(int8_t)a1->f0x98_8 + 932), 1);
        sub_1452715f0(v42->f0x7d4_32, 0, (uint32_t)((int32_t)(int8_t)a1->f0x98_8 + 916), 0);
        sub_1452715f0(v42->f0x7d4_32, 0, (uint32_t)((int32_t)(int8_t)a1->f0x98_8 + 948), v47);
    }
    *(uint64_u *)local_108 = 0x40808000000;
    *(uint8_t *)&local_108[28] = a1->f0x98_8;
    *(uint32_u *)&local_108[12] = v11->f0x30_8;
    *(float_u *)&local_108[24] = v46;
    *(float_u *)&local_108[20] = v45;
    *(float_u *)&local_108[16] = v44;
    *(uint8_t *)&local_108[29] = v40;
    sub_145271670(v42, 0, local_108);
    return;
}

int8_t sub_140f13730(struct s_140f13730_0 *a1)
{
    return (a1->f0x38_32 != 255) & (a1->f0x10_64 != 0);
}

void *sub_140f13750(void)
{
    int16_t v1;
    struct s_140f13750_32 *v2;

    v1 = *(uint16_u *)&g_14aa341ec;
    if (v1 >= 0) {
        v2 = *(ptr_u *)&g_14a924088;
        if (v2->f0x14_32 > (uint32_t)v1) {
            return (void *)((uint64_t)(uint32_t)v1 * 2080 + v2->f0x18_64);
        }
    }
    return NULL;
}

void sub_140f13780(struct s_140f13780_0 *a1)
{
    struct s_1409519a0_0 *v1;
    uint32_t v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 144);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
        v2 = *(uint32_u *)(sub_140f13750() + 2004);
        sub_1452715f0(v2, 0, (uint32_t)((int32_t)(int8_t)a1->f0x98_8 + 916), 1); return;
    }
    return;
}

void sub_140f137e0(struct s_140f137e0_0 *a1)
{
    struct s_140f137e0_32 *v1;
    int8_t v2;
    uint64_t v3;
    struct s_140f137e0_33 *v4;
    void *v5, *v8;
    struct s_140f137e0_35 *v6;
    uint32_t v7;
    struct s_140f137e0_36 *v9;
    struct s_140f137e0_37 *v10;
    struct s_140f137e0_38 *v11;
    uint128_t v12;
    uint8_t local_3d8[32];
    uint8_t local_3b8[764];
    uint8_t local_3e[10];

    v1 = (struct s_140f137e0_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 0) {
        sub_1452b3070(local_3b8);
        *(uint32_u *)&local_3b8[760] = 300;
        v2 = a1->f0x98_8;
        v3 = (uint64_t)local_3d8 + ((uint64_t)((uint32_t)v2 >> 6) << 3) + 912;
        *(uint64_u *)v3 = *(uint64_u *)v3 | ((uint64_t)1 << (v2 & 0x3f));
        v4 = (struct s_140f137e0_33 *)sub_140f13750();
        v5 = (void *)a1 + 144;
        *(uint16_u *)&local_3e[8] = v4->f0x7d4_16;
        sub_140203990(&g_149e26430, *(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 16) + 28), v5, local_3b8);
        if (sub_144da31b0(v5) != 0) {
            a1->f0x80_8 = a1->f0x80_8 | 2;
            v6 = (struct s_140f137e0_35 *)sub_144da31b0(v5);
            v7 = *(uint32_u *)&g_14ab73a8c;
            v8 = *(ptr_u *)&g_14ab73aa0;
            sub_140e8a420(v6->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0), 0.0);
            v9 = (struct s_140f137e0_36 *)sub_144da31b0(v5);
            sub_145316360(v9->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
            v10 = (struct s_140f137e0_37 *)sub_144da31b0(v5);
            sub_145316380(v10->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
            v11 = (struct s_140f137e0_38 *)sub_144da31b0(v5);
            ((__regs_t (*)(FD_ANYARGS))sub_14072d9a0)(0,   &v12);
            sub_144e63040(v11->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0), v12);
        }
        sub_144de1380(local_3e);
    }
    return;
}

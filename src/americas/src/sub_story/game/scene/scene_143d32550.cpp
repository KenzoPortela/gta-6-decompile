#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d32550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140f3d6e0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/camera/camera_143867d30.h"
#include "americas/src/sub_story/game/task/ai_1438a08b0.h"
#include "americas/src/sub_story/game/scene/scene_143d32e40.h"
#include "americas/src/sub_story/game/vfx/vfx_143d32ec0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143d32550(struct s_143d32550_0 *a1, struct s_143d32550_1 *a2, uint32_t a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v26, v27, v29, v35;
    uint64_t v2, v6, v25;
    struct s_143d32550_33 *v3;
    struct s_143d32550_34 *v4;
    uint128_t v5, v8, v9, v11, v12, v15, v19, v20, v23, v32, v33, v40, v43, v44;
    void *v7, *v10, *v34;
    float v13, v14, v16, v17, v18, v21, v22, v31, v42;
    uint8_t v24, v37, v39, v41;
    struct s_143d32550_38 *v28;
    struct s_143d32550_39 *v30;
    struct s_143d32550_37 *v36;
    struct s_143d32550_40 *v38;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[32];
    uint8_t local_d8[56];

    v1 = a2->f0x20_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = ((struct s_14066e510_44 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143d32550_34 *)v3->f0x48_64;
    if (((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    if (!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v5 = *(uint128_t *)a2;
    v6 = a2->f0x20_64;
    v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    VCALL(v7, 29)(v7, a3, local_138, 28);
    v8 = *(uint128_u *)&local_138[16] ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint8_t)sub_143d32950(v4) == 0) {
        return;
    }
    v9 = v_fsub32x4(v5, *(uint128_u *)&local_138[48]);
    v10 = (void *)a6;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    v16 = as_f32((uint32_t)v15) / as_f32(a5);
    v17 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 < 0.1f), 0, 32), u128(0x3f6666663f666666, 0x3f6666663f666666), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v16)), 0, 32)));
    v18 = v17 * v17 * v17;
    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(v4->f0x9c_32) + 8),   &v19);
    v20 = *(uint128_t *)v10;
    v21 = *(float_u *)&g_14abbef4c;
    v22 = f32_min_x86(v18 * (a4 * as_f32((uint32_t)v19)), 259.9f);
    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(v4->f0x9c_32) + 8),   &v23);
    v24 = v4->f0x30_8;
    if (__builtin_expect(!!(v24 == 2), 0)) {
        v25 = VCALL(v4, 107)(v4);
        v26 = v4->f0x9c_32;
        if ((uint8_t)v25 == 0) {
            v27 = v26;
        } else {
            v28 = (struct s_143d32550_38 *)sub_144da0df0(v26);
            if (v28 == NULL) {
                v27 = v26;
            } else {
                v29 = atomic_or32((uint64_t)&v28->f0x14_32, 64);
                sub_1403dd6f0(v28);
                sub_1402895d0(v28);
                v27 = v4->f0x9c_32;
            }
        }
        v30 = (struct s_143d32550_39 *)sub_145057780(v27);
        if (v30 != NULL) {
            v31 = v18 * (as_f32((uint32_t)v23) * v21);
            v32 = (uint128_t)as_u32(v31 + v31);
            v33 = v_fmul32x4(v20, v_shuffle32x4(v32, v32, 0, 0, 0, 0));
            local_148 = v33;
            sub_1438a08b0(((struct s_1400095e0_32 *)(((char *)((void *)v30)) + 320)), &local_148);
            v34 = (void *)v30->f0x310_64;
            if (v34 != NULL) {
                local_158 = v33;
                sub_1438a08b0(((struct s_1400095e0_32 *)(((char *)(v34)) + 288)), &local_158);
            }
        }
    } else if (v24 == 3) {
        v35 = v4->f0x9c_32;
        v36 = (struct s_143d32550_37 *)sub_144dd7540(v35);
        if (v36 == NULL) {
            v37 = 0;
        } else {
            v37 = (v36->f0x12_8 & 0x10) >> 4;
        }
        v38 = (struct s_143d32550_40 *)sub_144eda820(v35);
        if (v38 == NULL) {
            v39 = 0;
        } else {
            v39 = (v38->f0x15_8 & 0x40) >> 6;
        }
        if ((v37 | !(v22 >= 50.0f)) == 0 && v39 == 0) {
            sub_143d32980(a1, v4);
        }
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v4->f0x9c_32) + 8),   &v40);
    local_168 = v5;
    v41 = v4->f0x30_8;
    v42 = *(float_u *)(g_1461694e8 + ((uint64_t)(v41 == 3) << 2));
    v43 = (uint128_t)as_u32(v22 * (v42 * as_f32((uint32_t)v40)));
    sub_143d32ce0(&local_178, v4, &local_168);
    if (v42 * v22 > 20.0f) {
        sub_143867d30(v4);
    }
    v44 = local_178;
    *(ptr_u *)local_f8 = local_d8;
    *(ptr_u *)&local_f8[8] = (void *)sub_143d32e40;
    *(ptr_u *)local_d8 = v4;
    *(uint128_t *)&local_d8[16] = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v8);
    *(ptr_u *)&local_f8[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_d8[32] = v44;
    *(uint64_u *)&local_d8[48] = v6;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
    return;
}

int32_t sub_143d32950(struct s_143d32950_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
        if (__builtin_expect(!!((a1->f0x31_8 & 2) != 0), 0)) {
            if ((uint8_t)v1 != 3) {
                return 1;
            }
            return (a1->f0xee_8 & 8) == 0;
        }
    }
    return 0;
}

void sub_143d32980(struct s_143d32980_0 *a1, struct s_143d32980_1 *a2)
{
    uint64_t v1, v7, v9, v13, v15, v19;
    struct s_143d32980_33 *v2;
    bool v3;
    uint128_t v4, v5, v8, v10, v11, v14;
    struct s_144e43940_1 *v6, *v12;
    struct s_143d32980_36 *v16;
    struct class_14665a2a0 *v17;
    struct class_146714550 *v18;
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint8_t local_a8[60];
    uint8_t local_60[60];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_143d32980_33 *)sub_1450f21c0(a2->f0x9c_32);
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v3 = v1 == 0;
    if (v3) {
        v4 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_a8 = v4;
        *(uint64_u *)local_d8 = 0xffffffff00000000;
    } else {
        v5 = *(uint128_u *)&g_14ab767a0;
        v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v1 + 56)));
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_a8 = v5;
        if (v6 == NULL) {
            *(uint64_u *)local_d8 = 0xffffffff00000000;
        } else {
            sub_144e43930(v6, ((struct s_14016a100_0 *)(local_d8)));
        }
    }
    v7 = *(uint64_u *)local_d8;
    v8 = *(uint128_t *)local_a8;
    *(ptr_u *)local_60 = local_60;
    *(uint32_u *)&local_60[8] = 5;
    *(uint32_u *)&local_60[24] = 0;
    *(uint8_t *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = v7;
    v9 = *(uint64_u *)&local_a8[16];
    *(uint128_u *)&local_60[32] = v8;
    *(uint64_u *)&local_60[48] = v9;
    *(uint32_u *)&local_60[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_140332520(a2, ((struct s_1403315c0_1 *)(local_60))) == 0) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (v3) {
        v10 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_d8 = v10;
        *(uint64_u *)local_b8 = 0xffffffff00000000;
    } else {
        v11 = *(uint128_u *)&g_14ab767a0;
        v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v1 + 56)));
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_d8 = v11;
        if (v12 == NULL) {
            *(uint64_u *)local_b8 = 0xffffffff00000000;
        } else {
            sub_144e43930(v12, ((struct s_14016a100_0 *)(local_b8)));
        }
    }
    v13 = *(uint64_u *)local_b8;
    v14 = *(uint128_t *)local_d8;
    *(ptr_u *)local_a8 = local_a8;
    *(uint32_u *)&local_a8[8] = 5;
    *(uint32_u *)&local_a8[24] = 0;
    *(uint8_t *)&local_a8[28] = 0;
    *(uint64_u *)&local_a8[16] = v13;
    v15 = *(uint64_u *)&local_d8[16];
    *(uint128_u *)&local_a8[32] = v14;
    *(uint64_u *)&local_a8[48] = v15;
    *(uint32_u *)&local_a8[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_a8)));
    v16 = (struct s_143d32980_36 *)sub_1450f21c0(a2->f0x9c_32);
    if ((uint8_t)sub_144ead4e0(v16->f0x8_64, ((void *)(v16->f0x28_64))) != 0) {
        return;
    }
    if ((uint8_t)sub_140332520(a2, ((struct s_1403315c0_1 *)(local_a8))) == 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
        v17 = (struct class_14665a2a0 *)sub_1417dfec0(1000, 0xffffffff, -1.0f);
        v18 = (struct class_146714550 *)sub_140871a00();
        if (__builtin_expect(!!(v18 == NULL), 1)) {
            v19 = a2->f0x9c_32;
            v18 = NULL;
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v18))->ctor();
            v18->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v18->f0x10_32 = 344;
            v18->f0xa0_16 = 0;
            v18->f0xa8_64 = (uint64_t)v17;
            v19 = a2->f0x9c_32;
        }
        sub_140871790(v19, v18);
    }
    *(ptr_u *)local_d8 = local_b8;
    *(ptr_u *)&local_d8[8] = (void *)sub_143d32ec0;
    *(uint64_u *)local_b8 = v1;
    *(ptr_u *)&local_b8[8] = a2;
    *(ptr_u *)&local_d8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
    return;
}

void sub_143d32ce0(void *a1, struct s_143d32ce0_1 *a2, void *a3)
{
    struct s_143d32ce0_32 *v1;
    uint128_t v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21;
    struct s_143d32ce0_33 *v4;
    struct s_143d32ce0_34 *v6;
    float v18, v20;
    uint128_t local_58;

    v1 = (struct s_143d32ce0_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        v2 = VCALL(a2, 67)(a2, &local_58);
        v3 = local_58;
    } else {
        v4 = (struct s_143d32ce0_33 *)v1->f0x8_64;
        if (v4 == NULL) {
            v2 = VCALL(a2, 67)(a2, &local_58);
            v3 = local_58;
        } else {
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 128);
            v6 = (struct s_143d32ce0_34 *)v4->f0x20_64;
            v7 = v6->f0x48_32;
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v6->f0x40_32;
            v10 = v6->f0x44_32;
            v3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 112), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5))));
            v2 = v6->f0x14_32;
        }
    }
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v12 = *(uint128_t *)a3;
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
    v15 = v_fsub32x4(v12, v3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (!(v18 > as_f32((uint32_t)v2) * as_f32((uint32_t)v2))) {
        v19 = v_fsub32x4(v12, v14);
    } else {
        v20 = as_f32(rsqrtss(as_u32(v18)));
        v21 = (uint128_t)as_u32((as_f32((uint32_t)v2) + -0.1f) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v20 * v20 * v18, -0.5f, 0.5f), v20, v20) * v18)));
        v19 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15, v_fsub32x4(v3, v14));
    }
    *(uint128_t *)a1 = v19;
    return;
}

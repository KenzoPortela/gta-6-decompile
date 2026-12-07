#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/script/script_140c96df0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/camera/camera_14203ac90.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t sub_141556c10(struct class_146663950 *a1)
{
    uint64_t rbp;
    uint32_t v1, v5, v6, v7, v14, v15, v16;
    uint64_t v2, v11;
    struct s_141556c10_33 *v3;
    struct s_141556c10_32 *v4;
    struct s_141556c10_34 *v8;
    uint128_t v9;
    float v10, v12, v13;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[64];

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_141556c10_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (rbp & 0xffffffffffffff00) | 1;
    if ((a1->f0x1ca_8 & 0x40) != 0) {
        return v7;
    }
    v8 = (struct s_141556c10_34 *)a1->f0x10_64;
    if ((uint8_t)sub_1414decf0(v8, v3, a1->f0x310_32) != 0) {
        return v7;
    }
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_78 = 0x3f800000;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    *(uint32_u *)&local_78[40] = 0x3f800000;
    v9 = sub_1411d17a0(a1, local_78, 0);
    v10 = *(float_u *)&g_14a9518e8;
    if (as_f32((uint32_t)v9) > v10 * v10) {
        return 0;
    }
    if ((a1->f0x1c8_8 & 4) != 0) {
        if ((a1->f0x1ce_8 & 0x10) != 0) {
            return 1;
        }
        v11 = 1;
    } else if ((uint8_t)sub_1451bb770(*(uint32_u *)(v3->f0x20_64 + 92)) != 0) {
        v11 = 0;
    } else {
        if ((uint8_t)sub_14062d540(v8->f0x9c_32, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0 && (int32_t)a1->f0x1c4_32 >= 0) {
            return 0;
        }
        if ((uint8_t)sub_141556e50(v8, v3, a1->f0x310_32) == 0) {
            return 0;
        }
        v11 = 0;
    }
    if ((uint8_t)sub_1415579f0(a1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_141557260(a1) == 0), 1)) {
            v12 = *(float_u *)&local_78[56];
            local_98 = *(uint128_t *)((void *)v8 + 112);
            sub_144dc3790(&local_98, local_88);
            v13 = v12 - *(float_u *)&local_88[8];
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13) > *(float_u *)&g_14a9518ec) {
                return 0;
            }
        }
    }
    v14 = a1->f0x700_32;
    if (v14 - 3 < 2) {
        v15 = v14;
    } else {
        if ((uint8_t)sub_141558340(a1) == 0) {
            return 0;
        }
        v15 = a1->f0x700_32;
    }
    if (__builtin_expect(!!(v15 != 3), 0)) {
        if (v15 != 4) {
            v7 = 0;
        } else {
            v16 = (uint32_t)sub_141557ee0(a1);
            a1->f0x3c0_32 = v16;
            v7 = v16;
        }
    } else {
        v7 = (v11 & 0xffffffffffffff00) | (uint8_t)(a1->f0x3c0_32 == 1);
    }
    return v7;
}

int8_t sub_141556e50(void *a1, struct s_14096c770_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_141556e50_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v4;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if (__builtin_expect(!!((uint8_t)sub_14092e5d0(a2, a3) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_141556e50_32 *)sub_144ed5ad0(a2, a3);
        if (__builtin_expect(!!(v2->f0x34_32 == 4), 0)) {
            v1 = 1;
        } else {
            v3 = *(uint128_t *)((void *)a2 + 64);
            v4 = (uint32_t)sub_141557050(a2, a3);
            if (v4 == 3 || v4 == 0) {
                v5 = *(uint128_t *)((void *)a2 + 80);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = rsqrtps(v8);
                v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
            } else {
                v11 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v3);
            }
            sub_14096c770(local_98, a2, a3, 0, 0);
            local_b8 = *(uint128_t *)(a1 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v15 = *(uint128_t *)((void *)a2 + 112);
            local_c8 = v15;
            sub_144dc3790(&local_c8, &local_e8);
            v16 = v_fsub32x4(local_e8, local_a8);
            local_d8 = v15;
            sub_144dc3790(&local_d8, &local_e8);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v10), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_e8, *(uint128_u *)&local_98[48]), v10), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v1 = (v_fcmp_une32x4(v_fcmp_une32x4(v19, 0) & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v22, 0) & ((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return v1;
}

int32_t sub_141557050(struct s_141557050_0 *a1, uint32_t a2)
{
    struct s_141557050_32 *v1;
    uint64_t v2, v5, v8;
    struct s_141557050_33 *v3;
    struct s_141557050_34 *v4;
    void *v6;
    struct s_141557050_35 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v18, v19;
    uint32_t v17;
    bool v20;
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = (struct s_141557050_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_64;
    if ((uint8_t)sub_14092e5c0(v2, a2) == 0) {
        return 0;
    }
    v3 = (struct s_141557050_33 *)sub_14096f870(v2, v1->f0xf40_32, a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141557050_34 *)a1->f0x20_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_64;
    }
    sub_14096f7c0(v3->f0x10_64, local_88, v5);
    v6 = (void *)sub_1450e1790(a1, a2);
    if (v6 != NULL) {
        v7 = (struct s_141557050_35 *)sub_140803d20(a1, a2);
        if (v7 == NULL || (v7->f0x58_8 & 1) == 0) {
            v8 = sub_1450e1760(v6, 0, 0xffffffff);
            if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1450e1860)(a1, (uint32_t)v8, 255)   == 0), 0)) {
                v9 = 0x3f800000;
                v10 = 0;
                v11 = 0x3f80000000000000;
                v12 = u128(0x3f800000, 0x0);
            } else {
                sub_14096f920(local_78, a1, (uint32_t)v8);
                v9 = *(uint128_t *)local_78;
                v10 = *(uint128_t *)&local_78[48];
                v11 = *(uint128_t *)&local_78[16];
                v12 = *(uint128_t *)&local_78[32];
            }
            v13 = *(uint32_u *)local_88;
            v14 = *(uint32_u *)&local_88[4];
            v15 = *(uint32_u *)&local_88[8];
            *(uint128_t *)local_88 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10)));
        }
    }
    v16 = *(uint128_t *)local_88;
    if (__builtin_expect(!!(0.01f >= f32_max_x86(as_f32((uint32_t)v16 ^ 0x80000000), as_f32((uint32_t)v16))), 0)) {
        v17 = (uint64_t)!(as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) >= 0.0f) * 3;
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_78);
        v18 = *(uint128_t *)&local_78[16];
        v19 = *(uint128_t *)local_78;
        v20 = as_f32((uint32_t)v18) > as_f32((uint32_t)v16);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v16) > as_f32((uint32_t)v19)) || !v20), 1)) {
            return (uint32_t)(as_f32((uint32_t)v16) > 0.0f) + 1;
        }
        if (((uint8_t)(v_fcmp_olt32x4(v18, v16) >> 32) & 1) != 0) {
            return 0;
        }
        if (((uint8_t)(v_fcmp_olt32x4(v16, v19) >> 32) & 1) != 0) {
            return 3;
        }
        v17 = (uint32_t)(as_f32((uint32_t)v16) > 0.0f) + 1;
    }
    return v17;
}

int32_t sub_141557260(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5, v6;
    struct s_141557260_32 *v2;
    struct s_141557260_33 *v3;
    void *v7;
    struct s_141557260_34 *v8;
    uint128_t v9;
    float v10;
    uint64_t v11, v12, v16;
    struct s_141557260_36 *v13;
    struct s_141557260_37 *v14;
    struct s_141557260_35 *v15;

    v1 = a1->f0x140_32;
    v2 = (struct s_141557260_32 *)a1->f0x10_64;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = (void *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) != 0 ? 0 : v4 * v3->f0x8_32 + v3->f0x0_64);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141557430)(v2, v7, a1->f0x310_32, (uint8_t)v5)   == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406e4300(v7) != 0), 0)) {
        return 0;
    }
    v8 = (struct s_141557260_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v8 != NULL) {
        if ((v8->f0x550_8 & 0x20) != 0) {
            return 0;
        }
        if ((uint8_t)sub_141557410(v8->f0x4e0_32) != 0) {
            v9 = sub_1411d1700(a1, 0);
            v10 = *(float_u *)&g_14a95197c;
            if (v10 * v10 > as_f32((uint32_t)v9)) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140803cf0(v7, a1->f0x310_32, 61) != 0) {
        return 0;
    }
    v11 = sub_141557480(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v12 = sub_141557480(v2, 0);
    if ((int32_t)a1->f0x1c4_32 < 0) {
        v13 = (struct s_141557260_36 *)sub_1411d14d0(a1->f0x140_32);
        if (v13 != NULL && (uint8_t)(v13->f0xfa_8 - 9) <= 2) {
            v14 = (struct s_141557260_37 *)v13->f0x20_64;
            if (v14 != NULL) {
                if (__builtin_expect(!!((uint32_t)v12 != 3 && (uint32_t)v11 == 3 && (v14->f0x418_32 & 0x8000000) != 0), 0)) {
                    return 0;
                }
            }
        }
    }
    v15 = (struct s_141557260_35 *)sub_144d9f7c0(v2->f0x9c_32);
    if (((v15 == NULL) | ((uint32_t)v11 != 3)) != 0) {
        v16 = 0;
    } else {
        v16 = sub_144f14c70(v15->f0x14_32, 1);
    }
    return (uint32_t)(((uint32_t)v11 != (uint32_t)v12) | (uint8_t)v16);
}

int8_t sub_141557410(uint32_t a1)
{
    return (a1 == 0x2a297b9) | (a1 == 0xe22e0892);
}

int8_t sub_141557430(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140c8dcd0(a1, a2, 0x1713dfe9);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        if (a3 != -1) {
            v1 = sub_140803cf0(a2, a3, 60);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_141557480(struct s_141557480_0 *a1, uint32_t a2)
{
    uint64_t r15;
    int32_t v1, v3, v7, v12, v14, v15, v21;
    struct s_141557480_32 *v2;
    struct s_141557480_33 *v4;
    bool v5, v10;
    struct s_140217560_2 *v6;
    uint8_t v8, v11, v20, v24;
    uint64_t v9, v23, v25;
    struct s_140066b50_0 *v13;
    uint128_t v16, v17, v18;
    float v19;
    void *v22;
    uint8_t local_b0[16];
    uint8_t local_9c[4];
    uint8_t local_98[83];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141557480_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        *(uint64_u *)local_b0 = v2->f0x1490_64;
        *(uint64_u *)&local_b0[8] = v2->f0x1498_64;
        v4 = (struct s_141557480_33 *)sub_144dd7540(v1);
        v5 = v4 == NULL;
        if (v5) {
            v6 = NULL;
        } else {
            v6 = (struct s_140217560_2 *)v4->f0x578_64;
        }
        if (__builtin_expect(!!(sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1) + 1640), 280) != 0), 0)) {
            if (v5) {
                v7 = 0xffffffff;
            } else {
                v7 = v4->f0x5f0_32;
            }
            r15 = sub_144fa1860(v1);
            if (v6 != NULL) {
                if ((uint8_t)sub_141557430(a1, v6, v7) == 0) {
                    if (r15 == 0) {
                        v8 = 0;
                        goto L_b5;
                    }
                    if ((*(uint8_t *)(r15 + 3672) & 0x10) == 0) {
                        v8 = 0;
                        goto L_b5;
                    }
                }
            }
            v9 = sub_144e6ea40(a1->f0x9c_32);
            v10 = v9 == 0;
            v11 = v10;
            if (v10) {
                v12 = 0;
                v13 = NULL;
            } else {
                v13 = (struct s_140066b50_0 *)sub_144e6e9f0(v9);
                v14 = (uint32_t)sub_1402648b0(v13, 0xa1b29381);
                if (v14 == 1) {
                    v11 = 0;
                    v15 = 0;
                    goto L_b31;
                }
                v12 = v14;
            }
            v16 = sub_144e2d5a0(local_b0, a1, local_98, 2, 0);
            if (0.8f >= f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))) {
                v15 = 0;
            } else if (v12 != 4) {
                if (__builtin_expect(!!(v12 == 2), 0)) {
                    v15 = 1;
                } else if (v12 != 5) {
                    if (v12 != 3) {
                        v15 = 5;
                    } else {
                        v15 = 2;
                    }
                } else {
                    v15 = 4;
                }
            } else {
                v15 = 3;
            }
        L_b31:
            v17 = sub_1451289a0(local_b0, a1, 1);
            *(uint32_u *)local_b0 = ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v17))), 0, 32);
            *(uint64_u *)&local_b0[4] = 0x13f000000;
            *(uint32_u *)&local_b0[12] = v15;
            if (v11 != 0) {
                r15 = (uint64_t)local_b0;
                v8 = 0;
            } else {
                v8 = (uint8_t)sub_140066b50(v13, 0x53ca408);
                r15 = (uint64_t)local_b0;
            }
        } else {
            v8 = 0;
        }
    L_b5:
        *(uint32_u *)&local_98[16] = 4;
        *(uint32_u *)&local_98[36] = 4;
        *(uint32_u *)&local_98[56] = 4;
        *(uint32_u *)&local_98[76] = 4;
        *(uint128_t *)local_98 = 0;
        *(uint128_u *)&local_98[20] = 0;
        *(uint128_u *)&local_98[40] = 0;
        *(uint128_u *)&local_98[60] = 0;
        *(uint16_u *)&local_98[80] = 0;
        *(uint8_t *)&local_98[82] = 1;
        sub_140030310(a1, local_98);
        if ((uint8_t)sub_1415578c0(a1) != 0) {
            return 3;
        }
        v18 = sub_144e2d5a0(local_b0, a1, local_9c, 2, 0);
        if (__builtin_expect(!!(*(uint8_t *)&local_98[80] != 0), 0)) {
            v19 = *(float_u *)local_98;
        } else {
            v19 = 0.0f;
        }
        if ((~v8 & !(as_f32((uint32_t)v18) >= v19)) != 0) {
            v3 = 1;
        } else {
            v20 = 1;
            if (__builtin_expect(!!((v5 | (uint8_t)a2) == 0), 1)) {
                v21 = v4->f0x760_32;
                v22 = (void *)v4->f0x768_64;
                v23 = sub_141557920(v21, v22, 0x2a1761eb);
                v24 = 1;
                if (__builtin_expect(!!((uint8_t)v23 == 0), 0)) {
                    if ((uint8_t)sub_141557920(v21, v22, 0x50bcb26d) == 0) {
                        if ((uint8_t)sub_141557920(v21, v22, 0x34126fb2) == 0) {
                            if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145430e70)(a1->f0x9c_32, 146, 178)   == 0), 1)) {
                                v24 = 0;
                            } else {
                                v24 = (uint8_t)sub_141557920(v21, v22, 0xc0226428);
                            }
                        }
                    }
                }
                if ((uint8_t)sub_141557920(v21, v22, 0xd70b3b3a) == 0) {
                    if ((uint8_t)sub_141557920(v21, v22, 0x4274b59e) == 0) {
                        v20 = (uint8_t)sub_141557920(v21, v22, 0xa343128f);
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_145430e70(a1->f0x9c_32, 130) != 0), 0)) {
                    v25 = sub_141557920(v21, v22, 0xb2275d4b);
                    v20 = (uint8_t)sub_141557920(v21, v22, 0x6218cc90);
                    if ((uint8_t)v25 == 0) {
                        return (uint32_t)v20 << 1;
                    }
                } else if (v24 == 0) {
                    return (uint32_t)v20 << 1;
                }
            }
            if ((uint32_t)sub_1454198e0(local_b0, a1) > 2) {
                v3 = 3;
            } else {
                v3 = (uint32_t)v20 << 1;
            }
        }
    }
    return v3;
}

int32_t sub_1415578c0(struct s_1415578c0_0 *a1)
{
    struct s_1415578c0_32 *v1;
    struct s_140217560_2 *v2;
    uint32_t v3;

    v1 = (struct s_1415578c0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140217560_2 *)v1->f0x578_64;
        if (((v1->f0x4e0_32 != 0x2a297b9) | (v2 == NULL)) == 0) {
            v3 = v1->f0x5f0_32;
            if (v3 != -1) {
                return sub_1413e6420(a1, v2, 0x47bf9de2, v3);
            }
        }
    }
    return 0;
}

int8_t sub_141557920(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10, v11, v14;
    uint64_t v2, v15;
    void *v3, *v6, *v12, *v13, *v16;

    if ((uint32_t)a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = v1 & 0xe22e0892;
    v3 = a2 + v2 * 24;
    v4 = *(uint32_u *)v3;
    if (v4 == 0xe22e0892 || v4 == 0) {
        v5 = v4;
    } else {
        v6 = a2 + 24;
        do {
            v2 = ((uint32_t)(((uint64_t)v6 + v2 * 24 - (uint64_t)a2) >> 3) * 0xaaaaaaab) & v1;
            v3 = a2 + v2 * 24;
            v7 = *(uint32_u *)v3;
        } while (v7 != 0 && v7 != 0xe22e0892);
        v5 = v7;
    }
    if (v5 == 0) {
        return 0;
    }
    v8 = (uint32_t)(((uint64_t)v3 - (uint64_t)a2) >> 3) * 0xaaaaaaab;
    v9 = v8;
    v10 = a1;
    for (;;) {
        if (v9 == v10) break;
        v11 = v8;
        v12 = a2 + (uint64_t)v11 * 24;
        if (*(uint32_u *)v12 == 0) goto continue_1415579ac;
        if (v11 == (uint32_t)a1) break;
        v13 = *(ptr_u *)(v12 + 16);
        v14 = *(uint32_u *)(v12 + 12);
        v15 = (uint64_t)v14 << 2;
        v16 = v13 + v15;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            return v13 != v16;
        }
        do {
            if (*(uint32_u *)v13 == a3) {
                return v13 != v16;
            }
            v13 = v13 + 4;
            v15 = v15 - 4;
        } while (v15 != 0);
        v13 = v16;
        return v13 != v16;
    continue_1415579ac:
        v8 = v11 + 1;
        v9 = a1;
        v10 = v8;
    }
    return 0;
}

int32_t sub_1415579f0(struct class_146663950 *a1)
{
    uint32_t v1, v2, v5, v8, v9, v10, v12;
    uint64_t v3, v13, v14, v16;
    int32_t v4;
    struct s_1415579f0_32 *v6;
    struct s_1415579f0_33 *v7;
    struct s_1415579f0_34 *v11;
    void *v15;

    v1 = a1->f0x4c0_64;
    if ((int8_t)v1 < 0) {
        return 0;
    }
    v2 = a1->f0x1c8_32;
    if (((uint8_t)v2 & 1) != 0) {
        return 0;
    }
    if (((v2 & 0x600000) | (a1->f0x1c0_32 & 0x4200)) != 0) {
        return 0;
    }
    if ((a1->f0x1ce_8 & 2) != 0) {
        return 0;
    }
    v3 = sub_141557d00(a1->f0x140_32, a1->f0x310_32);
    if ((v1 & 0x801000) != 0 || (uint8_t)v3 != 0) {
        return 0;
    }
    if ((uint8_t)sub_141557c70(a1) != 0) {
        return 0;
    }
    v4 = a1->f0x1c8_32;
    if (__builtin_expect(!!((int8_t)v4 < 0), 1)) {
        return 0;
    }
    if (v4 < 0 || (a1->f0x1cc_32 & 0x80) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141557dc0(a1) != 0) {
        return 1;
    }
    v5 = a1->f0x140_32;
    v6 = (struct s_1415579f0_32 *)a1->f0x10_64;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    v8 = v5 & 0x1ffff;
    v9 = v7->f0x30_32;
    v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((uint8_t)sub_141557bc0(v6, (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v8 * v7->f0x8_32 + v7->f0x0_64, 0xffffffff, 0xffffffff) == 0) {
        return 0;
    }
    v11 = (struct s_1415579f0_34 *)sub_144dd7540(v6->f0x9c_32);
    if (v11 == NULL) {
        return 1;
    }
    if ((a1->f0x1c7_8 & 0x10) != 0) {
        v12 = a1->f0x310_32;
        v13 = sub_1413e6420(v6, sub_1450fb340(v5), 0x47bf9de2, v12);
        v14 = v11->f0x760_32;
        v15 = (void *)v11->f0x768_64;
        if ((uint8_t)v13 == 0) {
            v16 = 0x1d49586c;
        } else {
            v16 = 0x7764767b;
        }
    } else {
        v14 = v11->f0x760_32;
        v15 = (void *)v11->f0x768_64;
        v16 = 0xe22e0892;
    }
    return sub_141557bf0(v14, v15, v16);
}

int8_t sub_141557bc0(struct s_140217870_1 *a1, struct s_140217870_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_141557bc0_32 *v1;
    uint8_t v2;
    struct s_141557bc0_33 *v3;

    v1 = (struct s_141557bc0_32 *)sub_140217870(a2, a1, a3, a4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_141557bc0_33 *)v1->f0x10_64;
        v2 = v3->f0x20_64 != 0;
    }
    return v2;
}

int8_t sub_141557bf0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v7;
    uint64_t v2;
    uint8_t v4, v5;
    void *v6;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + v2 * 24);
    v4 = v3 != 0;
    if (__builtin_expect(!!(((v3 != a3) & v4) != 1), 0)) {
        v5 = v4;
    } else {
        v6 = a2 + 24;
        do {
            v2 = ((uint32_t)(((uint64_t)v6 + v2 * 24 - (uint64_t)a2) >> 3) * 0xaaaaaaab) & v1;
            v7 = *(uint32_u *)(a2 + v2 * 24);
            v5 = v7 != 0;
        } while (v7 != 0 && v7 != a3);
    }
    if (v5 != 0) {
        return 1;
    }
    return 0;
}

uint64_t sub_141557c70(struct class_146663950 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_141557c70_32 *v3;
    uint8_t local_28[16];
    uint8_t local_18[24];

    if (__builtin_expect(!!((a1->f0x4c1_8 & 0x10) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x140_32;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        v4 = v2 & 0x1ffff;
        v5 = v3->f0x30_32;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v1 = sub_1409714f0((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) != 0 ? 0 : v4 * v3->f0x8_32 + v3->f0x0_64, local_18, local_28, a1->f0x310_32, 3, 0);
    }
    return v1;
}

int32_t sub_141557d00(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7, v8, v10, v11;
    uint64_t v3, v5;
    struct s_141557d00_32 *v4;
    struct s_141557d00_33 *v9;

    v1 = a1 & 0x1ffff;
    v2 = a1 >> 22;
    v3 = ((uint64_t)((a1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v4 = *(ptr_u *)v3;
    v5 = (uint64_t)v1 << 2;
    v6 = *(uint32_u *)(v4->f0x28_64 + v5);
    v7 = v4->f0x30_32;
    v8 = (((v6 >> 17) & 0x3ff) ^ v2) | ((v6 & v7) ^ v7);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14092e5d0)(v8 == 0 ? v4->f0x8_32 * v1 + v4->f0x0_64 : 0, a2, (uint8_t)v8)   == 0) {
        return 0;
    }
    v9 = *(ptr_u *)v3;
    v10 = *(uint32_u *)(v9->f0x28_64 + v5);
    v11 = v9->f0x30_32;
    return sub_140803cf0(((((v10 >> 17) & 0x3ff) ^ v2) | ((v10 & v11) ^ v11)) == 0 ? v1 * v9->f0x8_32 + v9->f0x0_64 : 0, a2, 41);
}

int32_t sub_141557dc0(struct class_146663950 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4, v5, v7, v8, v9, v11, v13, v14, v15;
    uint64_t v2, v6, v10;
    struct s_141557dc0_32 *v3;
    struct s_141557dc0_33 *v12;
    struct s_141557dc0_34 *v16;
    int32_t v17, v18, v19;

    v1 = a1->f0x140_32;
    v2 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v3 = *(ptr_u *)v2;
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = (uint64_t)v4 << 2;
    v7 = *(uint32_u *)(v3->f0x28_64 + v6);
    v8 = (v7 & v5) ^ v5;
    v9 = v1 >> 22;
    v10 = ((int8_t (*)(FD_ANYARGS))sub_14092e5d0)(((v9 ^ ((v7 >> 17) & 0x3ff)) | v8) == 0 ? v3->f0x8_32 * v4 + v3->f0x0_64 : 0, a1->f0x310_32, (uint8_t)v8);
    v11 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v10 == 0) {
        return v11;
    }
    if ((a1->f0x1ba_8 & 0x20) != 0 || (a1->f0x1cb_8 & 0x40) != 0) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)v2;
        v13 = v12->f0x30_32;
        v14 = *(uint32_u *)(v12->f0x28_64 + v6);
        v15 = (v14 & v13) ^ v13;
        v16 = (struct s_141557dc0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144db62b0)(((v9 ^ ((v14 >> 17) & 0x3ff)) | v15) == 0 ? v4 * v12->f0x8_32 + v12->f0x0_64 : 0, (uint8_t)v15, (uint8_t)v13);
        v17 = a1->f0x318_32;
        if (v17 >= 0) {
            v18 = v16->f0x83d_8;
            if (v17 < v18) {
                v19 = a1->f0x314_32;
                v11 = (rdi & 0xffffffffffffff00) | ((v19 >= v18) | (v19 < 0));
            }
        }
    }
    return v11;
}

int32_t sub_141557ee0(struct class_146663950 *a1)
{
    uint32_t v1, v5, v6, v8, v10, v13, v16, v30, v32;
    uint64_t v2, v7, v9, v14, v17, v20, v21, v33, v40, v41, v42;
    void *v3;
    struct s_141557ee0_32 *v4;
    struct s_141557ee0_34 *v11, *v38;
    uint8_t v12, v15, v19, v29;
    struct s_1413ab740_1 *v18;
    struct s_141557ee0_35 *v22;
    struct s_141557ee0_37 *v23;
    int16_t v24, v25, v36;
    struct s_140c96df0_0 *v26;
    struct s_141557ee0_38 *v27;
    struct s_141557ee0_39 *v28;
    float v31;
    struct s_141557ee0_40 *v34;
    struct s_141557ee0_42 *v35;
    uint128_t v37;
    struct s_141557ee0_33 *v39;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (void *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x6e0_64 + 32;
    v8 = *(uint32_u *)v7;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = 1;
    } else if (*(uint64_u *)v9 == 0) {
        v10 = 1;
    } else {
        v11 = (struct s_141557ee0_34 *)sub_14540d1f0(v8);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = v11->f0x9c_32;
            v14 = sub_144f011a0(v13, v3);
            v12 = 1;
            if ((uint8_t)v14 == 0) {
                v15 = v11->f0x30_8;
                if (v15 != 4 || v11->f0xc0_16 != 14) {
                    if ((uint8_t)sub_14203ac90(v13) == 0) {
                        if ((v11->f0x31_8 & 2) != 0) {
                            if (v15 != 3) {
                                if (((uint32_t)28 >> ((uint32_t)v15 & 0x1f)) & 1) {
                                    v16 = *(uint32_u *)v7;
                                    v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
                                    if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
                                        v18 = NULL;
                                    } else {
                                        v18 = *(ptr_u *)v17;
                                    }
                                    if ((uint8_t)sub_1413ab740(v11, v18, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff) != 0) goto L_b54;
                                    v19 = v11->f0x30_8;
                                } else {
                                    v19 = v15;
                                }
                                if (v11 != v3 || v19 != 2) {
                                    v12 = 0;
                                } else {
                                    v20 = *(uint64_u *)v7;
                                    v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
                                    if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
                                        v12 = 0;
                                    } else {
                                        v22 = *(ptr_u *)v21;
                                        if (v22 == NULL) {
                                            v12 = 0;
                                        } else {
                                            v23 = *(ptr_u *)(v22->f0x8_64 + 32);
                                            if (v23 == NULL) {
                                                v12 = 0;
                                            } else {
                                                v24 = v20 >> 32;
                                                if ((uint16_t)(v20 >> 32) != 0xfffe && v23->f0x10_8 == 6) {
                                                    v25 = (uint16_t)sub_1403dc2f0(v22, (uint16_t)(uint32_t)(v20 >> 32));
                                                    if (v25 == 0xffff) {
                                                        v12 = 0;
                                                        goto L_b54;
                                                    }
                                                    if (v25 >= v23->f0x9a_16) {
                                                        v12 = 0;
                                                        goto L_b54;
                                                    }
                                                    if (*(uint64_u *)(v23->f0x70_64 + ((uint64_t)v25 << 3)) == 0) {
                                                        v12 = 0;
                                                        goto L_b54;
                                                    }
                                                    v20 = *(uint64_u *)v7;
                                                    v24 = v20 >> 32;
                                                }
                                                v26 = (struct s_140c96df0_0 *)sub_144f1bf10(v11->f0x9c_32);
                                                if (v26 == NULL) {
                                                    v12 = 0;
                                                } else {
                                                    v27 = (struct s_141557ee0_38 *)sub_140c96df0(v26, v20);
                                                    if (v27 == NULL) {
                                                        v12 = 0;
                                                    } else {
                                                        v28 = (struct s_141557ee0_39 *)v27->f0x8_64;
                                                        v29 = v28->f0x18_8;
                                                        if ((v29 & 1) != 0) {
                                                            v12 = 0;
                                                        } else {
                                                            v30 = v27->f0x58_32;
                                                            if ((v30 & 0x40000) != 0) {
                                                                v12 = 0;
                                                            } else if ((v29 & 2) == 0 || (v29 & 4) != 0 || (v30 & 0x400000) != 0) {
                                                                v31 = v28->f0x8_f32;
                                                                v32 = v_fcmp_uge32x4((uint128_t)as_u32(v31), 0) & v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32), 0x3c23d70a);
                                                                v12 = (uint8_t)v32 & 1;
                                                            } else {
                                                                v12 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                                v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
                                                if (*(uint16_u *)(v33 + 8) == (uint16_t)(v20 >> 16)) {
                                                    v34 = *(ptr_u *)v33;
                                                    if (v34 != NULL) {
                                                        v35 = *(ptr_u *)(v34->f0x8_64 + 32);
                                                        if (v35 != NULL) {
                                                            if (v35->f0x10_8 == 6 && v24 != 0xfffe) {
                                                                v36 = (uint16_t)sub_1403dc2f0(v34, v24);
                                                                if (v36 == 0xffff || v36 >= v35->f0x9a_16) goto L_b54;
                                                                v35 = *(ptr_u *)(v35->f0x70_64 + ((uint64_t)v36 << 3));
                                                                if (v35 == NULL) goto L_b54;
                                                            }
                                                            v37 = v_fsub32x4(*(uint128_t *)((void *)v35 + 32), *(uint128_u *)((void *)v35 + 48));
                                                            if (0.1f > as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)) * as_f32((uint32_t)v37) * as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2))) {
                                                                v12 = 1;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else if ((uint8_t)sub_144ed25d0(v13) != 0) {
                                v12 = 0;
                            } else {
                                sub_1446db2f0(a1, v11, 0);
                                v12 = 1;
                            }
                        }
                    } else {
                        v38 = (struct s_141557ee0_34 *)sub_144de6230(v13);
                        sub_1446db2f0(a1, v38, 0);
                        v12 = 1;
                    }
                }
            }
        }
    L_b54:
        v10 = v12;
    }
    sub_144e71130(a1->f0x6f8_32);
    a1->f0x6fe_16 = 0;
    a1->f0x700_32 = 0;
    v39 = (struct s_141557ee0_33 *)a1->f0x6e0_64;
    if (v39 != NULL) {
        memset(v39, 0, (uint32_t)a1->f0x6fc_16 << 6);
        if (a1->f0x6fc_16 != 0) {
            v40 = 0;
            v41 = 42;
            do {
                v40 = v40 + 1;
                v42 = a1->f0x6e0_64 + v41;
                *(uint64_u *)(v42 - 10) = 0xffffffff00000000;
                *(uint8_t *)v42 = 0;
                *(uint16_u *)(v42 - 2) = 0xffff;
                v41 = v41 + 64;
            } while (v40 < a1->f0x6fc_16);
        }
    }
    return v10;
}

int32_t sub_141558340(struct class_146663950 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v12, v30, v33, v34, v36;
    struct s_141558340_32 *v2;
    uint64_t v3, v13, v20, v22, v37;
    struct s_141558340_34 *v4, *v29;
    struct s_141558340_33 *v5;
    struct s_141558340_35 *v8;
    uint128_t v11, v26, v27;
    v256_t v14, v15, v16, v17, v18, v19;
    uint16_t v21;
    struct s_141558340_38 *v23, *v25;
    void *v24, *v28;
    struct s_1400d0320_1 *v31, *v35;
    struct s_141558340_39 *v32;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1133];
    uint8_t local_938[400];
    uint8_t local_7a8[572];
    uint8_t local_568[40];
    uint8_t local_540[1240];

    v1 = a1->f0x140_32;
    v2 = (struct s_141558340_32 *)a1->f0x10_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_141558340_34 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    local_df8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_df8, &local_e08);
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v9 = *(uint32_u *)(v8->f0x28_64 + (v3 << 2));
    v10 = v8->f0x30_32;
    sub_14096c770(local_dd8, (((v1 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v3 + v8->f0x0_64, a1->f0x310_32, v2, 0);
    v11 = *(uint128_t *)&local_db0[8];
    *(uint32_u *)&local_938[368] = 0;
    *(uint128_u *)&local_938[376] = 0;
    *(ptr_u *)&local_938[392] = local_7a8;
    *(uint32_u *)&local_938[384] = 6;
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint32_u *)&local_7a8[568] = 0;
    sub_1405ca410(local_568);
    if (*(uint8_t *)(*(uint64_u *)local_568 + 30) != 3) {
        memcpy(local_dd8, local_568, 1280);
    } else {
        v12 = *(uint32_u *)&local_568[36];
        *(v256_u *)local_dd8 = *(v256_u *)local_568;
        *(uint64_u *)&local_dd8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_dd8[32] = v12;
            }
            memcpy(local_db0, local_540, v13);
            *(uint32_u *)&local_dd8[36] = v12;
        }
        v14 = *(v256_u *)&local_540[1024];
        v15 = *(v256_u *)&local_540[1101];
        v16 = *(v256_u *)&local_540[1088];
        *(v256_u *)&local_db0[1056] = *(v256_u *)&local_540[1056];
        v17 = *(v256_u *)&local_540[1144];
        *(v256_u *)&local_db0[1101] = v15;
        *(v256_u *)&local_db0[1088] = v16;
        *(v256_u *)&local_db0[1024] = v14;
        v18 = *(v256_u *)&local_540[1176];
        *(v256_u *)local_938 = v17;
        v19 = *(v256_u *)&local_540[1208];
        *(v256_u *)&local_938[32] = v18;
        *(v256_u *)&local_938[64] = v19;
    }
    *(ptr_u *)local_dd8 = local_938;
    *(ptr_u *)&local_938[376] = (void *)a1 + 1760;
    if (a1->f0x700_32 == 3) {
        sub_144e710b0((void *)a1 + 1760);
    }
    v20 = a1->f0x6e0_64;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        sub_144ec6720();
        v21 = a1->f0x6fc_16;
        v22 = (uint32_t)v21 << 6;
        v23 = (struct s_141558340_38 *)sub_144f97130(v22);
        if (__builtin_expect(!!(v21 != 0 && v23 != NULL), 1)) {
            v24 = (void *)v23 + v22;
            v25 = v23;
            do {
                *(v256_u *)((void *)v25 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = (void *)v25 + 64;
            } while (v25 != v24);
        }
        a1->f0x6e0_64 = (uint64_t)v23;
        sub_144ec6670();
        a1->f0x704_8 = 1;
        v20 = a1->f0x6e0_64;
    }
    sub_144f65500(*(uint64_u *)local_dd8, v20, a1->f0x6fc_16, 0);
    *(ptr_u *)(*(uint64_u *)local_dd8 + 16) = (void *)a1 + 1760;
    v26 = local_e08;
    v27 = *(uint32_u *)&g_149e41de8;
    v28 = (void *)sub_144febb80(local_dd8);
    *(uint128_t *)local_568 = v26;
    local_de8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    *(uint128_t *)&local_568[16] = v11;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v28, local_568, &local_de8, 0);
    *(uint64_u *)&local_db0[1104] = 0x800000;
    *(uint64_u *)&local_db0[1096] = 0x2a84;
    *(uint64_u *)&local_db0[1112] = 0x80800;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_dd8, v2, 0, 0);
    if (__builtin_expect(!!((int32_t)a1->f0x1c4_32 < 0), 0)) {
        sub_1400d0320(local_dd8, v4, 0);
    }
    if (__builtin_expect(!!((int32_t)a1->f0x1c8_32 < 0), 0)) {
        v29 = (struct s_141558340_34 *)sub_145226dc0(v2->f0x9c_32);
        if (v29 != NULL) {
            if ((uint32_t)sub_1439a6a70(v29->f0x680_32) == 0) {
                v4 = v29;
            } else {
                v30 = v29->f0x660_32;
                if (v30 == 0x1ffff) {
                    v31 = NULL;
                    sub_1400d0320(local_dd8, v31, 0);
                    v4 = v29;
                } else {
                    v32 = *(ptr_u *)&g_14abb6918;
                    v33 = v30 & 0x1ffff;
                    v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                    if ((~v34 & v32->f0x30_32) != 0) {
                        v35 = NULL;
                    } else if ((v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                        v35 = NULL;
                    } else {
                        v35 = (struct s_1400d0320_1 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
                    }
                    sub_1400d0320(local_dd8, v35, 0);
                    v4 = v29;
                }
            }
        }
    }
    if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0 || a1->f0x3c0_32 == -1) {
        sub_1400d0610(local_dd8, 0);
        v36 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    } else {
        v36 = (uint32_t)sub_1400d0610(local_dd8, 1);
    }
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint32_u *)&local_938[388] = 0;
    v37 = *(uint64_u *)&local_938[392];
    if ((uint64_t)local_7a8 != v37 && v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&local_938[384] = 6;
    *(uint64_u *)&local_938[392] = 0;
    sub_144f67c80(local_dd8);
    return v36;
}

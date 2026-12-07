#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/task/ai_14050e1d0.h"
#include "americas/src/sub_story/game/task/ai_14050e2b0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/weapons/weapons_14092eba0.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/camera/camera_140e9fca0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1a70.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/physics/physics_142c89940.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14664b610::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140e9edd0_32 *v1;
    struct s_140e9edd0_33 *v2;
    void *v3;

    v1 = (struct s_140e9edd0_32 *)sub_144e6ea20(a2, 0);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_140e9edd0_33 *)sub_14510c5f0();
        v3 = ((char *)((void *)this)) + 16;
        if ((uint8_t)sub_140e9efc0(((struct s_1400016d0_33 *)(v1)), v2->f0x28_64, ((struct s_140e9efc0_2 *)(v3))) != 0) {
            return sub_140e9ee30(((struct s_1400016d0_33 *)(v1)), ((struct s_140e9ee30_1 *)(v3)));
        }
    }
    return 0;
}

int32_t sub_140e9ee30(struct s_140e9ee90_0 *a1, struct s_140e9ee30_1 *a2)
{
    uint64_t v1;
    uint8_t local_58[64];

    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    sub_140e9ee90(a1, ((struct s_1401013c0_1 *)(local_58)), a2->f0xa_8, a2->f0xb_8);
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) != 0), 0)) {
        v1 = sub_140e9f420(a1, ((struct s_1401013c0_1 *)(local_58)), ((struct s_140e9f420_2 *)(a2)));
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_140e9ee90(struct s_140e9ee90_0 *a1, struct s_145118560_0 *a2, uint8_t a3, uint8_t a4)
{
    struct s_145224ba0_1 *v1;
    struct s_140e9ee90_32 *v2;
    struct s_140e9ee90_33 *v3;
    uint32_t v4;
    struct s_140e9ee90_34 *v5;
    void *v6, *v7;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_145118560(a2);
    if (a3 == 0) {
        v1 = (struct s_145224ba0_1 *)sub_140e9f2d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_145224ba0(a2, v1, 1); return;
        }
    }
    if (__builtin_expect(!!(a4 == 0), 1)) {
        return;
    }
    sub_144ec8b40();
    v2 = (struct s_140e9ee90_32 *)sub_144da6540(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140e9ee90_33 *)v2->f0x10c8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1840_32;
    local_6c = v4;
    if (v4 == 0) {
        return;
    }
    sub_144ec8b40();
    v5 = (struct s_140e9ee90_34 *)sub_14092eba0(sub_140c1a840(), v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_14352d870(&local_6c) != 0) {
            local_68 = 0;
            v6 = (void *)v5->f0xb0_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6, &local_68)   != 0) {
                local_48 = 0;
                v7 = (void *)v5->f0xb0_64;
                VCALL(v7, 6)(v7, &local_48, 3);
                local_68 = v_fadd32x4(local_68, local_48);
                local_58 = local_68;
                sub_145338810(a2, &local_58);
            }
        }
    }
    return;
}

int8_t sub_140e9efc0(struct s_140e9efc0_0 *a1, uint64_t a2, struct s_140e9efc0_2 *a3)
{
    uint128_t v1, v12, v13, v14;
    struct s_140e9efc0_32 *v2;
    bool v3;
    uint32_t v4, v11;
    uint64_t v5, v17;
    uint8_t v6;
    struct s_140e9efc0_33 *v7;
    struct s_140e9efc0_34 *v8;
    struct s_140e9efc0_35 *v9;
    struct s_144e40a00_0 *v10;
    float v15, v16;
    uint64_t local_50;
    uint128_t local_48;

    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140e9f1f0)(  &v1);
    if (0.0f >= as_f32((uint32_t)v1)) {
        return 0;
    }
    v2 = (struct s_140e9efc0_32 *)sub_144edcc30(a1, 0);
    v3 = v2 == NULL;
    if (!v3 && (*(uint8_t *)(v2->f0x10_64 + 871) & 1) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 72) & 8) != 0 || (*(uint8_t *)(v5 + 212) & 8) != 0) {
            return 0;
        }
        if (__builtin_expect(!!(*(int8_t *)(v5 + 77) < 0), 0)) {
            v6 = 1;
        } else {
            v6 = *(uint8_t *)(v5 + 217) >> 7;
        }
        if (!v3 && v6 != 0 && (*(uint8_t *)(v2->f0x10_64 + 866) & 0x20) != 0) {
            return 0;
        }
    }
    v7 = (struct s_140e9efc0_33 *)sub_144da6540(v4);
    if (v7 != NULL) {
        v8 = (struct s_140e9efc0_34 *)v7->f0x10b0_64;
        if (v8 != NULL && v8->f0x15f0_8 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144fa2320(a1) != 0) {
        return 0;
    }
    if (a3->f0x1_8 == 1) {
        v9 = (struct s_140e9efc0_35 *)sub_1450718b0(a1, 1);
        if (v9 != NULL) {
            v10 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
            if (v10 != NULL) {
                sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_50, v9->f0x2b54_16, v9->f0x2b56_8);
                v11 = *(uint32_u *)&g_14a9b3f50;
                if (1e-6f > as_f32((uint32_t)(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    sub_144e40a00(v10, &local_48);
                    v12 = local_48;
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    v16 = as_f32(rsqrtss(as_u32(v15)));
                    if (a3->f0x14_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32)))) {
                        return 0;
                    }
                }
            }
        }
    }
    if (a2 == 0 || a3->f0x2_8 == 0) {
        v17 = sub_140e9f240(((struct class_1462e6510 *)(a1)));
        return (uint8_t)v17 ^ 1;
    }
    return 0;
}

void sub_140e9f1f0(void)
{
    (void)((uint32_t)sub_140e9f220() > 3);
    return;
}

int32_t sub_140e9f220(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149e24f18;
    if (v1 != 0) {
        v2 = v1 - 1;
    } else {
        v2 = *(uint32_u *)&g_146b42bac;
    }
    return v2;
}

int32_t sub_140e9f240(struct s_140e9f240_0 *a1)
{
    uint32_t v1, v4, v9;
    struct s_140e9f240_32 *v2;
    struct s_140e9f240_33 *v3;
    uint64_t v5, v7;
    void *v6;
    uint32_t v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e9f240_32 *)sub_144f3a1d0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_140e9f240_33 *)sub_144dd7510(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = ((uint64_t)(sub_14518cf10(v4)));
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)sub_144eb3780(v4);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = (uint32_t)sub_1450e1d70(v6, a1);
    }
    v8 = v2->f0x14c0_32;
    if (v8 >= 0) {
        v9 = (v7 & 0xffffffffffffff00) | (uint8_t)(v8 < (int32_t)sub_140b26bc0(((struct s_140749930_0 *)(v5 + 24)), (uint32_t)v7));
        return v9;
    }
    return 0;
}

void *sub_140e9f2d0(uint32_t a1)
{
    struct s_140e9f2d0_32 *v1;
    struct s_140e9f2d0_34 *v2, *v7;
    struct s_140e9f2d0_33 *v3;
    struct s_140e9f2d0_35 *v4;
    struct s_140e9f2d0_36 *v5;
    uint32_t v6, v12, v14, v15;
    uint8_t v8, v9;
    uint64_t v10;
    struct s_140e9f2d0_37 *v11;
    struct s_140e9f2d0_38 *v13;

    if ((uint8_t)sub_144e52860(a1) == 0) {
        return NULL;
    }
    v1 = (struct s_140e9f2d0_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_140e9f2d0_33 *)v1->f0x10b0_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else if ((v3->f0xfe5_8 & 1) != 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_140e9f2d0_34 *)v3->f0xf80_64;
        }
    }
    v4 = (struct s_140e9f2d0_35 *)sub_144da6540(a1);
    if (v4 != NULL) {
        v5 = (struct s_140e9f2d0_36 *)v4->f0x10c8_64;
        if (v5 != NULL) {
            v6 = v5->f0xfc0_32;
            if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v6, v5->f0x1010_8) != 0), 0)) {
                v7 = (struct s_140e9f2d0_34 *)sub_144de7c70(v6);
                v2 = v7 != NULL ? v7 : v2;
            }
        }
    }
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return NULL;
    }
    v8 = v2->f0x30_8;
    if (__builtin_expect(!!(v8 != 3), 0)) {
        if (__builtin_expect(!!(v8 != 2), 1)) {
            return (void *)v2;
        }
        v9 = v2->f0xfa_8;
        if (v9 > 8 || !(((uint32_t)388 >> ((uint32_t)v9 & 0x1f)) & 1)) {
            return (void *)v2;
        }
        v10 = sub_144eb3750(v2->f0x9c_32);
    } else {
        v11 = (struct s_140e9f2d0_37 *)sub_144f03110(v2->f0x9c_32);
        if (v11 == NULL) {
            return (void *)v2;
        }
        v12 = v11->f0x50_32;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if (__builtin_expect(!!((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v12 & 0xfffe0000)), 0)) {
                v10 = v14 * v13->f0x8_32 + v13->f0x0_64;
                return (void *)(v10 != 0 ? v10 : (uint64_t)v2);
            }
        }
        v10 = 0;
    }
    return (void *)(v10 != 0 ? v10 : (uint64_t)v2);
}

int8_t sub_140e9f420(struct s_140e9f500_0 *a1, struct s_140e9f420_1 *a2, struct s_140e9f420_2 *a3)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v3, v9;
    struct s_140e9f420_32 *v4;
    void *v8;

    if (__builtin_expect(!!((uint8_t)sub_145311e80(a2) == 0), 1)) {
        return 0;
    }
    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = v1;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = v1 >> 22;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v6 >> 17) & 0x3ff) != v5) {
                v3 = v5;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    v3 = v7;
                } else {
                    v3 = v4->f0x0_64;
                    if (v3 != 0) {
                        if ((uint8_t)sub_140e9f500(a1, ((struct s_1400016d0_33 *)(v3 + (uint32_t)v2 * v4->f0x8_32)), a3) != 0) goto L_140e9f4c9;
                        return 0;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144edd090(a1, (v3 & 0xffffffffffffff00) | 1, 1) == 0 && (a3->f0x3_8 != 0 || a3->f0x4_8 != 0)) {
        return 0;
    }
L_140e9f4c9:
    v8 = (void *)sub_144e76200();
    v9 = VCALL(v8, 16)(v8, 1, 0);
    return (uint8_t)v9 ^ 1;
}

int32_t sub_140e9f500(struct s_140e9f500_0 *a1, struct s_140e9f500_1 *a2, struct s_140e9f500_2 *a3)
{
    uint64_t rbp;
    struct s_140e9f500_1 *v1, *v4;
    struct s_140e9f500_33 *v2;
    uint64_t v3, v6, v9, v15, v26, v27, v28, v36, v37;
    int8_t v5, v11, v12, v13, v17;
    struct s_140e9f500_42 *v7;
    uint32_t v8, v14, v22, v35;
    struct s_1409759f0_0 *v10;
    struct s_140e9f500_34 *v16;
    struct s_140394a80_0 *v18;
    struct s_140e9f500_46 *v19;
    struct s_140e9f500_35 *v20;
    struct s_140e9f500_36 *v21;
    struct s_140e9f500_45 *v23;
    uint128_t v24, v25;
    struct s_1400b2cf0_1 *v29;
    float v30, v31;
    struct s_140e9f500_40 *v32;
    struct s_140e9f500_41 *v33;
    void *v34;
    uint8_t local_318[16];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[48];
    uint8_t local_2a8[88];
    uint8_t local_250[216];
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_a8[80];

    v1 = a2->f0x30_8 == 3 ? a2 : NULL;
    v2 = (struct s_140e9f500_33 *)sub_14520f7a0(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 1) != 0) {
            *(uint8_t *)local_2d8 = 0;
            v3 = sub_142c89940(a1, local_2d8);
            v4 = (struct s_140e9f500_1 *)__clobbered_rdx;
            v5 = (uint8_t)v3 & *(uint8_t *)local_2d8;
        } else {
            v4 = a2;
            v5 = 0;
        }
    } else {
        v4 = a2;
        v5 = 0;
    }
    v6 = sub_144edd090(a1, ((uint64_t)v4 & 0xffffffffffffff00) | 1, 1);
    if (__builtin_expect(!!(v5 == 0 && (uint8_t)v6 == 0), 0)) {
        if (a3->f0x3_8 != 0) {
            return 0;
        }
        v7 = (struct s_140e9f500_42 *)sub_144fa1860(a1->f0x9c_32);
        if (v7 == NULL || (v7->f0xe64_8 & 8) == 0) {
            return 0;
        }
        if (a3->f0x4_8 == 1) {
            if (v1 == NULL) {
                return 0;
            }
            v8 = v1->f0x9c_32;
            v9 = sub_144da10f0(v8);
            v10 = (struct s_1409759f0_0 *)sub_144efadf0(v8);
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v11 = 0;
            } else if (((uint64_t)(sub_1409759f0(v10))) == (uint64_t)a1) {
                v11 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v9 + 288)), 338) != -1;
            } else {
                v11 = 0;
            }
            v12 = ((int32_t)sub_1416b2240(a1, v1, sub_144edcc30(a1, 0), 0, 0, 0, 0) > 2) | v11;
            if ((uint8_t)sub_1450a0e20(v1, 0) == 0) {
                if (v12 != 0) goto L_b4;
                return 0;
            }
            if (sub_1452647c0(v1->f0x9c_32, a1) != 0) goto L_b4;
            if ((v12 | (uint8_t)sub_1401e7170(v1, a1)) != 0) goto L_b4;
            return 0;
        }
    }
    if (v1 == NULL) {
        v13 = a2->f0x30_8;
        if (v13 == 4) {
            if (sub_144fbbe70(a2->f0x9c_32) != 0) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            goto L_b15;
        }
        if (v13 != 2) goto L_b15;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint128_t *)local_2d8 = 0;
        }
        sub_14050e120(((struct s_14050e120_0 *)(local_2d8)), ((struct s_14007c4d0_32 *)(&g_149a631c0)));
        *(uint8_t *)&local_2d8[9] = *(uint8_t *)&local_2d8[9] | 0x10;
        if (a3->f0x9_8 != 0) {
            return 0;
        }
        local_2f8 = *(uint128_t *)local_2d8;
        if (__builtin_expect(!!((uint8_t)sub_143511070(a1->f0x9c_32, a2, &local_2f8) == 0), 1)) {
            return 0;
        }
        a2 = (struct s_140e9f500_1 *)sub_144eb3750(a2->f0x9c_32);
        goto L_b15;
    }
L_b4:
    v14 = v1->f0x9c_32;
    v15 = sub_144ef6280(v14);
    if (v15 != 0) {
        if ((*(uint8_t *)(v15 + 77) & 0x10) != 0 || (*(uint8_t *)(v15 + 217) & 0x10) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eb1320(v14) != 0) {
        return 0;
    }
    v16 = (struct s_140e9f500_34 *)sub_144dd7510(v14);
    if (__builtin_expect(!!(v16 != NULL), 1)) {
        if (a3->f0x5_8 != 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint128_t *)local_2d8 = 0;
        }
        sub_14050e120(((struct s_14050e120_0 *)(local_2d8)), ((struct s_14007c4d0_32 *)(&g_149a631c0)));
        if (__builtin_expect(!!(a3->f0x9_8 == 0), 0)) {
            local_2e8 = *(uint128_t *)local_2d8;
            if ((uint8_t)sub_143511070(a1->f0x9c_32, v16, &local_2e8) != 0) goto L_b9;
        }
        if (a3->f0x6_8 == 1) {
            v17 = v16->f0xfa_8;
            if (__builtin_expect(!!(v17 > 8 || !(((uint32_t)388 >> ((uint32_t)v17 & 0x1f)) & 1)), 0)) {
                v18 = (struct s_140394a80_0 *)sub_144eb3780(v16->f0x9c_32);
                if (v18 != NULL) {
                    v19 = (struct s_140e9f500_46 *)sub_140394a60(v18, v1);
                    if (v19 != NULL) {
                        if ((v19->f0x31_8 & 0x20) == 0) {
                            return 0;
                        }
                    }
                }
            }
            if ((v1->f0x31_8 & 2) == 0) {
                return 0;
            }
        }
    }
L_b9:
    if (a3->f0x7_8 == 1) {
        if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
            return 0;
        }
    }
    v20 = (struct s_140e9f500_35 *)sub_144da6540(a1->f0x9c_32);
    if (v20 != NULL) {
        v21 = (struct s_140e9f500_36 *)v20->f0x1078_64;
        if (v21 != NULL) {
            if (v21->f0x1cc_32 != 0) {
                if ((int32_t)sub_1416b2240(a1, v1, sub_144edcc30(a1, 0), 0, 0, 0, 0) < 1) {
                    return 0;
                }
            }
        }
    }
    if (a3->f0x8_8 == 1) {
        v22 = v1->f0x9c_32;
        v23 = (struct s_140e9f500_45 *)sub_1450f21c0(v22);
        if (v23 != NULL) {
            if ((uint8_t)sub_144ead4e0(v23->f0x8_64, ((void *)(v23->f0x28_64))) != 0) goto L_b65;
        }
        if ((uint8_t)sub_144f8be40(v22, 0, 0) != 0) {
        L_b65:
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v22) + 288)), 34) == -1) {
                return 0;
            }
        }
        v24 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (a3->f0xc_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
            return 0;
        }
    }
L_b15:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v27 = *(uint64_u *)v26;
    if (v27 == 0) {
        *(uint128_t *)local_318 = 0;
    }
    sub_14050e120(((struct s_14050e120_0 *)(local_318)), ((struct s_14007c4d0_32 *)(&g_149a631c0)));
    v28 = *(uint64_u *)local_318;
    *(uint64_u *)local_318 = (uint128_t)v28 | 0x1800000000008000;
    *(uint8_t *)&local_318[9] = *(uint8_t *)&local_318[9] | 0x10;
    if (a3->f0x9_8 == 0) {
        *(uint32_u *)&local_318[4] = (uint32_t)(v28 >> 32) | 0x18040000;
    }
    *(uint64_u *)local_2d8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = *(uint64_u *)v26;
    }
    if (v27 == 0) {
        *(uint128_u *)&local_2d8[8] = 0;
    }
    *(uint128_u *)&local_2d8[24] = 0;
    *(uint64_u *)&local_2d8[40] = 0;
    sub_14050e1d0(((struct s_14050e1d0_0 *)(local_2a8)));
    sub_14050e2b0(((struct s_14050e2b0_0 *)(local_250)));
    *(uint64_u *)&local_250[100] = 0x3e8000003f800000;
    *(uint64_u *)&local_250[92] = 0x3f8000003f000000;
    *(uint64_u *)&local_250[108] = 0x3f8000003f800000;
    *(uint64_u *)&local_250[156] = 0;
    *(v256_u *)&local_250[116] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_250[145] = 0;
    *(uint64_u *)&local_250[164] = 0xffffffff;
    *(uint64_u *)&local_250[172] = 0x1ffff0001ffff;
    *(uint128_u *)&local_250[192] = 0;
    *(uint64_u *)&local_250[180] = 0x1ffff0001ffff;
    *(uint64_u *)&local_250[208] = 0;
    *(uint128_u *)&local_169[65] = 0;
    *(uint64_u *)&local_169[81] = 0;
    *(uint128_u *)&local_101[65] = 0;
    *(uint64_u *)&local_101[81] = 0;
    v29 = (struct s_1400b2cf0_1 *)sub_144edcc30(a1, 0);
    v30 = a3->f0x10_f32;
    if (v29 == NULL) {
        v31 = v30;
    } else {
        v32 = (struct s_140e9f500_40 *)sub_144da6540(a1->f0x9c_32);
        if (v32 == NULL) {
            v31 = v30;
        } else {
            v33 = (struct s_140e9f500_41 *)v32->f0x10d0_64;
            if (v33 == NULL) {
                v31 = v30;
            } else {
                v31 = f32_max_x86(v30, as_f32((uint32_t)sub_1400b2cf0(a1, v29, v33->f0x18_32)));
            }
        }
    }
    v34 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 16))(v34, 1, 0)   != 0) {
        v35 = 0;
    } else {
        local_308 = *(uint128_t *)local_318;
        sub_140e9fca0(((struct s_140e9fca0_0 *)(local_a8)), a1, a2, &local_308, v31, v31, ((uint64_t)(local_2d8)));
        *(ptr_u *)&local_a8[72] = v29;
        v35 = (uint32_t)sub_140ea1a70(((struct s_140ce0eb0_0 *)(local_a8)), __noarg, __noarg, __noarg);
    }
    v36 = *(uint64_u *)&local_101[81];
    if (v36 != 0) {
        ((fn_t)v36)((uint64_t)local_101 & 0xfffffffffffffff0);
    }
    v37 = *(uint64_u *)&local_169[81];
    if (v37 != 0) {
        ((fn_t)v37)((uint64_t)local_169 & 0xfffffffffffffff0);
    }
    return v35;
}

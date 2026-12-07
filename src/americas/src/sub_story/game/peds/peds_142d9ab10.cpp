#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9ab10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/audio/audio_140adeba0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/task/ai_141cc8640.h"
#include "americas/src/sub_story/game/scene/scene_141fd98a0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/physics/physics_143ba29b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142d9ab10(struct s_142d9ab10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int8_t v1, v2, v3, v4, v7, v11;
    struct s_142d9ab10_32 *v5, *v9, *v10;
    uint32_t v6;
    uint64_t v8, v12;
    struct s_142d9ab10_33 *v13;
    uint128_t v14;
    struct s_142d9ab10_34 *v15;
    struct s_1402c5990_1 *v16;
    uint128_t local_38;
    uint64_t local_28;

    v1 = a1->f0x24_8;
    v2 = a1->f0x31_8;
    v3 = a1->f0x41_8 | v1;
    v4 = v3;
    if (v2 != 0 || a1->f0x38_8 == 1) {
        if (((~a1->f0x40_8 | v3) & 1) == 0) {
            if (v2 != 0) {
                if (a1->f0x34_f32 > 0.25f) goto L_142d9ab7b;
            }
            if (a1->f0x38_8 == 1) {
                if (a1->f0x3c_f32 > 0.5f) goto L_142d9ab7b;
            }
            v5 = (struct s_142d9ab10_32 *)a1->f0x0_64;
            v6 = v5->f0x9c_32;
            if ((uint8_t)sub_144ed28b0(v6) == 0) {
                v7 = 0;
            } else {
                v8 = sub_1409c7420(v6, 0x20032);
                v5 = (struct s_142d9ab10_32 *)a1->f0x0_64;
                v7 = (uint8_t)v8 ^ 1;
            }
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v5))->vf48(a1->f0x20_32);
            v9 = (struct s_142d9ab10_32 *)a1->f0x0_64;
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v9))->vf47(&local_38, (__clobbered_r8 & 0xffffffffffffff00) | 1, v7, 0);
            return;
        }
    L_142d9ab7b:
        v10 = (struct s_142d9ab10_32 *)a1->f0x0_64;
        v11 = v2 | !(0.5f > a1->f0x3c_f32);
        if (__builtin_expect(!!(((~v1 | v11) & 1) == 0), 1)) {
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v10))->vf48(a1->f0x20_32);
            v12 = sub_142d9b970(((struct class_1462e6510 *)(a1->f0x0_64)), ((void *)(a1->f0x28_64)));
            v10 = (struct s_142d9ab10_32 *)a1->f0x0_64;
            if ((uint8_t)v12 != 0) {
                v13 = (struct s_142d9ab10_33 *)sub_144e63d10(v10->f0x9c_32);
                if (v13 == NULL) {
                    return;
                }
                v4 = 0;
                goto L_b12;
            }
            a4 = __clobbered_r9;
        }
        v14 = a1->f0x20_32;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v10))->vf76(&local_38, v14, (a4 & 0xffffffffffffff00) | 1, 1, 0, v11, 0, 0, 0, 1);
        v13 = (struct s_142d9ab10_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            if (__builtin_expect(!!((v4 & 1) == 0), 1)) {
                return;
            }
            sub_142d9b970(((struct class_1462e6510 *)(a1->f0x0_64)), ((void *)(a1->f0x28_64))); return;
        }
    L_b12:
        if (__builtin_expect(!!(a1->f0x30_8 == 0), 1)) {
            v15 = (struct s_142d9ab10_34 *)a1->f0x8_64;
            if (v15 != NULL && v15->f0x30_8 == 2) {
                v16 = (struct s_1402c5990_1 *)v15->f0x38_64;
                if (v16 != NULL) {
                    sub_1451986d0(v16, ((struct s_1402c5990_0 *)(&local_28)));
                    sub_1412364d0(v13, local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                }
            }
        }
        v13->f0x234_8 = v13->f0x234_8 | 0x21;
    } else {
        ((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x0_64))->vf48(a1->f0x20_32);
    }
    if ((v4 & 1) == 0) {
        return;
    }
    sub_142d9b970(((struct class_1462e6510 *)(a1->f0x0_64)), ((void *)(a1->f0x28_64))); return;
}

uint64_t sub_142d9acf0(struct s_142d9acf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x24_8;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    return VCALL(v1, 76)(v1, &local_18, 0, 1, 1, 0, 1, 0, 1, v2, 1);
}

int8_t sub_142d9ad50(struct s_142d9ad50_0 *a1, void *a2, struct s_142d9ad50_2 *a3, struct s_142d9ad50_3 *a4, uint64_t a5)
{
    uint32_t v1, v5, v7, v8, v10, v15, v29;
    struct s_142d9ad50_33 *v2;
    void *v3, *v11, *v13, *v14, *v33, *v34;
    struct s_142d9ad50_34 *v4;
    uint64_t v6, v35;
    struct s_142d9ad50_41 *v9;
    uint8_t v12;
    struct s_140047dc0_0 *v16;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32, v38;
    struct s_142d9ad50_35 *v30;
    struct s_142d9ad50_38 *v36;
    int64_t v37;
    uint8_t local_18d;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint8_t local_138[64];
    uint8_t local_f8[124];

    if ((uint8_t)sub_140d56e70(a4) == 0) {
        return 0;
    }
    v1 = a4->f0x10_32;
    v2 = (struct s_142d9ad50_33 *)sub_1406dd810(v1, a4->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 == 4) {
        if (v2->f0xc0_16 == 10 || v2->f0xc2_16 == 10) {
            return 0;
        }
    }
    v3 = (void *)a5;
    local_18c = 0xffffffff;
    v4 = (struct s_142d9ad50_34 *)sub_144f91750(v1);
    if (v4 != NULL && (int8_t)v4->f0x5d_8 <= -1) {
        if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(v2, ((struct s_140001830_35 *)(&g_1499fee50))) != 0), 0)) {
            v5 = v4->f0x48_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = *(uint32_u *)(((char *)((void *)v4)) + (v6 << 2) + 40);
                    v8 = v7 & 0x3f8000;
                    if (v8 != 0x20000) goto continue_142d9ae58;
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6b0));
                    v10 = v7 & 0x7fff;
                    v11 = (void *)v9->f0x0_64;
                    v12 = (v11 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) != 0);
                    if (v12 != 0) break;
                    v13 = ((char *)(v11)) + v10 * v9->f0x8_32;
                    v14 = ((char *)(v13)) + 4;
                    v15 = *(uint32_u *)v14;
                    if (v15 == 0 || v15 == 0x1d632ba1 || *(uint32_u *)v13 != 1) break;
                    v16 = (struct s_140047dc0_0 *)VCALL(v2, 22)(v2, v12, v8);
                    sub_140047dc0(v16, *(uint32_u *)v14, &local_18c);
                    break;
                continue_142d9ae58:
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    v17 = *(uint128_t *)a3;
    v18 = a3->f0xc_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = *(uint128_t *)a2;
    v21 = v_fadd32x4(v17, v17);
    v22 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v26 = v_fmuladd32x4(v23, v21, v_fmul32x4(v24, v19));
    v27 = v_fmuladd32x4(v_fneg32x4(v19), v25, v_fmul32x4(v22, v21));
    v28 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_138 = v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_138[32] = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_138[48] = v20;
    sub_142d9b550(((struct s_140103c40_33 *)(local_138)), v2, &local_18c, &local_178, ((uint64_t)(&local_188)));
    v29 = local_18c;
    local_168 = *(uint128_t *)v3;
    local_18d = 1;
    v30 = (struct s_142d9ad50_35 *)sub_141fd98a0(a1, &local_178, &local_188, v2, v29, ((uint64_t)(&local_168)), ((uint64_t)(&local_18d)));
    if ((uint8_t)(uint64_t)v30 == 0) {
        return 1;
    }
    if (__builtin_expect(!!(local_18d == 0), 1)) {
        v30 = (struct s_142d9ad50_35 *)sub_144efd450(a1->f0x9c_32);
        if (v30 != NULL) {
            v31 = local_178;
            v32 = local_188;
            v33 = ((char *)((void *)v30)) + 80;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, *(uint128_u *)v33)) & 7) != 0) {
                *(uint128_t *)v33 = v31;
                v30->f0x154_8 = v30->f0x154_8 | 2;
            }
            v34 = ((char *)((void *)v30)) + 96;
            if ((v_fcmp_une32x4(v32, *(uint128_u *)v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
            *(uint128_t *)v34 = v32;
            v30->f0x154_8 = v30->f0x154_8 | 2;
            return 1;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v36 = ((struct s_140065f80_16 *)(*(ptr_u *)v35));
    if (v36 == NULL) {
        v37 = 4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v36 = ((struct s_140065f80_16 *)(*(ptr_u *)v35));
        }
        if (v36->f0x88_64 == 0) {
            v37 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v37 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    v38 = local_178;
    *(ptr_u *)local_f8 = a1;
    *(uint128_t *)&local_f8[16] = v38;
    *(uint128_t *)&local_f8[32] = local_188;
    *(ptr_u *)&local_f8[48] = v2;
    *(uint32_u *)&local_f8[56] = v29;
    *(uint128_t *)&local_f8[64] = *(uint128_t *)a4;
    *(uint32_u *)&local_f8[80] = a4->f0x10_32;
    *(v256_u *)&local_f8[84] = *(v256_u *)&a4->f0x14_32;
    *(uint64_u *)&local_f8[116] = a4->f0x34_64;
    *(ptr_u *)&local_158[8] = (void *)sub_142d9b8f0;
    *(ptr_u *)local_158 = local_f8;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    *(ptr_u *)&local_158[16] = (void *)sub_142d9b930;
    ((void * (*)(FD_ANYARGS))sub_1402e5b80)(v37, local_158,   &v30);
    return 1;
}

struct s_142d9b190_16 *sub_142d9b190(void *a1)
{
    uint128_t v1;
    struct s_142d9b190_32 *v2;
    struct s_142d9b190_16 *v3;
    uint8_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)(a1)) + 32);
    local_18 = *(uint128_t *)(((char *)(a1)) + 16);
    v2 = ((struct s_140adeba0_0 *)(*(ptr_u *)a1));
    local_28 = v1;
    sub_140adeba0(v2, &local_18, &local_28, 0, 0xffffffff);
    v3 = (struct s_142d9b190_16 *)sub_144e23bb0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v3 != NULL) {
        if (v3->f0x2d9_8 != 0) {
            v4 = atomic_add8((uint64_t)&v3->f0x2d9_8, 255);
        }
    }
    return v3;
}

void sub_142d9b200(struct s_142d9b200_0 *a1, struct s_142d9b200_1 *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)a1 = v1;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
        a1->f0x40_32 = a2->f0x40_32;
        a1->f0x64_64 = a2->f0x64_64;
        *(v256_u *)(((char *)((void *)a1)) + 68) = *(v256_u *)(((char *)((void *)a2)) + 68);
    }
    return;
}

void sub_142d9b240(void *a1, struct s_142d9b240_1 *a2, void *a3, int32_t a4, uint64_t a5)
{
    v256_t v1, v2;
    void *v3;
    struct s_144ec07b0_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43;
    uint8_t local_d8[64];

    v1 = *(v256_u *)(((char *)(a3)) + 64);
    v2 = *(v256_u *)(((char *)(a3)) + 96);
    v3 = (void *)a5;
    *(v256_u *)&local_d8[32] = v2;
    *(v256_u *)local_d8 = v1;
    if (__builtin_expect(!!(a4 >= 0), 1)) {
        v4 = (struct s_144ec07b0_0 *)VCALL(a3, 21)(a3, trunc128_256(v2));
        if (v4 != NULL) {
            sub_144ec07b0(v4, (uint32_t)a4, local_d8);
        }
    }
    v5 = *(uint128_t *)a2;
    v6 = a2->f0xc_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fadd32x4(v5, v5);
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = *(uint128_t *)local_d8;
    v17 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = *(uint128_t *)&local_d8[16];
    v19 = *(uint128_t *)&local_d8[32];
    v20 = *(uint128_t *)&local_d8[48];
    v21 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)a1);
    v22 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24);
    v27 = rcpps(v26);
    v28 = v_select32x4(v_fcmp_oeq32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
    v29 = v_fmul32x4(v28, v17);
    v30 = v_fmul32x4(v28, v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3));
    v31 = v_fmul32x4(v28, v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3));
    v32 = (uint32_t)v29;
    v33 = (uint32_t)v30;
    v34 = (uint32_t)v31;
    *(uint128_t *)v3 = v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v16)));
    v35 = (uint32_t)v21;
    v36 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v20)));
    v37 = v_shuffle32x4(v36, v20, 0, 1, 2, 7);
    v38 = v_fadd32x4(v26, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)(((char *)(v3)) + 16) = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v16))), v38, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(v3)) + 32) = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v16))), v38, 0, 1, 2, 6);
    v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v40 = v_fround_rtz32x4(v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39)));
    v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
    v42 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v20), 0, 1, 2, 7);
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(v3)) + 48) = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
    return;
}

void sub_142d9b550(struct s_142d9b550_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    v256_t v1, v2;
    void *v3;
    struct s_144ec07b0_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67;
    uint8_t local_b8[64];

    v1 = *(v256_u *)(((char *)(a2)) + 64);
    v2 = *(v256_u *)(((char *)(a2)) + 96);
    v3 = (void *)a5;
    *(v256_u *)&local_b8[32] = v2;
    *(v256_u *)local_b8 = v1;
    if (__builtin_expect(!!(*(int32_u *)a3 > -1), 0)) {
        v4 = (struct s_144ec07b0_0 *)VCALL(a2, 21)(a2, trunc128_256(v2));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            *(uint32_u *)a3 = 0xffffffff;
        } else {
            sub_144ec07b0(v4, *(uint32_u *)a3, local_b8);
        }
    }
    v5 = *(uint128_t *)&local_b8[16];
    v6 = *(uint128_t *)&local_b8[32];
    v7 = *(uint128_t *)&local_b8[48];
    v8 = v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v6, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_fmul32x4(v8, *(uint128_u *)local_b8);
    v10 = v_fmul32x4(v8, v6);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_shuffle32x4(v_fmul32x4(v8, v5), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v20 = v_fmuladd32x4(v_fneg32x4(v15), v19, v_fmul32x4(v14, v18));
    v21 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)(((char *)((void *)a1)) + 48));
    v22 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fmul32x4(v17, v19));
    v23 = v_fmuladd32x4(v_fneg32x4(v17), v14, v_fmul32x4(v16, v15));
    v24 = a1->f0x28_32;
    v25 = v_shuffle32x4(v_fmul32x4(v20, v10), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rcpps(v27);
    v29 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v23, v20, 0, 4, 1, 5);
    v31 = a1->f0x18_32;
    v32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28) & v_fcmp_une32x4(v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = a1->f0x8_32;
    v34 = v_fmul32x4(v32, v_shuffle32x4(v30, v29, 2, 6, 3, 7));
    v35 = a1->f0x0_32;
    v36 = v_fmul32x4(v32, v_shuffle32x4(v30, v29, 0, 4, 1, 5));
    v37 = v_fmul32x4(v32, v_shuffle32x4(v_shuffle32x4(v23, v20, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v38 = a1->f0x4_32;
    v39 = a1->f0x10_32;
    v40 = a1->f0x14_32;
    v41 = a1->f0x20_32;
    v42 = a1->f0x24_32;
    v43 = (uint32_t)v21;
    v44 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44);
    v46 = v_fmul32x4(v_fmuladd32x4(v37, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v39, v39, 0, 0, 0, 0)))), v45);
    v47 = v_fmul32x4(v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v35, v35, 0, 0, 0, 0)))), v45);
    v48 = v_fmul32x4(v_fmuladd32x4(v37, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v36))), v45);
    *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v37, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v36))), v45);
    v49 = v_shuffle32x4(v48, v_shuffle32x4(v47, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    v50 = v_shuffle32x4(v_shuffle32x4(v47, v46, 4, 5, 2, 3), v48, 0, 5, 2, 3);
    v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 4);
    v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 6), v_shuffle32x4(v49, v49, 1, 2, 4, 5));
    v53 = v_fadd32x4(v52, v_shuffle32x4(v49, v49, 0, 1, 6, 4));
    v54 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v49, v52), v53, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v55 = (uint32_t)v_fcmp_olt32x4(0, v53);
    v56 = rsqrtps(v54);
    v57 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
    v58 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
    v59 = v_shuffle32x4(v_shuffle32x4(v46, v48, 4, 5, 2, 3), v47, 2, 0, 5, 4);
    v60 = (uint32_t)v47;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = v_fadd32x4(v51, v59);
    v63 = v_fsub32x4(v59, v51);
    v64 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
    v65 = v_shuffle32x4(v62, v63, 4, 1, 2, 3);
    v66 = v_shuffle32x4(v62, v63, 0, 5, 2, 3);
    v67 = (uint32_t)v64;
    *(uint128_t *)v3 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v_shuffle32x4(v63, v54, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v58) & v_fcmp_olt32x4(v57, v58), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v62, v63, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v61, v57), v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v66, v66, 1, 2), v54, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 2, 5, 4), v54, 4, 1, 2, 3), v_shuffle32x4(v67, v67, 0, 0, 0, 0)))));
    return;
}

uint64_t sub_142d9b8f0(struct s_142d9b8f0_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    void *v3;
    struct s_140adeba0_0 *v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v2 = a1->f0x38_32;
    v3 = (void *)a1->f0x30_64;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4 = (struct s_140adeba0_0 *)a1->f0x0_64;
    local_28 = v1;
    return sub_140adeba0(v4, &local_18, &local_28, v3, v2);
}

void sub_142d9b930(struct s_142d9b930_0 *a1, struct s_142d9b930_1 *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 28) = *(v256_u *)(((char *)((void *)a2)) + 28);
        *(v256_u *)a1 = v1;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
        a1->f0x50_32 = a2->f0x50_32;
        a1->f0x74_64 = a2->f0x74_64;
        *(v256_u *)(((char *)((void *)a1)) + 84) = *(v256_u *)(((char *)((void *)a2)) + 84);
    }
    return;
}

uint64_t sub_142d9b970(struct s_142d9b970_0 *a1, void *a2)
{
    struct s_141cc8640_0 *v1;
    void *v2;
    v256_t v3, v9;
    uint128_t v4, v5, v7, v8, v10, v11, v12, v13;
    uint64_t v6, v14;
    uint64_t local_a0;
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = (struct s_141cc8640_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = ((char *)((void *)a1)) + 64;
        v3 = *(v256_u *)v2;
        *(v256_u *)&local_98[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)local_98 = v3;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        local_a0 = 0xffffffff00000000;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        v6 = sub_143ba29b0(a2, ((uint64_t)(local_98)), a1, ((uint64_t)(&local_a0)), 0x41200000, 0x3f800000);
        if ((uint8_t)v6 != 0) {
            v7 = *(uint128_t *)&local_98[48];
            v8 = *(uint128_t *)&local_98[32];
            v9 = *(v256_u *)(((char *)((void *)a1)) + 96);
            *(v256_u *)local_58 = *(v256_u *)v2;
            v10 = *(uint128_t *)local_98;
            *(v256_u *)&local_58[32] = v9;
            v11 = *(uint128_t *)&local_98[16];
            *(uint128_t *)local_58 = v10;
            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v7));
            v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
            *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
            *(uint128_t *)&local_58[16] = v_shuffle32x4(v11, *(uint128_u *)&local_58[16], 0, 1, 2, 7);
            *(uint128_t *)&local_58[32] = v_shuffle32x4(v8, *(uint128_u *)&local_58[32], 0, 1, 2, 7);
            VCALL(a1, 46)(a1, local_58, 1, 1, 0);
            v6 = (uint32_t)v6;
        }
    } else {
        v6 = sub_141cc8640(v1, 1.0f, 0, 0, 0);
    }
    return v6;
}

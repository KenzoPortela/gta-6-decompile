#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140897a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400befc0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/streaming/streaming_145412b20.h"

float sub_140897a00(struct s_140897a00_0 *a1)
{
    uint128_t v1, v2, v3, v6, v8, v9, v10, v12, v13, v14, v29, v30, v31, v32, v33, v34, v38;
    struct s_140897a00_32 *v4;
    struct s_14026db50_1 *v5;
    uint32_t v7, v24, v25, v26, v39;
    float v11, v15, v18, v19, v40;
    struct s_140897a00_33 *v16;
    struct s_140897a00_36 *v17;
    struct s_1451e3ff0_1 *v20;
    uint64_t v21, v22, v23;
    struct s_140897a00_37 *v27;
    struct s_144e40a00_0 *v28;
    struct s_140897a00_34 *v35;
    struct s_140897a00_35 *v36;
    uint8_t v37;
    struct s_1401a2e00_0 *v41;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[20];

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_c8 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    ((uint64_t (*)(FD_ANYARGS))sub_145044e70)(&local_c8, -1.0f, -1.0f,   &v3);
    if (!f32_lessgreater(as_f32((uint32_t)v3), 0.0f) && !f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
        return 0.0f;
    }
    v4 = (struct s_140897a00_32 *)sub_144dd11e0(a1->f0x9c_32);
    if (v4 == NULL) {
        return 0.0f;
    }
    v5 = (struct s_14026db50_1 *)sub_140897f10(a1->f0x38_64);
    if (v5 == NULL) {
        return 0.0f;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
    v7 = (uint32_t)(uint16_t)v6 | 0x10000;
    sub_14026db50(&local_d8, v5, v7);
    v8 = local_d8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))));
    sub_14026e160(&local_e8, v5, v7);
    v12 = local_e8;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))));
    v16 = (struct s_140897a00_33 *)sub_140897e40(a1);
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        v17 = (struct s_140897a00_36 *)sub_145412b20(a1);
        if (v17 == NULL) {
            v18 = v15;
            v19 = v11;
        } else {
            *(uint64_u *)local_b0 = 0;
            *(uint64_u *)&local_b0[8] = 0xffffffff00000000;
            *(uint32_u *)&local_b0[16] = 0;
            sub_145412a40(local_b0, (uint64_t)v17->f0x18_32 | 0xffffffff00000000);
            v20 = *(ptr_u *)local_b0;
            v21 = sub_145352f90(v20);
            if (__builtin_expect(!!(v20 == NULL), 1)) {
                v18 = v15;
                v19 = v11;
            } else if ((int32_t)v21 < 1) {
                v18 = v15;
                v19 = v11;
            } else {
                v22 = 0;
                v23 = (uint32_t)v21 - 1;
                do {
                    v24 = (uint32_t)(v22 + v23) >> 1;
                    v25 = (uint32_t)sub_145352f70(v20, v24);
                    if (v25 < 0x4866e845) {
                        v22 = v24 + 1;
                    } else {
                        if (v25 == 0x4866e845) {
                            sub_1451e3fc0(&local_10c, v20, v24);
                            v26 = local_10c;
                            if (v26 + 2 < 3 || v26 == *(uint32_u *)&g_149e2d230) {
                                v18 = v15;
                                v19 = v11;
                                goto L_b35;
                            }
                            v27 = (struct s_140897a00_37 *)sub_144dd3550(sub_144ddb100(0), v26, 117);
                            if (v27 == NULL) {
                                v18 = v15;
                                v19 = v11;
                                goto L_b35;
                            }
                            if ((v27->f0x4_32 & 3) != 1) {
                                v18 = v15;
                                v19 = v11;
                                goto L_b35;
                            }
                            return 0.0f;
                        }
                        v23 = v24 - 1;
                    }
                } while ((int32_t)v22 <= (int32_t)v23);
                v18 = v15;
                v19 = v11;
            }
        }
    } else {
        if ((uint8_t)sub_140897fc0(v16) == 0) {
            return 0.0f;
        }
        v28 = (struct s_144e40a00_0 *)sub_144db7a10(v16->f0x9c_32);
        if (__builtin_expect(!!(v28 == NULL), 0)) {
            v18 = 0.0f;
            v19 = 0.0f;
        } else {
            sub_144fe4920(v28, &local_f8);
            v29 = local_f8;
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            sub_144e40a00(v28, &local_108);
            v32 = local_108;
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v18 = as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))));
            v19 = as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))));
        }
        v35 = (struct s_140897a00_34 *)sub_144de6230(a1->f0x9c_32);
        if (v35 == NULL || v35->f0x30_8 != 3) {
            v18 = f32_max_x86(v15, v18);
            v19 = f32_max_x86(v11, v19);
        }
        v36 = (struct s_140897a00_35 *)sub_14506c3d0(v16->f0x9c_32);
        if (v36 != NULL) {
            v37 = v36->f0x120_8;
            goto L_b13;
        }
    }
L_b35:
    v37 = 0;
L_b13:
    if (0.01f > v18) {
        if (0.05f > v19) {
            return 0.0f;
        }
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v38);
    if ((v37 & 1) != 0) {
        v39 = 0x4cbebc20;
    } else {
        v40 = f32_max_x86(f32_min_x86(1.0f, v18 * 0.4f), v19 * 0.1f) * as_f32((uint32_t)v3) * (1.0f + f32_min_x86(as_f32((uint32_t)v38) * 0.0001f, 1.0f));
        v39 = as_u32(v40);
        if (v40 > 1.0f) {
            v39 = 0x3f800000;
        } else if (!(v40 > 0.0f)) {
            return as_f32(v39);
        }
    }
    v41 = (struct s_1401a2e00_0 *)class_1462e68f0__vf44((struct class_1462e68f0 *)a1);
    if (v41 != NULL) {
        v39 = as_u32(as_f32(v39) * as_f32((uint32_t)sub_1401a2e00(v41)));
    }
    return as_f32(v39);
}

void *sub_140897e40(struct s_140897e40_0 *a1)
{
    uint32_t v1;
    struct s_140897e40_32 *v2;
    uint8_t v3;
    struct s_140897e40_34 *v4;

    if (a1->f0x30_8 != 4) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140897e40_32 *)sub_1450d9470(v1);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        if ((uint8_t)sub_145405fa0(a1, v2->f0x9c_32) != 0) {
            return (void *)v2;
        }
    }
    v2 = (struct s_140897e40_32 *)sub_144de6230(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return NULL;
    }
    v3 = v2->f0x30_8;
    if (v3 == 2) {
        return (void *)v2;
    }
    if (v3 == 3) {
        v4 = (struct s_140897e40_34 *)sub_144dd7540(v2->f0x9c_32);
        if (v4 != NULL) {
            v2 = (struct s_140897e40_32 *)v4->f0x898_64;
            if (((v2 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) != 1) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void *sub_140897ee0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_145406060(a1);
    return (void *)(v1 != 0 ? v1 + 2376 : (uint64_t)&g_148fef148);
}

void *sub_140897f10(struct s_140897f10_0 *a1)
{
    uint8_t v1;
    bool v2;
    struct s_140897f10_32 *v3;
    struct s_140897f10_33 *v4;
    float v5, v7;
    struct s_140897f10_34 *v6;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return (void *)a1;
    }
    v1 = a1->f0x1a_8;
    v2 = (a1->f0x1c_8 & 8) == 0;
    if ((v1 & 0x10) == 0 && ((v1 >> 5) & v2) == 0 && a1->f0x28_64 == 0) {
        return (void *)a1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1)   == 0) {
        a1 = NULL;
        return (void *)a1;
    }
    v3 = (struct s_140897f10_32 *)a1->f0x170_64;
    if (v3 == NULL) {
        a1 = NULL;
        return (void *)a1;
    }
    v4 = (struct s_140897f10_33 *)v3->f0x450_64;
    if (v4 == NULL) {
        a1 = NULL;
        return (void *)a1;
    }
    v5 = 0.0f;
    a1 = NULL;
    for (;;) {
        v6 = (struct s_140897f10_34 *)v4->f0x100_64;
        if (v6 != NULL && v6->f0x156_8 == 1) {
            v7 = v6->f0xa4_f32 * v6->f0xa0_f32 * v6->f0xa8_f32;
            a1 = v7 > v5 ? (struct s_140897f10_0 *)v6 : a1;
            v5 = f32_max_x86(v7, v5);
        }
        v4 = (struct s_140897f10_33 *)v4->f0x438_64;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return (void *)a1;
        }
    }
}

int32_t sub_140897fc0(struct s_140897fc0_0 *a1)
{
    void *v1;
    uint64_t v2, v7, v8;
    struct s_1451e3ff0_1 *v3;
    struct s_140897fc0_34 *v4;
    struct s_140897fc0_32 *v5;
    int32_t v6;
    uint32_t v9, v10, v11, v12;
    uint32_t local_3c;
    uint8_t local_38[20];

    v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = *(uint64_u *)(a1->f0x20_64 + 96);
        if (v2 == 0) {
            v3 = (struct s_1451e3ff0_1 *)__clobbered_rcx;
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v4 = (struct s_140897fc0_34 *)sub_140258b20(sub_144ddb100(0), v2, 2);
        if (v4 == NULL) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0xffffffff00000000;
        *(uint32_u *)&local_38[16] = 0;
        if ((uint8_t)sub_145412a40(local_38, (uint64_t)v4->f0xc_32 | 0xffffffff00000000) == 0) {
            v3 = (struct s_1451e3ff0_1 *)__clobbered_rcx;
            v5 = NULL;
            if (v5 == NULL) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v5->f0x4_32 & 3) == 1);
        }
        v3 = *(ptr_u *)local_38;
        v6 = (uint32_t)sub_145352f90(v3);
        if (v6 < 1 || v3 == NULL) {
            v5 = NULL;
            if (v5 == NULL) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v5->f0x4_32 & 3) == 1);
        }
        v7 = 0;
        v8 = (uint32_t)(v6 - 1);
        do {
            v9 = (uint32_t)(v7 + v8) >> 1;
            v10 = (uint32_t)sub_145352f70(v3, v9);
            if (v10 < 0x4866e845) {
                v7 = v9 + 1;
            } else {
                if (v10 == 0x4866e845) {
                    sub_1451e3fc0(&local_3c, v3, v9);
                    v11 = local_3c;
                    v12 = v11 + 2;
                    if (v12 < 3 || v11 == *(uint32_u *)&g_149e2d230) {
                        v5 = NULL;
                        v3 = (struct s_1451e3ff0_1 *)(uint64_t)v12;
                    } else {
                        v5 = (struct s_140897fc0_32 *)sub_144dd3550(sub_144ddb100(0), v11, 116);
                        v3 = (struct s_1451e3ff0_1 *)__clobbered_rcx;
                    }
                    if (v5 == NULL) {
                        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                    }
                    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v5->f0x4_32 & 3) == 1);
                }
                v8 = v9 - 1;
            }
        } while ((int32_t)v7 <= (int32_t)v8);
        v5 = NULL;
    } else {
        v5 = (struct s_140897fc0_32 *)sub_140898120(v1);
        v3 = (struct s_1451e3ff0_1 *)__clobbered_rcx;
    }
    if (v5 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v5->f0x4_32 & 3) == 1);
}

void *sub_140898120(void *a1)
{
    struct s_140898120_32 *v1;
    void *v2;

    v1 = (struct s_140898120_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x4866e845);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}
